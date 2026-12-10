window.like.onclick = () => {vote(1)};


function vote(C)  {
    let total = +document.getElementById("totCount").innerHTML;
    let like = +totLike.innerHTML;
    let dislike = +window.totDislike.innerHTML;
    let calm = +document.getElementById("totCalm").innerHTML;
    total += 1;
    if(C==-1) {
        dislike += 1;
        totDislike.innerHTML = `${dislike}`;
    }
    if(C==0) {
        calm += 1;
        totCalm.innerHTML = `${calm}`;
    }
    if(C==1) {
        like += 1;
        totLike.innerHTML = `${like}`;
    }
    totCount.innerHTML = `${total}`;
    rate = (100*((like-dislike)/(total))).toFixed(2);
    Rate.innerHTML = `${rate}%`;
}

alert(navigator.userAgentData);