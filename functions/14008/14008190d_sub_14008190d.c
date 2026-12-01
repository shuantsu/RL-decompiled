/* sub_14008190d @ 0x14008190d
 * 2343 bytes, 6 blocks, 531 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140081d25 sub_140082d60
 *   0x140081d55 sub_140082f40
 *   0x1400821be sub_140082e60
 *   0x1400821ee sub_140082f40
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unlifted-instruction] at 0x140081da4
 *   warning[unlifted-instruction] at 0x140081db3
 *   warning[unlifted-instruction] at 0x140081dc2
 *   warning[unlifted-instruction] at 0x140081dce
 *   warning[unlifted-instruction] at 0x140081dd4
 *   warning[unlifted-instruction] at 0x140081de0
 *   warning[unlifted-instruction] at 0x140081de6
 *   warning[unlifted-instruction] at 0x140081df7
 *   warning[unlifted-instruction] at 0x140081dfd
 *   warning[unlifted-instruction] at 0x140081e03
 *   warning[unlifted-instruction] at 0x140081e09
 *   warning[unlifted-instruction] at 0x140081e21
 *   warning[unlifted-instruction] at 0x140081e27
 *   warning[unlifted-instruction] at 0x140081e33
 *   warning[unlifted-instruction] at 0x140081e39
 *   warning[unlifted-instruction] at 0x140081e46
 *   warning[unlifted-instruction] at 0x140081e4c
 *   warning[unlifted-instruction] at 0x140081e58
 *   warning[unlifted-instruction] at 0x140081e5e
 *   warning[unlifted-instruction] at 0x140081e6d
 *   warning[unlifted-instruction] at 0x140081e73
 *   warning[unlifted-instruction] at 0x140081e82
 *   warning[unlifted-instruction] at 0x140081e88
 *   warning[unlifted-instruction] at 0x140081e93
 *   warning[unlifted-instruction] at 0x140081ea3
 *   warning[unlifted-instruction] at 0x140081ea9
 *   warning[unlifted-instruction] at 0x140081eaf
 *   warning[unlifted-instruction] at 0x140081eb5
 *   warning[unlifted-instruction] at 0x140081ebb
 *   warning[unlifted-instruction] at 0x140081ec1
 *   warning[unlifted-instruction] at 0x140081ec7
 *   warning[unlifted-instruction] at 0x140081ee0
 *   warning[unlifted-instruction] at 0x140081ee6
 *   warning[unlifted-instruction] at 0x140081ef2
 *   warning[unlifted-instruction] at 0x140081ef8
 *   warning[unlifted-instruction] at 0x140081f07
 *   warning[unlifted-instruction] at 0x140081f0d
 *   warning[unlifted-instruction] at 0x140081f1c
 *   warning[unlifted-instruction] at 0x140081f22
 *   warning[unlifted-instruction] at 0x140081f2e
 *   warning[unlifted-instruction] at 0x140081f34
 *   warning[unlifted-instruction] at 0x140081f3f
 *   warning[unlifted-instruction] at 0x140081f4c
 *   warning[unlifted-instruction] at 0x140081f52
 *   warning[unlifted-instruction] at 0x140081f58
 *   warning[unlifted-instruction] at 0x140081f5e
 *   warning[unlifted-instruction] at 0x140081f64
 *   warning[unlifted-instruction] at 0x140081f6a
 *   warning[unlifted-instruction] at 0x140081f70
 *   warning[unlifted-instruction] at 0x140081f86
 *   warning[unlifted-instruction] at 0x140081f8c
 *   warning[unlifted-instruction] at 0x140081f98
 *   warning[unlifted-instruction] at 0x140081f9e
 *   warning[unlifted-instruction] at 0x140081faa
 *   warning[unlifted-instruction] at 0x140081fb0
 *   warning[unlifted-instruction] at 0x140081fbc
 *   warning[unlifted-instruction] at 0x140081fc2
 *   warning[unlifted-instruction] at 0x140081fcd
 *   warning[unlifted-instruction] at 0x140081fda
 *   warning[unlifted-instruction] at 0x140081fe0
 *   warning[unlifted-instruction] at 0x140081fe6
 *   warning[unlifted-instruction] at 0x140081fec
 *   warning[unlifted-instruction] at 0x140081ff2
 *   warning[unlifted-instruction] at 0x140081ff8
 *   warning[unlifted-instruction] at 0x140081ffe
 *   warning[unlifted-instruction] at 0x140082014
 *   warning[unlifted-instruction] at 0x14008201a
 *   warning[unlifted-instruction] at 0x140082026
 *   warning[unlifted-instruction] at 0x14008202c
 *   warning[unlifted-instruction] at 0x140082038
 *   warning[unlifted-instruction] at 0x14008203e
 *   warning[unlifted-instruction] at 0x14008204d
 *   warning[unlifted-instruction] at 0x140082056
 *   warning[unlifted-instruction] at 0x14008205c
 *   warning[unlifted-instruction] at 0x140082062
 *   warning[unlifted-instruction] at 0x140082068
 *   warning[unlifted-instruction] at 0x14008206e
 *   warning[unlifted-instruction] at 0x140082074
 *   warning[unlifted-instruction] at 0x14008207a
 *   warning[unlifted-instruction] at 0x140082093
 *   warning[unlifted-instruction] at 0x140082099
 *   warning[unlifted-instruction] at 0x1400820a8
 *   warning[unlifted-instruction] at 0x1400820ae
 *   warning[unlifted-instruction] at 0x1400820b9
 *   warning[unlifted-instruction] at 0x1400820c6
 *   warning[unlifted-instruction] at 0x1400820cc
 *   warning[unlifted-instruction] at 0x1400820d2
 *   warning[unlifted-instruction] at 0x1400820d8
 *   warning[unlifted-instruction] at 0x1400820de
 *   warning[unlifted-instruction] at 0x1400820e4
 *   warning[unlifted-instruction] at 0x1400820ea
 *   warning[unlifted-instruction] at 0x140082103
 *   warning[unlifted-instruction] at 0x140082109
 *   warning[unlifted-instruction] at 0x14008211b
 *   warning[unlifted-instruction] at 0x140082121
 *   warning[unlifted-instruction] at 0x140082127
 *   warning[unlifted-instruction] at 0x14008212d
 *   warning[unlifted-instruction] at 0x140082133
 *   warning[unlifted-instruction] at 0x140082139
 *   warning[unlifted-instruction] at 0x14008213f
 *   warning[unlifted-instruction] at 0x14008215d
 *   warning[unlifted-instruction] at 0x140082163
 *   warning[unlifted-instruction] at 0x140082169
 *   warning[unlifted-instruction] at 0x14008216f
 *   warning[unlifted-instruction] at 0x140082175
 * globals:
 *   0x14255ce38 g_14255ce38 read 4
 * interface:
 *   signature: void sub_14008190d(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, rsi, rdi, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14008190d_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14008190d_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008190d_0) == 64, "");

// 0x14008190d sub_14008190d (2343 bytes)
// likely: that there is no result (heuristic)
void sub_14008190d(struct s_14008190d_0 *a1, struct s_14008190d_0 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v8, v9, v11, v12, v14, v15, v17, v19, v20, v22, v24, v25, v28, v29, v31,
        v32, v35, v36, v37, v40, v41, v42, v45, v46, v47, v50, v51, v52, v55, v56, v57, v59, v60, v61,
        v62, v65, v66, v70, v72, v74, v75, v78, v79, v80, v83, v84, v85, v88, v89, v90, v93, v94, v95,
        v97, v98, v99, v100, v103, v104, v106, v109, v110, v112, v114, v115, v118, v119, v120, v123, v124,
        v125, v128, v129, v130, v132, v133, v134, v135, v138, v139, v141, v144, v145, v147, v149, v150,
        v153, v154, v155, v158, v159, v160, v162, v163, v164, v165, v168, v169, v171, v174, v175, v177,
        v179, v180, v183, v184, v185, v187, v188, v189, v190, v193, v195, v196, v198, v201, v202, v203,
        v204, v206, v207, v208, v211, v212, v214, v216, v217, v219, v220, v223, v224, v225, v227, v228,
        v229, v230, v231, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245,
        v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261,
        v262, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277,
        v278, v279, v280, v281, v282, v283, v284, v285, v286, v287, v288, v289, v291, v292, v293, v294,
        v295, v296, v297, v298, v299, v300, v301, v302, v303, v304, v305, v306, v307, v308, v309, v310,
        v311, v312, v313, v314, v315, v316, v318, v319, v320, v321, v322, v324, v325, v326, v327, v328,
        v329, v330, v331, v332, v333, v334, v335, v336, v337, v338, v339, v340, v341, v342, v343, v344,
        v346, v347, v348, v349, v351, v352, v353, v354, v355, v356, v357, v358, v359, v360, v361, v362,
        v363, v364, v366, v367, v368, v369, v371, v372, v373, v374, v375, v376, v377, v378, v379, v381,
        v382, v383, v384, v386, v387, v388, v389, v390, v392, v393, v394, v395, v397, v398, v399, v400,
        v401, v402, v403, v404, v405;
    bool v7, v10, v13, v16, v18, v21, v23, v26, v27, v30, v33, v34, v38, v39, v43, v44, v48, v49, v53,
        v54, v58, v63, v64, v67, v68, v69, v71, v73, v76, v77, v81, v82, v86, v87, v91, v92, v96, v101,
        v102, v105, v107, v108, v111, v113, v116, v117, v121, v122, v126, v127, v131, v136, v137, v140,
        v142, v143, v146, v148, v151, v152, v156, v157, v161, v166, v167, v170, v172, v173, v176, v178,
        v181, v182, v186, v191, v192, v194, v197, v199, v200, v205, v209, v210, v213, v215, v218, v221,
        v222, v226, v232, v290, v317, v323, v345, v350, v365, v370, v380, v385, v391, v396, v406;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a5;
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    local_48 = a4;
    if ((*(uint32_u *)&g_14255ce38 & 0x80100) == 0x80100) {
        for (;;) {
            v4 = a2->f0x10_64;
            v5 = a2->f0x18_64;
            __unknown("unlifted adcx", /*rcx*/ v2 * v4, /*r9*/ mulhi_u64(v2, v3), /*cf*/ 0, /*out r9*/ &v6, /*out cf*/ &v7);
            v8 = a2->f0x20_64;
            __unknown("unlifted adcx", /*rax*/ v2 * v5, /*r10*/ mulhi_u64(v2, v4), /*cf*/ v7, /*out r10*/ &v9, /*out cf*/ &v10);
            v11 = a2->f0x28_64;
            __unknown("unlifted adcx", /*rcx*/ v2 * v8, /*r11*/ mulhi_u64(v2, v5), /*cf*/ v10, /*out r11*/ &v12, /*out cf*/ &v13);
            v14 = a2->f0x30_64;
            __unknown("unlifted adcx", /*rax*/ v2 * v11, /*r12*/ mulhi_u64(v2, v8), /*cf*/ v13, /*out r12*/ &v15, /*out cf*/ &v16);
            __unknown("unlifted adcx", /*rcx*/ v2 * v14, /*r13*/ mulhi_u64(v2, v11), /*cf*/ v16, /*out r13*/ &v17, /*out cf*/ &v18);
            v19 = a2->f0x38_64;
            __unknown("unlifted adcx", /*rax*/ v2 * v19, /*r14*/ mulhi_u64(v2, v14), /*cf*/ v18, /*out r14*/ &v20, /*out cf*/ &v21);
            __unknown("unlifted adcx", /*rbp*/ 0, /*r15*/ mulhi_u64(v2, v19), /*cf*/ v21, /*out r15*/ &v22);
            __unknown("unlifted adox", /*r8*/ v2 * v3, /*of*/ 0, /*out of*/ &v23, /*out r8*/ &v24);
            __unknown("unlifted adcx", /*rdi*/ mulhi_u64(v2, v2), /*r8*/ v24, /*cf*/ 0, /*out r8*/ &v25, /*out cf*/ &v26);
            __unknown("unlifted adox", /*rcx*/ 0, /*rbp*/ 0, /*of*/ v23, /*out of*/ &v27, /*out rcx*/ &v28);
            __unknown("unlifted adcx", /*rcx*/ v28, /*rbp*/ 0, /*cf*/ v26, /*out rcx*/ &v29, /*out cf*/ &v30);
            v31 = a2->f0x10_64;
            __unknown("unlifted adox", /*rax*/ v3 * v31, /*r10*/ v9, /*of*/ v27, /*out r10*/ &v32, /*out of*/ &v33);
            __unknown("unlifted adcx", /*rbx*/ mulhi_u64(v3, v31), /*r11*/ v12, /*cf*/ v30, /*out cf*/ &v34, /*out r11*/ &v35);
            v36 = a2->f0x18_64;
            __unknown("unlifted adox", /*rdi*/ v3 * v36, /*r11*/ v35, /*of*/ v33, /*out r11*/ &v37, /*out of*/ &v38);
            __unknown("unlifted adcx", /*r8*/ mulhi_u64(v3, v36), /*r12*/ v15, /*cf*/ v34, /*out cf*/ &v39, /*out r12*/ &v40);
            v41 = a2->f0x20_64;
            __unknown("unlifted adox", /*rax*/ v3 * v41, /*r12*/ v40, /*of*/ v38, /*out r12*/ &v42, /*out of*/ &v43);
            __unknown("unlifted adcx", /*rbx*/ mulhi_u64(v3, v41), /*r13*/ v17, /*cf*/ v39, /*out cf*/ &v44, /*out r13*/ &v45);
            v46 = a2->f0x28_64;
            __unknown("unlifted adox", /*rdi*/ v3 * v46, /*r13*/ v45, /*of*/ v43, /*out r13*/ &v47, /*out of*/ &v48);
            __unknown("unlifted adcx", /*r8*/ mulhi_u64(v3, v46), /*r14*/ v20, /*cf*/ v44, /*out cf*/ &v49, /*out r14*/ &v50);
            v51 = a2->f0x30_64;
            __unknown("unlifted adox", /*rax*/ v3 * v51, /*r14*/ v50, /*of*/ v48, /*out r14*/ &v52, /*out of*/ &v53);
            __unknown("unlifted adcx", /*rbx*/ mulhi_u64(v3, v51), /*r15*/ v22, /*cf*/ v49, /*out cf*/ &v54, /*out r15*/ &v55);
            v56 = a2->f0x38_64;
            __unknown("unlifted adox", /*rdi*/ v3 * v56, /*r15*/ v55, /*of*/ v53, /*out r15*/ &v57, /*out of*/ &v58);
            __unknown("unlifted adcx", /*rbp*/ 0, /*r8*/ mulhi_u64(v3, v56), /*cf*/ v54, /*out r8*/ &v59);
            __unknown("unlifted adox", /*rbp*/ 0, /*r8*/ v59, /*of*/ v58, /*out r8*/ &v60);
            v61 = a2->f0x10_64;
            __unknown("unlifted adox", /*r9*/ v6, /*of*/ 0, /*out r9*/ &v62, /*out of*/ &v63);
            __unknown("unlifted adcx", /*rax*/ v3 * v3, /*rcx*/ v29, /*cf*/ 0, /*out cf*/ &v64, /*out rax*/ &v65);
            __unknown("unlifted adox", /*r10*/ v32, /*of*/ v63, /*out r10*/ &v66, /*out of*/ &v67);
            __unknown("unlifted adcx", /*rax*/ v65, /*r9*/ v62, /*cf*/ v64, /*out cf*/ &v68);
            __unknown("unlifted adox", /*rbx*/ 0, /*rbp*/ 0, /*of*/ v67, /*out of*/ &v69, /*out rbx*/ &v70);
            __unknown("unlifted adcx", /*rdi*/ mulhi_u64(v3, v3), /*r10*/ v66, /*cf*/ v68, /*out cf*/ &v71);
            __unknown("unlifted adcx", /*rbx*/ v70, /*rbp*/ 0, /*cf*/ v71, /*out rbx*/ &v72, /*out cf*/ &v73);
            v74 = a2->f0x18_64;
            __unknown("unlifted adox", /*rdi*/ v61 * v74, /*r12*/ v42, /*of*/ v69, /*out r12*/ &v75, /*out of*/ &v76);
            __unknown("unlifted adcx", /*r9*/ mulhi_u64(v61, v74), /*r13*/ v47, /*cf*/ v73, /*out cf*/ &v77, /*out r13*/ &v78);
            v79 = a2->f0x20_64;
            __unknown("unlifted adox", /*rax*/ v61 * v79, /*r13*/ v78, /*of*/ v76, /*out r13*/ &v80, /*out of*/ &v81);
            __unknown("unlifted adcx", /*rcx*/ mulhi_u64(v61, v79), /*r14*/ v52, /*cf*/ v77, /*out cf*/ &v82, /*out r14*/ &v83);
            v84 = a2->f0x28_64;
            __unknown("unlifted adox", /*rdi*/ v61 * v84, /*r14*/ v83, /*of*/ v81, /*out r14*/ &v85, /*out of*/ &v86);
            __unknown("unlifted adcx", /*r9*/ mulhi_u64(v61, v84), /*r15*/ v57, /*cf*/ v82, /*out cf*/ &v87, /*out r15*/ &v88);
            v89 = a2->f0x30_64;
            __unknown("unlifted adox", /*rax*/ v61 * v89, /*r15*/ v88, /*of*/ v86, /*out r15*/ &v90, /*out of*/ &v91);
            __unknown("unlifted adcx", /*rcx*/ mulhi_u64(v61, v89), /*r8*/ v60, /*cf*/ v87, /*out cf*/ &v92, /*out r8*/ &v93);
            v94 = a2->f0x38_64;
            __unknown("unlifted adox", /*rdi*/ v61 * v94, /*r8*/ v93, /*of*/ v91, /*out r8*/ &v95, /*out of*/ &v96);
            __unknown("unlifted adcx", /*rbp*/ 0, /*r9*/ mulhi_u64(v61, v94), /*cf*/ v92, /*out r9*/ &v97);
            __unknown("unlifted adox", /*rbp*/ 0, /*r9*/ v97, /*of*/ v96, /*out r9*/ &v98);
            v99 = a2->f0x18_64;
            __unknown("unlifted adox", /*r11*/ v37, /*of*/ 0, /*out r11*/ &v100, /*out of*/ &v101);
            __unknown("unlifted adcx", /*rax*/ v61 * v61, /*rbx*/ v72, /*cf*/ 0, /*out cf*/ &v102, /*out rax*/ &v103);
            __unknown("unlifted adox", /*r12*/ v75, /*of*/ v101, /*out r12*/ &v104, /*out of*/ &v105);
            __unknown("unlifted adcx", /*rax*/ v103, /*r11*/ v100, /*cf*/ v102, /*out r11*/ &v106, /*out cf*/ &v107);
            __unknown("unlifted adox", /*rcx*/ 0, /*rbp*/ 0, /*of*/ v105, /*out of*/ &v108, /*out rcx*/ &v109);
            __unknown("unlifted adcx", /*rdi*/ mulhi_u64(v61, v61), /*r12*/ v104, /*cf*/ v107, /*out r12*/ &v110, /*out cf*/ &v111);
            __unknown("unlifted adcx", /*rcx*/ v109, /*rbp*/ 0, /*cf*/ v111, /*out rcx*/ &v112, /*out cf*/ &v113);
            local_a8 = v106;
            local_a0 = v110;
            v114 = a2->f0x20_64;
            __unknown("unlifted adox", /*rax*/ v99 * v114, /*r14*/ v85, /*of*/ v108, /*out r14*/ &v115, /*out of*/ &v116);
            __unknown("unlifted adcx", /*rbx*/ mulhi_u64(v99, v114), /*r15*/ v90, /*cf*/ v113, /*out cf*/ &v117, /*out r15*/ &v118);
            v119 = a2->f0x28_64;
            __unknown("unlifted adox", /*rdi*/ v99 * v119, /*r15*/ v118, /*of*/ v116, /*out r15*/ &v120, /*out of*/ &v121);
            __unknown("unlifted adcx", /*r8*/ v95, /*r10*/ mulhi_u64(v99, v119), /*cf*/ v117, /*out cf*/ &v122, /*out r8*/ &v123);
            v124 = a2->f0x30_64;
            __unknown("unlifted adox", /*rax*/ v99 * v124, /*r8*/ v123, /*of*/ v121, /*out r8*/ &v125, /*out of*/ &v126);
            __unknown("unlifted adcx", /*rbx*/ mulhi_u64(v99, v124), /*r9*/ v98, /*cf*/ v122, /*out cf*/ &v127, /*out r9*/ &v128);
            v129 = a2->f0x38_64;
            __unknown("unlifted adox", /*rdi*/ v99 * v129, /*r9*/ v128, /*of*/ v126, /*out r9*/ &v130, /*out of*/ &v131);
            __unknown("unlifted adcx", /*rbp*/ 0, /*r10*/ mulhi_u64(v99, v129), /*cf*/ v127, /*out r10*/ &v132);
            __unknown("unlifted adox", /*rbp*/ 0, /*r10*/ v132, /*of*/ v131, /*out r10*/ &v133);
            v134 = a2->f0x20_64;
            __unknown("unlifted adox", /*r13*/ v80, /*of*/ 0, /*out r13*/ &v135, /*out of*/ &v136);
            __unknown("unlifted adcx", /*rax*/ v99 * v99, /*rcx*/ v112, /*cf*/ 0, /*out cf*/ &v137, /*out rax*/ &v138);
            __unknown("unlifted adox", /*r14*/ v115, /*of*/ v136, /*out r14*/ &v139, /*out of*/ &v140);
            __unknown("unlifted adcx", /*rax*/ v138, /*r13*/ v135, /*cf*/ v137, /*out r13*/ &v141, /*out cf*/ &v142);
            __unknown("unlifted adox", /*rbx*/ 0, /*rbp*/ 0, /*of*/ v140, /*out of*/ &v143, /*out rbx*/ &v144);
            __unknown("unlifted adcx", /*rdi*/ mulhi_u64(v99, v99), /*r14*/ v139, /*cf*/ v142, /*out r14*/ &v145, /*out cf*/ &v146);
            __unknown("unlifted adcx", /*rbx*/ v144, /*rbp*/ 0, /*cf*/ v146, /*out rbx*/ &v147, /*out cf*/ &v148);
            local_98 = v141;
            local_90 = v145;
            v149 = a2->f0x28_64;
            __unknown("unlifted adox", /*rdi*/ v134 * v149, /*r8*/ v125, /*of*/ v143, /*out r8*/ &v150, /*out of*/ &v151);
            __unknown("unlifted adcx", /*r9*/ v130, /*r11*/ mulhi_u64(v134, v149), /*cf*/ v148, /*out cf*/ &v152, /*out r9*/ &v153);
            v154 = a2->f0x30_64;
            __unknown("unlifted adox", /*rax*/ v134 * v154, /*r9*/ v153, /*of*/ v151, /*out r9*/ &v155, /*out of*/ &v156);
            __unknown("unlifted adcx", /*rcx*/ mulhi_u64(v134, v154), /*r10*/ v133, /*cf*/ v152, /*out cf*/ &v157, /*out r10*/ &v158);
            v159 = a2->f0x38_64;
            __unknown("unlifted adox", /*rdi*/ v134 * v159, /*r10*/ v158, /*of*/ v156, /*out r10*/ &v160, /*out of*/ &v161);
            __unknown("unlifted adcx", /*rbp*/ 0, /*r11*/ mulhi_u64(v134, v159), /*cf*/ v157, /*out r11*/ &v162);
            v163 = a2->f0x28_64;
            __unknown("unlifted adox", /*rbp*/ 0, /*r11*/ v162, /*of*/ v161, /*out r11*/ &v164);
            __unknown("unlifted adox", /*r15*/ v120, /*of*/ 0, /*out r15*/ &v165, /*out of*/ &v166);
            __unknown("unlifted adcx", /*rax*/ v134 * v134, /*rbx*/ v147, /*cf*/ 0, /*out cf*/ &v167, /*out rax*/ &v168);
            __unknown("unlifted adox", /*r8*/ v150, /*of*/ v166, /*out r8*/ &v169, /*out of*/ &v170);
            __unknown("unlifted adcx", /*rax*/ v168, /*r15*/ v165, /*cf*/ v167, /*out r15*/ &v171, /*out cf*/ &v172);
            __unknown("unlifted adox", /*rcx*/ 0, /*rbp*/ 0, /*of*/ v170, /*out of*/ &v173, /*out rcx*/ &v174);
            __unknown("unlifted adcx", /*rdi*/ mulhi_u64(v134, v134), /*r8*/ v169, /*cf*/ v172, /*out r8*/ &v175, /*out cf*/ &v176);
            __unknown("unlifted adcx", /*rcx*/ v174, /*rbp*/ 0, /*cf*/ v176, /*out rcx*/ &v177, /*out cf*/ &v178);
            local_88 = v171;
            local_80 = v175;
            v179 = a2->f0x30_64;
            __unknown("unlifted adox", /*rax*/ v163 * v179, /*r10*/ v160, /*of*/ v173, /*out r10*/ &v180, /*out of*/ &v181);
            __unknown("unlifted adcx", /*rbx*/ mulhi_u64(v163, v179), /*r11*/ v164, /*cf*/ v178, /*out cf*/ &v182, /*out r11*/ &v183);
            v184 = a2->f0x38_64;
            __unknown("unlifted adox", /*rdi*/ v163 * v184, /*r11*/ v183, /*of*/ v181, /*out r11*/ &v185, /*out of*/ &v186);
            __unknown("unlifted adcx", /*rbp*/ 0, /*r12*/ mulhi_u64(v163, v184), /*cf*/ v182, /*out r12*/ &v187);
            __unknown("unlifted adox", /*rbp*/ 0, /*r12*/ v187, /*of*/ v186, /*out r12*/ &v188);
            v189 = a2->f0x30_64;
            __unknown("unlifted adox", /*r9*/ v155, /*of*/ 0, /*out r9*/ &v190, /*out of*/ &v191);
            __unknown("unlifted adcx", /*rax*/ v163 * v163, /*rcx*/ v177, /*cf*/ 0, /*out cf*/ &v192, /*out rax*/ &v193);
            __unknown("unlifted adox", /*r10*/ v180, /*of*/ v191, /*out of*/ &v194, /*out r10*/ &v195);
            __unknown("unlifted adcx", /*rax*/ v193, /*r9*/ v190, /*cf*/ v192, /*out r9*/ &v196, /*out cf*/ &v197);
            __unknown("unlifted adcx", /*rdi*/ mulhi_u64(v163, v163), /*r10*/ v195, /*cf*/ v197, /*out r10*/ &v198, /*out cf*/ &v199);
            __unknown("unlifted adox", /*rbx*/ 0, /*rbp*/ 0, /*of*/ v194, /*out of*/ &v200, /*out rbx*/ &v201);
            __unknown("unlifted adcx", /*rbx*/ v201, /*rbp*/ 0, /*cf*/ v199, /*out rbx*/ &v202);
            local_78 = v196;
            local_70 = v198;
            v203 = a2->f0x38_64;
            __unknown("unlifted adox", /*rax*/ v189 * v203, /*r12*/ v188, /*of*/ v200, /*out r12*/ &v204, /*out of*/ &v205);
            __unknown("unlifted adox", /*rbp*/ 0, /*r13*/ mulhi_u64(v189, v203), /*of*/ v205, /*out r13*/ &v206);
            v207 = a2->f0x38_64;
            __unknown("unlifted adox", /*r11*/ v185, /*of*/ 0, /*out r11*/ &v208, /*out of*/ &v209);
            __unknown("unlifted adcx", /*rax*/ v189 * v189, /*rbx*/ v202, /*cf*/ 0, /*out cf*/ &v210, /*out rax*/ &v211);
            __unknown("unlifted adox", /*r12*/ v204, /*of*/ v209, /*out r12*/ &v212, /*out of*/ &v213);
            __unknown("unlifted adcx", /*rax*/ v211, /*r11*/ v208, /*cf*/ v210, /*out r11*/ &v214, /*out cf*/ &v215);
            __unknown("unlifted adox", /*rcx*/ 0, /*rbp*/ 0, /*of*/ v213, /*out rcx*/ &v216);
            __unknown("unlifted adcx", /*rdi*/ mulhi_u64(v189, v189), /*r12*/ v212, /*cf*/ v215, /*out r12*/ &v217, /*out cf*/ &v218);
            __unknown("unlifted adcx", /*rcx*/ v216, /*rbp*/ 0, /*cf*/ v218, /*out rcx*/ &v219);
            local_68 = v214;
            local_60 = v217;
            __unknown("unlifted adox", /*r13*/ v206, /*of*/ 0, /*out r13*/ &v220, /*out of*/ &v221);
            __unknown("unlifted adcx", /*rax*/ v207 * v207, /*rcx*/ v219, /*cf*/ 0, /*out cf*/ &v222, /*out rax*/ &v223);
            __unknown("unlifted adox", /*rbx*/ 0, /*rbp*/ 0, /*of*/ v221, /*out rbx*/ &v224);
            __unknown("unlifted adcx", /*rax*/ v223, /*r13*/ v220, /*cf*/ v222, /*out rax*/ &v225, /*out cf*/ &v226);
            __unknown("unlifted adcx", /*rdx*/ mulhi_u64(v207, v207), /*rbx*/ v224, /*cf*/ v226, /*out rbx*/ &v227);
            local_58 = v225;
            local_50 = v227;
            sub_140082e60(__noarg, a4, v2 * v2, v25, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __unset(stack_88), /*out r15*/ &v228, /*out r14*/ &v229, /*out r13*/ &v230, /*out r12*/ &v231);
            v232 = add_carry_u64(__clobbered_r8, v171);
            sub_140082f40((int64_t)-(int32_t)adc_carry_u64(v228, v227, adc_carry_u64(v229, v225, adc_carry_u64(v230, v217, adc_carry_u64(v231, v214, adc_carry_u64(__clobbered_r11, v198, adc_carry_u64(__clobbered_r10, v196, adc_carry_u64(__clobbered_r9, v175, v232))))))), __noarg, __clobbered_r8 + v171, __clobbered_r9 + v175 + v232);
            if (v1 == 1) {
                return;
            }
            v1 = v1 - 1;
            v3 = __clobbered_r9;
            v2 = __clobbered_r8;
            a2 = a1;
        }
    }
    do {
        v233 = v3 * v2;
        v234 = mulhi_u64(v3, v2);
        v235 = a2->f0x10_64;
        v236 = v235 * v2;
        v237 = v234 + v236;
        v238 = a2->f0x18_64;
        v239 = mulhi_u64(v235, v2) + add_carry_u64(v234, v236);
        v240 = v238 * v2;
        v241 = v239 + v240;
        v242 = a2->f0x20_64;
        v243 = mulhi_u64(v238, v2) + add_carry_u64(v239, v240);
        v244 = v242 * v2;
        v245 = v243 + v244;
        v246 = a2->f0x28_64;
        v247 = mulhi_u64(v242, v2) + add_carry_u64(v243, v244);
        v248 = v246 * v2;
        v249 = v247 + v248;
        v250 = a2->f0x30_64;
        v251 = mulhi_u64(v246, v2) + add_carry_u64(v247, v248);
        v252 = v250 * v2;
        v253 = v251 + v252;
        v254 = a2->f0x38_64;
        v255 = mulhi_u64(v250, v2) + add_carry_u64(v251, v252);
        v256 = v254 * v2;
        v257 = v255 + v256;
        v258 = mulhi_u64(v254, v2) + add_carry_u64(v255, v256);
        v259 = v233 << 1;
        v260 = mulhi_u64(v2, v2);
        v261 = a2->f0x10_64;
        v262 = v261 * v3;
        v263 = v241 + v262;
        v264 = a2->f0x18_64;
        v265 = mulhi_u64(v261, v3) + add_carry_u64(v241, v262);
        v266 = v264 * v3;
        v267 = v245 + v266;
        v268 = a2->f0x20_64;
        v269 = v267 + v265;
        v270 = mulhi_u64(v264, v3) + add_carry_u64(v245, v266) + add_carry_u64(v267, v265);
        v271 = v268 * v3;
        v272 = v249 + v271;
        v273 = a2->f0x28_64;
        v274 = v272 + v270;
        v275 = mulhi_u64(v268, v3) + add_carry_u64(v249, v271) + add_carry_u64(v272, v270);
        v276 = v273 * v3;
        v277 = v253 + v276;
        v278 = a2->f0x30_64;
        v279 = v277 + v275;
        v280 = mulhi_u64(v273, v3) + add_carry_u64(v253, v276) + add_carry_u64(v277, v275);
        v281 = v278 * v3;
        v282 = v257 + v281;
        v283 = a2->f0x38_64;
        v284 = v282 + v280;
        v285 = mulhi_u64(v278, v3) + add_carry_u64(v257, v281) + add_carry_u64(v282, v280);
        v286 = v283 * v3;
        v287 = v258 + v286;
        v288 = v287 + v285;
        v289 = mulhi_u64(v283, v3) + add_carry_u64(v258, v286) + add_carry_u64(v287, v285);
        v290 = add_carry_u64(v237, v237);
        v291 = a2->f0x10_64;
        v292 = a2->f0x18_64;
        v293 = v292 * v291;
        v294 = v274 + v293;
        v295 = a2->f0x20_64;
        v296 = mulhi_u64(v292, v291) + add_carry_u64(v274, v293);
        v297 = v295 * v291;
        v298 = v279 + v297;
        v299 = a2->f0x28_64;
        v300 = v298 + v296;
        v301 = mulhi_u64(v295, v291) + add_carry_u64(v279, v297) + add_carry_u64(v298, v296);
        v302 = v299 * v291;
        v303 = v284 + v302;
        v304 = a2->f0x30_64;
        v305 = v303 + v301;
        v306 = mulhi_u64(v299, v291) + add_carry_u64(v284, v302) + add_carry_u64(v303, v301);
        v307 = v304 * v291;
        v308 = v288 + v307;
        v309 = a2->f0x38_64;
        v310 = v308 + v306;
        v311 = mulhi_u64(v304, v291) + add_carry_u64(v288, v307) + add_carry_u64(v308, v306);
        v312 = v309 * v291;
        v313 = v289 + v312;
        v314 = v313 + v311;
        v315 = mulhi_u64(v309, v291) + add_carry_u64(v289, v312) + add_carry_u64(v313, v311);
        v316 = v269 << 1;
        v317 = add_carry_u64(v269, v269);
        v318 = (v294 << 1) + v317;
        v319 = mulhi_u64(v291, v291);
        v320 = v291 * v291 + (adc_carry_u64(v263, v263, v290) + (uint64_t)adc_carry_u64((v263 << 1) + v290, mulhi_u64(v3, v3), add_carry_u64(v237 << 1, v3 * v3 + (add_carry_u64(v233, v233) + (uint64_t)add_carry_u64(v260, v259)))));
        v321 = a2->f0x18_64;
        v322 = v316 + v320;
        v323 = add_carry_u64(v316, v320);
        v324 = a2->f0x20_64;
        v325 = v318 + v319 + v323;
        local_a8 = v322;
        local_a0 = v325;
        v326 = v324 * v321;
        v327 = v305 + v326;
        v328 = a2->f0x28_64;
        v329 = mulhi_u64(v324, v321) + add_carry_u64(v305, v326);
        v330 = v328 * v321;
        v331 = v310 + v330;
        v332 = a2->f0x30_64;
        v333 = v331 + v329;
        v334 = mulhi_u64(v328, v321) + add_carry_u64(v310, v330) + add_carry_u64(v331, v329);
        v335 = v332 * v321;
        v336 = v314 + v335;
        v337 = a2->f0x38_64;
        v338 = v336 + v334;
        v339 = mulhi_u64(v332, v321) + add_carry_u64(v314, v335) + add_carry_u64(v336, v334);
        v340 = v337 * v321;
        v341 = v315 + v340;
        v342 = v341 + v339;
        v343 = mulhi_u64(v337, v321) + add_carry_u64(v315, v340) + add_carry_u64(v341, v339);
        v344 = v300 << 1;
        v345 = add_carry_u64(v300, v300);
        v346 = (v327 << 1) + v345;
        v347 = mulhi_u64(v321, v321);
        v348 = v321 * v321 + (adc_carry_u64(v294, v294, v317) + (uint64_t)adc_carry_u64(v318, v319, v323));
        v349 = v344 + v348;
        v350 = add_carry_u64(v344, v348);
        v351 = v346 + v347 + v350;
        local_98 = v349;
        local_90 = v351;
        v352 = v328 * v324;
        v353 = v338 + v352;
        v354 = mulhi_u64(v328, v324) + add_carry_u64(v338, v352);
        v355 = v332 * v324;
        v356 = v342 + v355;
        v357 = a2->f0x38_64;
        v358 = v356 + v354;
        v359 = mulhi_u64(v332, v324) + add_carry_u64(v342, v355) + add_carry_u64(v356, v354);
        v360 = v357 * v324;
        v361 = v343 + v360;
        v362 = v361 + v359;
        v363 = mulhi_u64(v357, v324) + add_carry_u64(v343, v360) + add_carry_u64(v361, v359);
        v364 = v333 << 1;
        v365 = add_carry_u64(v333, v333);
        v366 = (v353 << 1) + v365;
        v367 = mulhi_u64(v324, v324);
        v368 = v324 * v324 + (adc_carry_u64(v327, v327, v345) + (uint64_t)adc_carry_u64(v346, v347, v350));
        v369 = v364 + v368;
        v370 = add_carry_u64(v364, v368);
        v371 = v366 + v367 + v370;
        local_88 = v369;
        local_80 = v371;
        v372 = v332 * v328;
        v373 = v362 + v372;
        v374 = mulhi_u64(v332, v328) + add_carry_u64(v362, v372);
        v375 = v357 * v328;
        v376 = v363 + v375;
        v377 = v376 + v374;
        v378 = mulhi_u64(v357, v328) + add_carry_u64(v363, v375) + add_carry_u64(v376, v374);
        v379 = v358 << 1;
        v380 = add_carry_u64(v358, v358);
        v381 = (v373 << 1) + v380;
        v382 = mulhi_u64(v328, v328);
        v383 = v328 * v328 + (adc_carry_u64(v353, v353, v365) + (uint64_t)adc_carry_u64(v366, v367, v370));
        v384 = v379 + v383;
        v385 = add_carry_u64(v379, v383);
        v386 = v381 + v382 + v385;
        local_78 = v384;
        local_70 = v386;
        v387 = v357 * v332;
        v388 = v378 + v387;
        v389 = mulhi_u64(v357, v332) + add_carry_u64(v378, v387);
        v390 = v377 << 1;
        v391 = add_carry_u64(v377, v377);
        v392 = (v388 << 1) + v391;
        v393 = mulhi_u64(v332, v332);
        v394 = v332 * v332 + (adc_carry_u64(v373, v373, v380) + (uint64_t)adc_carry_u64(v381, v382, v385));
        v395 = v390 + v394;
        v396 = add_carry_u64(v390, v394);
        v397 = v392 + v393 + v396;
        local_68 = v395;
        local_60 = v397;
        v398 = v389 << 1;
        v399 = v357 * v357 + (adc_carry_u64(v388, v388, v391) + (uint64_t)adc_carry_u64(v392, v393, v396));
        v400 = v399 + v398;
        v401 = mulhi_u64(v357, v357) + add_carry_u64(v389, v389) + add_carry_u64(v399, v398);
        local_58 = v400;
        local_50 = v401;
        sub_140082d60(__noarg, __noarg, v2 * v2, v260 + v259, v322, v325, v349, v351, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __unset(stack_88), /*out r15*/ &v402, /*out r14*/ &v403, /*out r13*/ &v404, /*out r12*/ &v405);
        v406 = add_carry_u64(__clobbered_r8, v369);
        sub_140082f40((int64_t)-(int32_t)adc_carry_u64(v402, v401, adc_carry_u64(v403, v400, adc_carry_u64(v404, v397, adc_carry_u64(v405, v395, adc_carry_u64(__clobbered_r11, v386, adc_carry_u64(__clobbered_r10, v384, adc_carry_u64(__clobbered_r9, v371, v406))))))), __noarg, __clobbered_r8 + v369, __clobbered_r9 + v371 + v406);
        v1 = v1 - 1;
        v2 = __clobbered_r8;
        v3 = __clobbered_r9;
        a2 = a1;
    } while (v1 != 0);
    return;
}
