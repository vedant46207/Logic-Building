function Sumfactors(iNo){

    console.log("Factors of ", iNo)
    let iSum = 0 ;
    for (let iCnt =1 ; iCnt<= iNo/2; iCnt++){
        if(iNo % iCnt == 0 ){
            iSum = iSum +iCnt ; 
        }
    }
    return iSum ; 

}
function main()
{
    let iRet = 0 ;
    iRet = Sumfactors(12);
    console.log("Summation of factors ", iRet ); 
}
main()