/* sub_14007b83e @ 0x14007b83e
 * 2615 bytes, 41 blocks, 428 instructions; found by SharedTail (Medium confidence); state ok
 * structure: 34 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14007b891
 *   warning[unlifted-instruction] at 0x14007b897
 *   warning[unlifted-instruction] at 0x14007b89d
 *   warning[unlifted-instruction] at 0x14007b8a4
 *   warning[unlifted-instruction] at 0x14007b8aa
 *   warning[unlifted-instruction] at 0x14007b8b1
 *   warning[unlifted-instruction] at 0x14007b8b8
 *   warning[unlifted-instruction] at 0x14007b8bf
 *   warning[unlifted-instruction] at 0x14007b8c6
 *   warning[unlifted-instruction] at 0x14007b8cc
 *   warning[unlifted-instruction] at 0x14007b8d2
 *   warning[unlifted-instruction] at 0x14007b8d8
 *   warning[unlifted-instruction] at 0x14007b8de
 *   warning[unlifted-instruction] at 0x14007b8e5
 *   warning[unlifted-instruction] at 0x14007b8ec
 *   warning[unlifted-instruction] at 0x14007b8f3
 *   warning[unlifted-instruction] at 0x14007b8fa
 *   warning[unlifted-instruction] at 0x14007b900
 *   warning[unlifted-instruction] at 0x14007b906
 *   warning[unlifted-instruction] at 0x14007b90c
 *   warning[unlifted-instruction] at 0x14007b912
 *   warning[unlifted-instruction] at 0x14007b919
 *   warning[unlifted-instruction] at 0x14007b920
 *   warning[unlifted-instruction] at 0x14007b927
 *   warning[unlifted-instruction] at 0x14007b92e
 *   warning[unlifted-instruction] at 0x14007b934
 *   warning[unlifted-instruction] at 0x14007b93a
 *   warning[unlifted-instruction] at 0x14007b940
 *   warning[unlifted-instruction] at 0x14007b946
 *   warning[unlifted-instruction] at 0x14007b94d
 *   warning[unlifted-instruction] at 0x14007b954
 *   warning[unlifted-instruction] at 0x14007b95b
 *   warning[unlifted-instruction] at 0x14007b962
 *   warning[unlifted-instruction] at 0x14007b96c
 *   warning[unlifted-instruction] at 0x14007b972
 *   warning[unlifted-instruction] at 0x14007b978
 *   warning[unlifted-instruction] at 0x14007b97e
 *   warning[unlifted-instruction] at 0x14007b9a0
 *   warning[unlifted-instruction] at 0x14007b9a6
 *   warning[unlifted-instruction] at 0x14007b9ad
 *   warning[unlifted-instruction] at 0x14007b9b4
 *   warning[unlifted-instruction] at 0x14007b9bb
 *   warning[unlifted-instruction] at 0x14007b9c5
 *   warning[unlifted-instruction] at 0x14007b9cb
 *   warning[unlifted-instruction] at 0x14007b9d1
 *   warning[unlifted-instruction] at 0x14007b9d7
 *   warning[unlifted-instruction] at 0x14007b9dd
 *   warning[unlifted-instruction] at 0x14007b9e3
 *   warning[unlifted-instruction] at 0x14007b9e9
 *   warning[unlifted-instruction] at 0x14007b9ef
 *   warning[unlifted-instruction] at 0x14007b9f5
 *   warning[unlifted-instruction] at 0x14007b9fb
 *   warning[unlifted-instruction] at 0x14007ba01
 *   warning[unlifted-instruction] at 0x14007ba07
 *   warning[unlifted-instruction] at 0x14007ba0d
 *   warning[unlifted-instruction] at 0x14007ba13
 *   warning[unlifted-instruction] at 0x14007ba19
 *   warning[unlifted-instruction] at 0x14007ba1f
 *   warning[unlifted-instruction] at 0x14007ba40
 *   warning[unlifted-instruction] at 0x14007ba46
 *   warning[unlifted-instruction] at 0x14007ba4c
 *   warning[unlifted-instruction] at 0x14007ba52
 *   warning[unlifted-instruction] at 0x14007ba58
 *   warning[unlifted-instruction] at 0x14007ba5e
 *   warning[unlifted-instruction] at 0x14007ba64
 *   warning[unlifted-instruction] at 0x14007ba6a
 *   warning[unlifted-instruction] at 0x14007ba70
 *   warning[unlifted-instruction] at 0x14007ba77
 *   warning[unlifted-instruction] at 0x14007ba7e
 *   warning[unlifted-instruction] at 0x14007ba85
 *   warning[unlifted-instruction] at 0x14007ba8c
 *   warning[unlifted-instruction] at 0x14007ba92
 *   warning[unlifted-instruction] at 0x14007ba98
 *   warning[unlifted-instruction] at 0x14007ba9e
 *   warning[unlifted-instruction] at 0x14007baa4
 *   warning[unlifted-instruction] at 0x14007baaa
 *   warning[unlifted-instruction] at 0x14007bab0
 *   warning[unlifted-instruction] at 0x14007bab6
 *   warning[unlifted-instruction] at 0x14007babc
 *   warning[unlifted-instruction] at 0x14007bac3
 *   warning[unlifted-instruction] at 0x14007baca
 *   warning[unlifted-instruction] at 0x14007bad1
 *   warning[unlifted-instruction] at 0x14007bad8
 *   warning[unlifted-instruction] at 0x14007bade
 *   warning[unlifted-instruction] at 0x14007bae4
 *   warning[unlifted-instruction] at 0x14007baea
 *   warning[unlifted-instruction] at 0x14007baf0
 *   warning[unlifted-instruction] at 0x14007baf6
 *   warning[unlifted-instruction] at 0x14007bafc
 *   warning[unlifted-instruction] at 0x14007bb02
 *   warning[unlifted-instruction] at 0x14007bb08
 *   warning[unlifted-instruction] at 0x14007bb0f
 *   warning[unlifted-instruction] at 0x14007bb16
 *   warning[unlifted-instruction] at 0x14007bb1d
 *   warning[unlifted-instruction] at 0x14007bb24
 *   warning[unlifted-instruction] at 0x14007bb2a
 *   warning[unlifted-instruction] at 0x14007bb30
 *   warning[unlifted-instruction] at 0x14007bb36
 *   warning[unlifted-instruction] at 0x14007bb3c
 *   warning[unlifted-instruction] at 0x14007bb42
 *   warning[unlifted-instruction] at 0x14007bb48
 *   warning[unlifted-instruction] at 0x14007bb4e
 *   warning[unlifted-instruction] at 0x14007bb54
 *   warning[unlifted-instruction] at 0x14007bb5b
 *   warning[unlifted-instruction] at 0x14007bb62
 *   warning[unlifted-instruction] at 0x14007bb69
 *   warning[unlifted-instruction] at 0x14007bb70
 *   warning[unlifted-instruction] at 0x14007bb76
 *   warning[unlifted-instruction] at 0x14007bb7c
 *   warning[unlifted-instruction] at 0x14007bb82
 *   warning[unlifted-instruction] at 0x14007bb88
 *   warning[unlifted-instruction] at 0x14007bb8e
 *   warning[unlifted-instruction] at 0x14007bb94
 *   warning[unlifted-instruction] at 0x14007bb9a
 *   warning[unlifted-instruction] at 0x14007bba0
 *   warning[unlifted-instruction] at 0x14007bba7
 *   warning[unlifted-instruction] at 0x14007bbae
 *   warning[unlifted-instruction] at 0x14007bbb5
 *   warning[unlifted-instruction] at 0x14007bbbc
 *   warning[unlifted-instruction] at 0x14007bbc2
 *   warning[unlifted-instruction] at 0x14007bbc8
 *   warning[unlifted-instruction] at 0x14007bbce
 *   warning[unlifted-instruction] at 0x14007bbd4
 *   warning[unlifted-instruction] at 0x14007bbda
 *   warning[unlifted-instruction] at 0x14007bbe0
 *   warning[unlifted-instruction] at 0x14007bbe6
 *   warning[unlifted-instruction] at 0x14007bbec
 *   warning[unlifted-instruction] at 0x14007bbf3
 *   warning[unlifted-instruction] at 0x14007bbfa
 *   warning[unlifted-instruction] at 0x14007bc01
 *   warning[unlifted-instruction] at 0x14007bc08
 *   warning[unlifted-instruction] at 0x14007bc0e
 *   warning[unlifted-instruction] at 0x14007bc14
 *   warning[unlifted-instruction] at 0x14007bc1a
 *   warning[unlifted-instruction] at 0x14007bc20
 *   warning[unlifted-instruction] at 0x14007bc26
 *   warning[unlifted-instruction] at 0x14007bc2c
 *   warning[unlifted-instruction] at 0x14007bc32
 *   warning[unlifted-instruction] at 0x14007bc38
 *   warning[unlifted-instruction] at 0x14007bc3f
 *   warning[unlifted-instruction] at 0x14007bc46
 *   warning[unlifted-instruction] at 0x14007bc4d
 *   warning[unlifted-instruction] at 0x14007bc54
 *   warning[unlifted-instruction] at 0x14007bc5a
 *   warning[unlifted-instruction] at 0x14007bc60
 *   warning[unlifted-instruction] at 0x14007bc66
 *   warning[unlifted-instruction] at 0x14007bc6c
 *   warning[unlifted-instruction] at 0x14007bc72
 *   warning[unlifted-instruction] at 0x14007bc78
 *   warning[unlifted-instruction] at 0x14007bc7e
 *   warning[unlifted-instruction] at 0x14007bc84
 *   warning[unlifted-instruction] at 0x14007bc8b
 *   warning[unlifted-instruction] at 0x14007bc92
 *   warning[unlifted-instruction] at 0x14007bc99
 *   warning[unlifted-instruction] at 0x14007bca8
 *   warning[unlifted-instruction] at 0x14007bcae
 *   warning[unlifted-instruction] at 0x14007bcb4
 *   warning[unlifted-instruction] at 0x14007bcba
 *   warning[unlifted-instruction] at 0x14007bcc0
 *   warning[unlifted-instruction] at 0x14007bcc6
 *   warning[unlifted-instruction] at 0x14007bccc
 *   warning[unlifted-instruction] at 0x14007bcd2
 *   warning[unlifted-instruction] at 0x14007bcd8
 *   warning[unlifted-instruction] at 0x14007bcde
 *   warning[unlifted-instruction] at 0x14007bce4
 *   warning[unlifted-instruction] at 0x14007bcea
 *   warning[unlifted-instruction] at 0x14007bcf0
 *   warning[unlifted-instruction] at 0x14007bcf6
 *   warning[unlifted-instruction] at 0x14007bcfc
 *   warning[unlifted-instruction] at 0x14007bd02
 *   warning[unlifted-instruction] at 0x14007bd08
 *   warning[unlifted-instruction] at 0x14007bd0e
 *   warning[unlifted-instruction] at 0x14007bd14
 *   warning[unlifted-instruction] at 0x14007bd1a
 *   warning[unlifted-instruction] at 0x14007bd20
 *   warning[unlifted-instruction] at 0x14007bd26
 *   warning[unlifted-instruction] at 0x14007bd2c
 *   warning[unlifted-instruction] at 0x14007bd32
 *   warning[unlifted-instruction] at 0x14007bd38
 *   warning[unlifted-instruction] at 0x14007bd3f
 *   warning[unlifted-instruction] at 0x14007bd46
 *   warning[unlifted-instruction] at 0x14007bd4d
 *   warning[unlifted-instruction] at 0x14007bd54
 *   warning[unlifted-instruction] at 0x14007bd5b
 *   warning[unlifted-instruction] at 0x14007bd62
 *   warning[unlifted-instruction] at 0x14007bd69
 *   warning[unlifted-instruction] at 0x14007bd70
 *   warning[unlifted-instruction] at 0x14007bd76
 *   warning[unlifted-instruction] at 0x14007bd7c
 *   warning[unlifted-instruction] at 0x14007bd82
 *   warning[unlifted-instruction] at 0x14007bd88
 *   warning[unlifted-instruction] at 0x14007bd8e
 *   warning[unlifted-instruction] at 0x14007bd94
 *   warning[unlifted-instruction] at 0x14007bd9a
 *   warning[unlifted-instruction] at 0x14007bda0
 *   warning[unlifted-instruction] at 0x14007bda6
 *   warning[unlifted-instruction] at 0x14007bdac
 *   warning[unlifted-instruction] at 0x14007bdb2
 *   warning[unlifted-instruction] at 0x14007bdb8
 *   warning[unlifted-instruction] at 0x14007bdbe
 *   warning[unlifted-instruction] at 0x14007bdc4
 *   warning[unlifted-instruction] at 0x14007bdca
 *   warning[unlifted-instruction] at 0x14007bdd0
 *   warning[unlifted-instruction] at 0x14007bdd6
 *   warning[unlifted-instruction] at 0x14007bddc
 *   warning[unlifted-instruction] at 0x14007bde2
 *   warning[unlifted-instruction] at 0x14007bde8
 *   warning[unlifted-instruction] at 0x14007bdee
 *   warning[unlifted-instruction] at 0x14007bdf4
 *   warning[unlifted-instruction] at 0x14007bdfa
 *   warning[unlifted-instruction] at 0x14007be00
 *   warning[unlifted-instruction] at 0x14007be07
 *   warning[unlifted-instruction] at 0x14007be0e
 *   warning[unlifted-instruction] at 0x14007be15
 *   warning[unlifted-instruction] at 0x14007be1c
 *   warning[unlifted-instruction] at 0x14007be23
 *   warning[unlifted-instruction] at 0x14007be2a
 *   warning[unlifted-instruction] at 0x14007be31
 *   warning[unlifted-instruction] at 0x14007be38
 *   warning[unlifted-instruction] at 0x14007be3f
 *   warning[unlifted-instruction] at 0x14007be46
 *   warning[unlifted-instruction] at 0x14007be4d
 *   warning[unlifted-instruction] at 0x14007be54
 *   warning[unlifted-instruction] at 0x14007be5b
 *   warning[unlifted-instruction] at 0x14007be62
 *   warning[unlifted-instruction] at 0x14007be69
 *   warning[unlifted-instruction] at 0x14007be70
 *   warning[unlifted-instruction] at 0x14007be77
 *   warning[unlifted-instruction] at 0x14007be7e
 *   warning[unlifted-instruction] at 0x14007be85
 *   warning[unlifted-instruction] at 0x14007be8c
 *   warning[unlifted-instruction] at 0x14007be93
 *   warning[unlifted-instruction] at 0x14007be9a
 *   warning[unlifted-instruction] at 0x14007bea1
 *   warning[unlifted-instruction] at 0x14007beb5
 *   warning[unlifted-instruction] at 0x14007bebb
 *   warning[unlifted-instruction] at 0x14007bec2
 *   warning[unlifted-instruction] at 0x14007bec9
 *   warning[unlifted-instruction] at 0x14007bed0
 *   warning[unlifted-instruction] at 0x14007bed6
 *   warning[unlifted-instruction] at 0x14007bedd
 *   warning[unlifted-instruction] at 0x14007bee4
 *   warning[unlifted-instruction] at 0x14007beeb
 *   warning[unlifted-instruction] at 0x14007bef2
 *   warning[unlifted-instruction] at 0x14007bef9
 *   warning[unlifted-instruction] at 0x14007bf00
 *   warning[unlifted-instruction] at 0x14007bf07
 *   warning[unlifted-instruction] at 0x14007bf0e
 *   warning[unlifted-instruction] at 0x14007bf15
 *   warning[unlifted-instruction] at 0x14007bf1c
 *   warning[unlifted-instruction] at 0x14007bf23
 *   warning[unlifted-instruction] at 0x14007bf2a
 *   warning[unlifted-instruction] at 0x14007bf31
 *   warning[unlifted-instruction] at 0x14007bf38
 *   warning[unlifted-instruction] at 0x14007bf3f
 *   warning[unlifted-instruction] at 0x14007bf46
 *   warning[unlifted-instruction] at 0x14007bf4d
 *   warning[unlifted-instruction] at 0x14007bf54
 *   warning[unlifted-instruction] at 0x14007bf5b
 *   warning[unlifted-instruction] at 0x14007bf62
 *   warning[unlifted-instruction] at 0x14007bf69
 *   warning[unlifted-instruction] at 0x14007bf70
 *   warning[unlifted-instruction] at 0x14007bf7e
 *   warning[unlifted-instruction] at 0x14007bf85
 *   warning[unlifted-instruction] at 0x14007bf8c
 *   warning[unlifted-instruction] at 0x14007bf93
 *   warning[unlifted-instruction] at 0x14007bfd0
 *   warning[unlifted-instruction] at 0x14007bfd6
 *   warning[unlifted-instruction] at 0x14007bfe3
 *   warning[unlifted-instruction] at 0x14007bffa
 *   warning[unlifted-instruction] at 0x14007c000
 *   warning[unlifted-instruction] at 0x14007c00d
 *   warning[unlifted-instruction] at 0x14007c024
 *   warning[unlifted-instruction] at 0x14007c02a
 *   warning[unlifted-instruction] at 0x14007c037
 *   warning[unlifted-instruction] at 0x14007c04e
 *   warning[unlifted-instruction] at 0x14007c054
 *   warning[unlifted-instruction] at 0x14007c061
 *   warning[unlifted-instruction] at 0x14007c078
 *   warning[unlifted-instruction] at 0x14007c07e
 *   warning[unlifted-instruction] at 0x14007c08b
 *   warning[unlifted-instruction] at 0x14007c0a2
 *   warning[unlifted-instruction] at 0x14007c0a8
 *   warning[unlifted-instruction] at 0x14007c0b5
 *   warning[unlifted-instruction] at 0x14007c0cc
 *   warning[unlifted-instruction] at 0x14007c0d2
 *   warning[unlifted-instruction] at 0x14007c0df
 *   warning[unlifted-instruction] at 0x14007c0f6
 *   warning[unlifted-instruction] at 0x14007c0fc
 *   warning[unlifted-instruction] at 0x14007c109
 *   warning[unlifted-instruction] at 0x14007c120
 *   warning[unlifted-instruction] at 0x14007c126
 *   warning[unlifted-instruction] at 0x14007c133
 *   warning[unlifted-instruction] at 0x14007c14a
 *   warning[unlifted-instruction] at 0x14007c150
 *   warning[unlifted-instruction] at 0x14007c15d
 *   warning[unlifted-instruction] at 0x14007c174
 *   warning[unlifted-instruction] at 0x14007c17a
 *   warning[unlifted-instruction] at 0x14007c187
 *   warning[unlifted-instruction] at 0x14007c19e
 *   warning[unlifted-instruction] at 0x14007c1a4
 *   warning[unlifted-instruction] at 0x14007c1b1
 *   warning[unlifted-instruction] at 0x14007c1c4
 *   warning[unlifted-instruction] at 0x14007c1ca
 *   warning[unlifted-instruction] at 0x14007c1d7
 *   warning[unlifted-instruction] at 0x14007c1ea
 *   warning[unlifted-instruction] at 0x14007c1f0
 *   warning[unlifted-instruction] at 0x14007c1f9
 *   warning[unlifted-instruction] at 0x14007c20c
 *   warning[unlifted-instruction] at 0x14007c212
 *   warning[unlifted-instruction] at 0x14007c21b
 *   warning[unlifted-instruction] at 0x14007c225
 *   warning[unlifted-instruction] at 0x14007c24e
 *   warning[unlifted-instruction] at 0x14007c254
 * interface:
 *   signature: void sub_14007b83e(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rsi, rdi, r8, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, rsi, rdi, xmm0, ymm0h}; preserves {r8, r11, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14007b83e sub_14007b83e (2615 bytes)
// likely: that there is no result (heuristic)
void sub_14007b83e(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm11; // = xmm11 at entry
    uint128_t xmm12; // = xmm12 at entry
    uint128_t xmm13; // = xmm13 at entry
    uint128_t xmm14; // = xmm14 at entry
    uint128_t xmm15; // = xmm15 at entry
    void *rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t v1, v10, v13, v16, v19, v22, v23, v24, v25, v26, v29, v32, v35, v38, v39, v40, v41, v42,
        v45, v48, v51, v54, v55, v56, v57, v58, v61, v64, v67, v70, v71, v74, v75, v76, v77, v81, v84,
        v87, v90, v93, v96, v99, v102, v105, v108, v111, v114, v117, v120, v123, v126, v129, v132, v135,
        v138, v141, v144, v147, v150, v153, v156, v159, v162, v165, v168, v171, v174, v177, v180, v183,
        v186, v189, v192, v195, v198, v201, v204, v207, v210, v213, v216, v219, v222, v225, v228, v231,
        v234, v237, v240, v243, v246, v249, v252, v255, v258, v261, v264, v267, v270, v273, v276, v279,
        v282, v285, v288, v291, v294, v295, v296, v297, v298, v301, v304, v307, v310, v311, v312, v313,
        v314, v315, v316, v317, v318, v321, v324, v327, v330, v331, v332, v333, v336, v339, v342, v345,
        v346, v347, v350, v353, v356, v357, v360, v363, v366, v369, v372, v375, v378, v379, v382, v385,
        v388, v391, v394, v397, v398, v401, v404, v407, v408, v411, v414, v417, v420, v423, v426, v429,
        v432, v435, v438, v441, v444, v447, v450, v453, v456, v459, v462, v465, v468, v471, v474, v477,
        v480, v483, v486, v489, v492, v495, v498, v501, v504, v507, v510, v513, v514, v515, v518, v521,
        v522, v525, v528, v531, v534, v535, v538, v541, v544, v547, v550, v553, v554, v555, v557, v559,
        v563, v567, v569, v573, v575, v579, v583, v587, v591, v595, v599, v603, v606, v607, v608, v609,
        v610, v611, v614, v617, v618, v621, v622, v625, v628, v631, v634, v637, v640, v643, v646, v649,
        v650, v651, v652, v653, v654, v655, v656, v657, v658, v659, v660, v661, v662, v663, v664, v665,
        v666;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v14, v15, v17, v18, v20, v21, v27, v28, v30, v31,
        v33, v34, v36, v37, v43, v44, v46, v47, v49, v50, v52, v53, v59, v60, v62, v63, v65, v66, v68,
        v69, v72, v73, v79, v80, v82, v83, v85, v86, v88, v89, v91, v92, v94, v95, v97, v98, v100, v101,
        v103, v104, v106, v107, v109, v110, v112, v113, v115, v116, v118, v119, v121, v122, v124, v125,
        v127, v128, v130, v131, v133, v134, v136, v137, v139, v140, v142, v143, v145, v146, v148, v149,
        v151, v152, v154, v155, v157, v158, v160, v161, v163, v164, v166, v167, v169, v170, v172, v173,
        v175, v176, v178, v179, v181, v182, v184, v185, v187, v188, v190, v191, v193, v194, v196, v197,
        v199, v200, v202, v203, v205, v206, v208, v209, v211, v212, v214, v215, v217, v218, v220, v221,
        v223, v224, v226, v227, v229, v230, v232, v233, v235, v236, v238, v239, v241, v242, v244, v245,
        v247, v248, v250, v251, v253, v254, v256, v257, v259, v260, v262, v263, v265, v266, v268, v269,
        v271, v272, v274, v275, v277, v278, v280, v281, v283, v284, v286, v287, v289, v290, v292, v293,
        v299, v300, v302, v303, v305, v306, v308, v309, v319, v320, v322, v323, v325, v326, v328, v329,
        v334, v335, v337, v338, v340, v341, v343, v344, v348, v349, v351, v352, v354, v355, v358, v359,
        v361, v362, v364, v365, v367, v368, v370, v371, v373, v374, v376, v377, v380, v381, v383, v384,
        v386, v387, v389, v390, v392, v393, v395, v396, v399, v400, v402, v403, v405, v406, v409, v410,
        v412, v413, v415, v416, v418, v419, v421, v422, v424, v425, v427, v428, v430, v431, v433, v434,
        v436, v437, v439, v440, v442, v443, v445, v446, v448, v449, v451, v452, v454, v455, v457, v458,
        v460, v461, v463, v464, v466, v467, v469, v470, v472, v473, v475, v476, v478, v479, v481, v482,
        v484, v485, v487, v488, v490, v491, v493, v494, v496, v497, v499, v500, v502, v503, v505, v506,
        v508, v509, v511, v512, v516, v517, v519, v520, v523, v524, v526, v527, v529, v530, v532, v533,
        v536, v537, v539, v540, v542, v543, v545, v546, v548, v549, v551, v552, v560, v561, v564, v565,
        v570, v571, v576, v577, v580, v581, v584, v585, v588, v589, v592, v593, v596, v597, v600, v601,
        v604, v605, v612, v613, v615, v616, v619, v620, v623, v624, v626, v627, v629, v630, v632, v633,
        v635, v636, v638, v639, v641, v642, v644, v645, v647, v648;
    uint32_t v78;
    void *v556, *v558, *v562, *v566, *v568, *v572, *v574, *v578, *v582, *v586, *v590, *v594, *v598, *v602;
    uint8_t local_e8[64];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (uint64_t)local_e8 & 0xffffffffffffffc0;
    local_a8 = xmm6;
    local_98 = xmm7;
    local_88 = xmm8;
    local_78 = xmm9;
    local_68 = xmm10;
    local_58 = xmm11;
    local_48 = xmm12;
    local_38 = xmm13;
    local_28 = xmm14;
    local_18 = xmm15;
    __unknown("unlifted vbroadcasti32x4 mem=read", /*r10*/ 0x140078880, /*out ymm3h*/ &v2, /*out xmm3*/ &v3);
    __unknown("unlifted vbroadcasti32x4 mem=read", /*rcx*/ a1, /*out ymm7h*/ &v4, /*out xmm7*/ &v5);
    __unknown("unlifted vbroadcasti32x4 mem=read", /*rcx*/ a1, /*out ymm11h*/ &v6, /*out xmm11*/ &v7);
    __unknown("unlifted vbroadcasti32x4 mem=read", /*r8*/ a3, /*out ymm15h*/ &v8, /*out xmm15*/ &v9, /*out avx512*/ &v10);
    __unknown("unlifted vpshufd", /*xmm3*/ v3, /*ymm3h*/ v2, /*avx512*/ v10, /*out ymm0h*/ &v11, /*out xmm0*/ &v12, /*out avx512*/ &v13);
    __unknown("unlifted vpshufd", /*xmm3*/ v3, /*ymm3h*/ v2, /*avx512*/ v13, /*out ymm1h*/ &v14, /*out xmm1*/ &v15, /*out avx512*/ &v16);
    __unknown("unlifted vpshufd", /*xmm3*/ v3, /*ymm3h*/ v2, /*avx512*/ v16, /*out ymm2h*/ &v17, /*out xmm2*/ &v18, /*out avx512*/ &v19);
    __unknown("unlifted vpshufd", /*xmm3*/ v3, /*ymm3h*/ v2, /*avx512*/ v19, /*out ymm3h*/ &v20, /*out xmm3*/ &v21, /*out avx512*/ &v22);
    __unknown("unlifted vmovdqa64", /*xmm0*/ v12, /*ymm0h*/ v11, /*avx512*/ v22, /*out avx512*/ &v23);
    __unknown("unlifted vmovdqa64", /*xmm1*/ v15, /*ymm1h*/ v14, /*avx512*/ v23, /*out avx512*/ &v24);
    __unknown("unlifted vmovdqa64", /*xmm2*/ v18, /*ymm2h*/ v17, /*avx512*/ v24, /*out avx512*/ &v25);
    __unknown("unlifted vmovdqa64", /*xmm3*/ v21, /*ymm3h*/ v20, /*avx512*/ v25, /*out avx512*/ &v26);
    __unknown("unlifted vpshufd", /*xmm7*/ v5, /*ymm7h*/ v4, /*avx512*/ v26, /*out ymm4h*/ &v27, /*out xmm4*/ &v28, /*out avx512*/ &v29);
    __unknown("unlifted vpshufd", /*xmm7*/ v5, /*ymm7h*/ v4, /*avx512*/ v29, /*out ymm5h*/ &v30, /*out xmm5*/ &v31, /*out avx512*/ &v32);
    __unknown("unlifted vpshufd", /*xmm7*/ v5, /*ymm7h*/ v4, /*avx512*/ v32, /*out ymm6h*/ &v33, /*out xmm6*/ &v34, /*out avx512*/ &v35);
    __unknown("unlifted vpshufd", /*xmm7*/ v5, /*ymm7h*/ v4, /*avx512*/ v35, /*out ymm7h*/ &v36, /*out xmm7*/ &v37, /*out avx512*/ &v38);
    __unknown("unlifted vmovdqa64", /*xmm4*/ v28, /*ymm4h*/ v27, /*avx512*/ v38, /*out avx512*/ &v39);
    __unknown("unlifted vmovdqa64", /*xmm5*/ v31, /*ymm5h*/ v30, /*avx512*/ v39, /*out avx512*/ &v40);
    __unknown("unlifted vmovdqa64", /*xmm6*/ v34, /*ymm6h*/ v33, /*avx512*/ v40, /*out avx512*/ &v41);
    __unknown("unlifted vmovdqa64", /*xmm7*/ v37, /*ymm7h*/ v36, /*avx512*/ v41, /*out avx512*/ &v42);
    __unknown("unlifted vpshufd", /*xmm11*/ v7, /*ymm11h*/ v6, /*avx512*/ v42, /*out ymm8h*/ &v43, /*out xmm8*/ &v44, /*out avx512*/ &v45);
    __unknown("unlifted vpshufd", /*xmm11*/ v7, /*ymm11h*/ v6, /*avx512*/ v45, /*out ymm9h*/ &v46, /*out xmm9*/ &v47, /*out avx512*/ &v48);
    __unknown("unlifted vpshufd", /*xmm11*/ v7, /*ymm11h*/ v6, /*avx512*/ v48, /*out ymm10h*/ &v49, /*out xmm10*/ &v50, /*out avx512*/ &v51);
    __unknown("unlifted vpshufd", /*xmm11*/ v7, /*ymm11h*/ v6, /*avx512*/ v51, /*out ymm11h*/ &v52, /*out xmm11*/ &v53, /*out avx512*/ &v54);
    __unknown("unlifted vmovdqa64", /*xmm8*/ v44, /*ymm8h*/ v43, /*avx512*/ v54, /*out avx512*/ &v55);
    __unknown("unlifted vmovdqa64", /*xmm9*/ v47, /*ymm9h*/ v46, /*avx512*/ v55, /*out avx512*/ &v56);
    __unknown("unlifted vmovdqa64", /*xmm10*/ v50, /*ymm10h*/ v49, /*avx512*/ v56, /*out avx512*/ &v57);
    __unknown("unlifted vmovdqa64", /*xmm11*/ v53, /*ymm11h*/ v52, /*avx512*/ v57, /*out avx512*/ &v58);
    __unknown("unlifted vpshufd", /*xmm15*/ v9, /*ymm15h*/ v8, /*avx512*/ v58, /*out ymm12h*/ &v59, /*out xmm12*/ &v60, /*out avx512*/ &v61);
    __unknown("unlifted vpshufd", /*xmm15*/ v9, /*ymm15h*/ v8, /*avx512*/ v61, /*out ymm13h*/ &v62, /*out xmm13*/ &v63, /*out avx512*/ &v64);
    __unknown("unlifted vpshufd", /*xmm15*/ v9, /*ymm15h*/ v8, /*avx512*/ v64, /*out ymm14h*/ &v65, /*out xmm14*/ &v66, /*out avx512*/ &v67);
    __unknown("unlifted vpshufd", /*xmm15*/ v9, /*ymm15h*/ v8, /*avx512*/ v67, /*out ymm15h*/ &v68, /*out xmm15*/ &v69, /*out avx512*/ &v70);
    __unknown("unlifted vpaddd mem=read", /*xmm12*/ v60, /*ymm12h*/ v59, /*avx512*/ v70, /*out avx512*/ &v71, /*out ymm12h*/ &v72, /*out xmm12*/ &v73);
    __unknown("unlifted vmovdqa64", /*xmm12*/ v73, /*ymm12h*/ v72, /*avx512*/ v71, /*out avx512*/ &v74);
    __unknown("unlifted vmovdqa64", /*xmm13*/ v63, /*ymm13h*/ v62, /*avx512*/ v74, /*out avx512*/ &v75);
    __unknown("unlifted vmovdqa64", /*xmm14*/ v66, /*ymm14h*/ v65, /*avx512*/ v75, /*out avx512*/ &v76);
    __unknown("unlifted vmovdqa64", /*xmm15*/ v69, /*ymm15h*/ v68, /*avx512*/ v76, /*out avx512*/ &v77);
    v78 = 10;
    for (;;) {
        __unknown("unlifted vpaddd", /*xmm0*/ v12, /*xmm4*/ v28, /*ymm0h*/ v11, /*ymm4h*/ v27, /*avx512*/ v77, /*out ymm0h*/ &v79, /*out xmm0*/ &v80, /*out avx512*/ &v81);
        __unknown("unlifted vpaddd", /*xmm1*/ v15, /*xmm5*/ v31, /*ymm1h*/ v14, /*ymm5h*/ v30, /*avx512*/ v81, /*out ymm1h*/ &v82, /*out xmm1*/ &v83, /*out avx512*/ &v84);
        __unknown("unlifted vpaddd", /*xmm2*/ v18, /*xmm6*/ v34, /*ymm2h*/ v17, /*ymm6h*/ v33, /*avx512*/ v84, /*out ymm2h*/ &v85, /*out xmm2*/ &v86, /*out avx512*/ &v87);
        __unknown("unlifted vpaddd", /*xmm3*/ v21, /*xmm7*/ v37, /*ymm3h*/ v20, /*ymm7h*/ v36, /*avx512*/ v87, /*out ymm3h*/ &v88, /*out xmm3*/ &v89, /*out avx512*/ &v90);
        __unknown("unlifted vpxord", /*xmm0*/ v80, /*xmm12*/ v73, /*ymm0h*/ v79, /*ymm12h*/ v72, /*avx512*/ v90, /*out ymm12h*/ &v91, /*out xmm12*/ &v92, /*out avx512*/ &v93);
        __unknown("unlifted vpxord", /*xmm1*/ v83, /*xmm13*/ v63, /*ymm1h*/ v82, /*ymm13h*/ v62, /*avx512*/ v93, /*out ymm13h*/ &v94, /*out xmm13*/ &v95, /*out avx512*/ &v96);
        __unknown("unlifted vpxord", /*xmm2*/ v86, /*xmm14*/ v66, /*ymm2h*/ v85, /*ymm14h*/ v65, /*avx512*/ v96, /*out ymm14h*/ &v97, /*out xmm14*/ &v98, /*out avx512*/ &v99);
        __unknown("unlifted vpxord", /*xmm3*/ v89, /*xmm15*/ v69, /*ymm3h*/ v88, /*ymm15h*/ v68, /*avx512*/ v99, /*out ymm15h*/ &v100, /*out xmm15*/ &v101, /*out avx512*/ &v102);
        __unknown("unlifted vprold", /*xmm12*/ v92, /*ymm12h*/ v91, /*avx512*/ v102, /*out ymm12h*/ &v103, /*out xmm12*/ &v104, /*out avx512*/ &v105);
        __unknown("unlifted vprold", /*xmm13*/ v95, /*ymm13h*/ v94, /*avx512*/ v105, /*out ymm13h*/ &v106, /*out xmm13*/ &v107, /*out avx512*/ &v108);
        __unknown("unlifted vprold", /*xmm14*/ v98, /*ymm14h*/ v97, /*avx512*/ v108, /*out ymm14h*/ &v109, /*out xmm14*/ &v110, /*out avx512*/ &v111);
        __unknown("unlifted vprold", /*xmm15*/ v101, /*ymm15h*/ v100, /*avx512*/ v111, /*out ymm15h*/ &v112, /*out xmm15*/ &v113, /*out avx512*/ &v114);
        __unknown("unlifted vpaddd", /*xmm8*/ v44, /*xmm12*/ v104, /*ymm8h*/ v43, /*ymm12h*/ v103, /*avx512*/ v114, /*out ymm8h*/ &v115, /*out xmm8*/ &v116, /*out avx512*/ &v117);
        __unknown("unlifted vpaddd", /*xmm9*/ v47, /*xmm13*/ v107, /*ymm9h*/ v46, /*ymm13h*/ v106, /*avx512*/ v117, /*out ymm9h*/ &v118, /*out xmm9*/ &v119, /*out avx512*/ &v120);
        __unknown("unlifted vpaddd", /*xmm10*/ v50, /*xmm14*/ v110, /*ymm10h*/ v49, /*ymm14h*/ v109, /*avx512*/ v120, /*out ymm10h*/ &v121, /*out xmm10*/ &v122, /*out avx512*/ &v123);
        __unknown("unlifted vpaddd", /*xmm11*/ v53, /*xmm15*/ v113, /*ymm11h*/ v52, /*ymm15h*/ v112, /*avx512*/ v123, /*out ymm11h*/ &v124, /*out xmm11*/ &v125, /*out avx512*/ &v126);
        __unknown("unlifted vpxord", /*xmm4*/ v28, /*xmm8*/ v116, /*ymm4h*/ v27, /*ymm8h*/ v115, /*avx512*/ v126, /*out ymm4h*/ &v127, /*out xmm4*/ &v128, /*out avx512*/ &v129);
        __unknown("unlifted vpxord", /*xmm5*/ v31, /*xmm9*/ v119, /*ymm5h*/ v30, /*ymm9h*/ v118, /*avx512*/ v129, /*out ymm5h*/ &v130, /*out xmm5*/ &v131, /*out avx512*/ &v132);
        __unknown("unlifted vpxord", /*xmm6*/ v34, /*xmm10*/ v122, /*ymm6h*/ v33, /*ymm10h*/ v121, /*avx512*/ v132, /*out ymm6h*/ &v133, /*out xmm6*/ &v134, /*out avx512*/ &v135);
        __unknown("unlifted vpxord", /*xmm7*/ v37, /*xmm11*/ v125, /*ymm7h*/ v36, /*ymm11h*/ v124, /*avx512*/ v135, /*out ymm7h*/ &v136, /*out xmm7*/ &v137, /*out avx512*/ &v138);
        __unknown("unlifted vprold", /*xmm4*/ v128, /*ymm4h*/ v127, /*avx512*/ v138, /*out ymm4h*/ &v139, /*out xmm4*/ &v140, /*out avx512*/ &v141);
        __unknown("unlifted vprold", /*xmm5*/ v131, /*ymm5h*/ v130, /*avx512*/ v141, /*out ymm5h*/ &v142, /*out xmm5*/ &v143, /*out avx512*/ &v144);
        __unknown("unlifted vprold", /*xmm6*/ v134, /*ymm6h*/ v133, /*avx512*/ v144, /*out ymm6h*/ &v145, /*out xmm6*/ &v146, /*out avx512*/ &v147);
        __unknown("unlifted vprold", /*xmm7*/ v137, /*ymm7h*/ v136, /*avx512*/ v147, /*out ymm7h*/ &v148, /*out xmm7*/ &v149, /*out avx512*/ &v150);
        __unknown("unlifted vpaddd", /*xmm0*/ v80, /*xmm4*/ v140, /*ymm0h*/ v79, /*ymm4h*/ v139, /*avx512*/ v150, /*out ymm0h*/ &v151, /*out xmm0*/ &v152, /*out avx512*/ &v153);
        __unknown("unlifted vpaddd", /*xmm1*/ v83, /*xmm5*/ v143, /*ymm1h*/ v82, /*ymm5h*/ v142, /*avx512*/ v153, /*out ymm1h*/ &v154, /*out xmm1*/ &v155, /*out avx512*/ &v156);
        __unknown("unlifted vpaddd", /*xmm2*/ v86, /*xmm6*/ v146, /*ymm2h*/ v85, /*ymm6h*/ v145, /*avx512*/ v156, /*out ymm2h*/ &v157, /*out xmm2*/ &v158, /*out avx512*/ &v159);
        __unknown("unlifted vpaddd", /*xmm3*/ v89, /*xmm7*/ v149, /*ymm3h*/ v88, /*ymm7h*/ v148, /*avx512*/ v159, /*out ymm3h*/ &v160, /*out xmm3*/ &v161, /*out avx512*/ &v162);
        __unknown("unlifted vpxord", /*xmm0*/ v152, /*xmm12*/ v104, /*ymm0h*/ v151, /*ymm12h*/ v103, /*avx512*/ v162, /*out ymm12h*/ &v163, /*out xmm12*/ &v164, /*out avx512*/ &v165);
        __unknown("unlifted vpxord", /*xmm1*/ v155, /*xmm13*/ v107, /*ymm1h*/ v154, /*ymm13h*/ v106, /*avx512*/ v165, /*out ymm13h*/ &v166, /*out xmm13*/ &v167, /*out avx512*/ &v168);
        __unknown("unlifted vpxord", /*xmm2*/ v158, /*xmm14*/ v110, /*ymm2h*/ v157, /*ymm14h*/ v109, /*avx512*/ v168, /*out ymm14h*/ &v169, /*out xmm14*/ &v170, /*out avx512*/ &v171);
        __unknown("unlifted vpxord", /*xmm3*/ v161, /*xmm15*/ v113, /*ymm3h*/ v160, /*ymm15h*/ v112, /*avx512*/ v171, /*out ymm15h*/ &v172, /*out xmm15*/ &v173, /*out avx512*/ &v174);
        __unknown("unlifted vprold", /*xmm12*/ v164, /*ymm12h*/ v163, /*avx512*/ v174, /*out ymm12h*/ &v175, /*out xmm12*/ &v176, /*out avx512*/ &v177);
        __unknown("unlifted vprold", /*xmm13*/ v167, /*ymm13h*/ v166, /*avx512*/ v177, /*out ymm13h*/ &v178, /*out xmm13*/ &v179, /*out avx512*/ &v180);
        __unknown("unlifted vprold", /*xmm14*/ v170, /*ymm14h*/ v169, /*avx512*/ v180, /*out ymm14h*/ &v181, /*out xmm14*/ &v182, /*out avx512*/ &v183);
        __unknown("unlifted vprold", /*xmm15*/ v173, /*ymm15h*/ v172, /*avx512*/ v183, /*out ymm15h*/ &v184, /*out xmm15*/ &v185, /*out avx512*/ &v186);
        __unknown("unlifted vpaddd", /*xmm8*/ v116, /*xmm12*/ v176, /*ymm8h*/ v115, /*ymm12h*/ v175, /*avx512*/ v186, /*out ymm8h*/ &v187, /*out xmm8*/ &v188, /*out avx512*/ &v189);
        __unknown("unlifted vpaddd", /*xmm9*/ v119, /*xmm13*/ v179, /*ymm9h*/ v118, /*ymm13h*/ v178, /*avx512*/ v189, /*out ymm9h*/ &v190, /*out xmm9*/ &v191, /*out avx512*/ &v192);
        __unknown("unlifted vpaddd", /*xmm10*/ v122, /*xmm14*/ v182, /*ymm10h*/ v121, /*ymm14h*/ v181, /*avx512*/ v192, /*out ymm10h*/ &v193, /*out xmm10*/ &v194, /*out avx512*/ &v195);
        __unknown("unlifted vpaddd", /*xmm11*/ v125, /*xmm15*/ v185, /*ymm11h*/ v124, /*ymm15h*/ v184, /*avx512*/ v195, /*out ymm11h*/ &v196, /*out xmm11*/ &v197, /*out avx512*/ &v198);
        __unknown("unlifted vpxord", /*xmm4*/ v140, /*xmm8*/ v188, /*ymm4h*/ v139, /*ymm8h*/ v187, /*avx512*/ v198, /*out ymm4h*/ &v199, /*out xmm4*/ &v200, /*out avx512*/ &v201);
        __unknown("unlifted vpxord", /*xmm5*/ v143, /*xmm9*/ v191, /*ymm5h*/ v142, /*ymm9h*/ v190, /*avx512*/ v201, /*out ymm5h*/ &v202, /*out xmm5*/ &v203, /*out avx512*/ &v204);
        __unknown("unlifted vpxord", /*xmm6*/ v146, /*xmm10*/ v194, /*ymm6h*/ v145, /*ymm10h*/ v193, /*avx512*/ v204, /*out ymm6h*/ &v205, /*out xmm6*/ &v206, /*out avx512*/ &v207);
        __unknown("unlifted vpxord", /*xmm7*/ v149, /*xmm11*/ v197, /*ymm7h*/ v148, /*ymm11h*/ v196, /*avx512*/ v207, /*out ymm7h*/ &v208, /*out xmm7*/ &v209, /*out avx512*/ &v210);
        __unknown("unlifted vprold", /*xmm4*/ v200, /*ymm4h*/ v199, /*avx512*/ v210, /*out ymm4h*/ &v211, /*out xmm4*/ &v212, /*out avx512*/ &v213);
        __unknown("unlifted vprold", /*xmm5*/ v203, /*ymm5h*/ v202, /*avx512*/ v213, /*out ymm5h*/ &v214, /*out xmm5*/ &v215, /*out avx512*/ &v216);
        __unknown("unlifted vprold", /*xmm6*/ v206, /*ymm6h*/ v205, /*avx512*/ v216, /*out ymm6h*/ &v217, /*out xmm6*/ &v218, /*out avx512*/ &v219);
        __unknown("unlifted vprold", /*xmm7*/ v209, /*ymm7h*/ v208, /*avx512*/ v219, /*out ymm7h*/ &v220, /*out xmm7*/ &v221, /*out avx512*/ &v222);
        __unknown("unlifted vpaddd", /*xmm0*/ v152, /*xmm5*/ v215, /*ymm0h*/ v151, /*ymm5h*/ v214, /*avx512*/ v222, /*out ymm0h*/ &v223, /*out xmm0*/ &v224, /*out avx512*/ &v225);
        __unknown("unlifted vpaddd", /*xmm1*/ v155, /*xmm6*/ v218, /*ymm1h*/ v154, /*ymm6h*/ v217, /*avx512*/ v225, /*out ymm1h*/ &v226, /*out xmm1*/ &v227, /*out avx512*/ &v228);
        __unknown("unlifted vpaddd", /*xmm2*/ v158, /*xmm7*/ v221, /*ymm2h*/ v157, /*ymm7h*/ v220, /*avx512*/ v228, /*out ymm2h*/ &v229, /*out xmm2*/ &v230, /*out avx512*/ &v231);
        __unknown("unlifted vpaddd", /*xmm3*/ v161, /*xmm4*/ v212, /*ymm3h*/ v160, /*ymm4h*/ v211, /*avx512*/ v231, /*out ymm3h*/ &v232, /*out xmm3*/ &v233, /*out avx512*/ &v234);
        __unknown("unlifted vpxord", /*xmm0*/ v224, /*xmm15*/ v185, /*ymm0h*/ v223, /*ymm15h*/ v184, /*avx512*/ v234, /*out ymm15h*/ &v235, /*out xmm15*/ &v236, /*out avx512*/ &v237);
        __unknown("unlifted vpxord", /*xmm1*/ v227, /*xmm12*/ v176, /*ymm1h*/ v226, /*ymm12h*/ v175, /*avx512*/ v237, /*out ymm12h*/ &v238, /*out xmm12*/ &v239, /*out avx512*/ &v240);
        __unknown("unlifted vpxord", /*xmm2*/ v230, /*xmm13*/ v179, /*ymm2h*/ v229, /*ymm13h*/ v178, /*avx512*/ v240, /*out ymm13h*/ &v241, /*out xmm13*/ &v242, /*out avx512*/ &v243);
        __unknown("unlifted vpxord", /*xmm3*/ v233, /*xmm14*/ v182, /*ymm3h*/ v232, /*ymm14h*/ v181, /*avx512*/ v243, /*out ymm14h*/ &v244, /*out xmm14*/ &v245, /*out avx512*/ &v246);
        __unknown("unlifted vprold", /*xmm15*/ v236, /*ymm15h*/ v235, /*avx512*/ v246, /*out ymm15h*/ &v247, /*out xmm15*/ &v248, /*out avx512*/ &v249);
        __unknown("unlifted vprold", /*xmm12*/ v239, /*ymm12h*/ v238, /*avx512*/ v249, /*out ymm12h*/ &v250, /*out xmm12*/ &v251, /*out avx512*/ &v252);
        __unknown("unlifted vprold", /*xmm13*/ v242, /*ymm13h*/ v241, /*avx512*/ v252, /*out ymm13h*/ &v253, /*out xmm13*/ &v254, /*out avx512*/ &v255);
        __unknown("unlifted vprold", /*xmm14*/ v245, /*ymm14h*/ v244, /*avx512*/ v255, /*out ymm14h*/ &v256, /*out xmm14*/ &v257, /*out avx512*/ &v258);
        __unknown("unlifted vpaddd", /*xmm10*/ v194, /*xmm15*/ v248, /*ymm10h*/ v193, /*ymm15h*/ v247, /*avx512*/ v258, /*out ymm10h*/ &v259, /*out xmm10*/ &v260, /*out avx512*/ &v261);
        __unknown("unlifted vpaddd", /*xmm11*/ v197, /*xmm12*/ v251, /*ymm11h*/ v196, /*ymm12h*/ v250, /*avx512*/ v261, /*out ymm11h*/ &v262, /*out xmm11*/ &v263, /*out avx512*/ &v264);
        __unknown("unlifted vpaddd", /*xmm8*/ v188, /*xmm13*/ v254, /*ymm8h*/ v187, /*ymm13h*/ v253, /*avx512*/ v264, /*out ymm8h*/ &v265, /*out xmm8*/ &v266, /*out avx512*/ &v267);
        __unknown("unlifted vpaddd", /*xmm9*/ v191, /*xmm14*/ v257, /*ymm9h*/ v190, /*ymm14h*/ v256, /*avx512*/ v267, /*out ymm9h*/ &v268, /*out xmm9*/ &v269, /*out avx512*/ &v270);
        __unknown("unlifted vpxord", /*xmm5*/ v215, /*xmm10*/ v260, /*ymm5h*/ v214, /*ymm10h*/ v259, /*avx512*/ v270, /*out ymm5h*/ &v271, /*out xmm5*/ &v272, /*out avx512*/ &v273);
        __unknown("unlifted vpxord", /*xmm6*/ v218, /*xmm11*/ v263, /*ymm6h*/ v217, /*ymm11h*/ v262, /*avx512*/ v273, /*out ymm6h*/ &v274, /*out xmm6*/ &v275, /*out avx512*/ &v276);
        __unknown("unlifted vpxord", /*xmm7*/ v221, /*xmm8*/ v266, /*ymm7h*/ v220, /*ymm8h*/ v265, /*avx512*/ v276, /*out ymm7h*/ &v277, /*out xmm7*/ &v278, /*out avx512*/ &v279);
        __unknown("unlifted vpxord", /*xmm4*/ v212, /*xmm9*/ v269, /*ymm4h*/ v211, /*ymm9h*/ v268, /*avx512*/ v279, /*out ymm4h*/ &v280, /*out xmm4*/ &v281, /*out avx512*/ &v282);
        __unknown("unlifted vprold", /*xmm5*/ v272, /*ymm5h*/ v271, /*avx512*/ v282, /*out ymm5h*/ &v283, /*out xmm5*/ &v284, /*out avx512*/ &v285);
        __unknown("unlifted vprold", /*xmm6*/ v275, /*ymm6h*/ v274, /*avx512*/ v285, /*out ymm6h*/ &v286, /*out xmm6*/ &v287, /*out avx512*/ &v288);
        __unknown("unlifted vprold", /*xmm7*/ v278, /*ymm7h*/ v277, /*avx512*/ v288, /*out ymm7h*/ &v289, /*out xmm7*/ &v290, /*out avx512*/ &v291);
        __unknown("unlifted vprold", /*xmm4*/ v281, /*ymm4h*/ v280, /*avx512*/ v291, /*out ymm4h*/ &v292, /*out xmm4*/ &v293, /*out avx512*/ &v294);
        __unknown("unlifted vpaddd", /*xmm0*/ v224, /*xmm5*/ v284, /*ymm0h*/ v223, /*ymm5h*/ v283, /*avx512*/ v294, /*out ymm0h*/ &v11, /*out xmm0*/ &v12, /*out avx512*/ &v295);
        __unknown("unlifted vpaddd", /*xmm1*/ v227, /*xmm6*/ v287, /*ymm1h*/ v226, /*ymm6h*/ v286, /*avx512*/ v295, /*out ymm1h*/ &v14, /*out xmm1*/ &v15, /*out avx512*/ &v296);
        __unknown("unlifted vpaddd", /*xmm2*/ v230, /*xmm7*/ v290, /*ymm2h*/ v229, /*ymm7h*/ v289, /*avx512*/ v296, /*out ymm2h*/ &v17, /*out xmm2*/ &v18, /*out avx512*/ &v297);
        __unknown("unlifted vpaddd", /*xmm3*/ v233, /*xmm4*/ v293, /*ymm3h*/ v232, /*ymm4h*/ v292, /*avx512*/ v297, /*out ymm3h*/ &v20, /*out xmm3*/ &v21, /*out avx512*/ &v298);
        __unknown("unlifted vpxord", /*xmm0*/ v12, /*xmm15*/ v248, /*ymm0h*/ v11, /*ymm15h*/ v247, /*avx512*/ v298, /*out ymm15h*/ &v299, /*out xmm15*/ &v300, /*out avx512*/ &v301);
        __unknown("unlifted vpxord", /*xmm1*/ v15, /*xmm12*/ v251, /*ymm1h*/ v14, /*ymm12h*/ v250, /*avx512*/ v301, /*out ymm12h*/ &v302, /*out xmm12*/ &v303, /*out avx512*/ &v304);
        __unknown("unlifted vpxord", /*xmm2*/ v18, /*xmm13*/ v254, /*ymm2h*/ v17, /*ymm13h*/ v253, /*avx512*/ v304, /*out ymm13h*/ &v305, /*out xmm13*/ &v306, /*out avx512*/ &v307);
        __unknown("unlifted vpxord", /*xmm3*/ v21, /*xmm14*/ v257, /*ymm3h*/ v20, /*ymm14h*/ v256, /*avx512*/ v307, /*out ymm14h*/ &v308, /*out xmm14*/ &v309, /*out avx512*/ &v310);
        __unknown("unlifted vprold", /*xmm15*/ v300, /*ymm15h*/ v299, /*avx512*/ v310, /*out ymm15h*/ &v68, /*out xmm15*/ &v69, /*out avx512*/ &v311);
        __unknown("unlifted vprold", /*xmm12*/ v303, /*ymm12h*/ v302, /*avx512*/ v311, /*out ymm12h*/ &v72, /*out xmm12*/ &v73, /*out avx512*/ &v312);
        __unknown("unlifted vprold", /*xmm13*/ v306, /*ymm13h*/ v305, /*avx512*/ v312, /*out ymm13h*/ &v62, /*out xmm13*/ &v63, /*out avx512*/ &v313);
        __unknown("unlifted vprold", /*xmm14*/ v309, /*ymm14h*/ v308, /*avx512*/ v313, /*out ymm14h*/ &v65, /*out xmm14*/ &v66, /*out avx512*/ &v314);
        __unknown("unlifted vpaddd", /*xmm10*/ v260, /*xmm15*/ v69, /*ymm10h*/ v259, /*ymm15h*/ v68, /*avx512*/ v314, /*out ymm10h*/ &v49, /*out xmm10*/ &v50, /*out avx512*/ &v315);
        __unknown("unlifted vpaddd", /*xmm11*/ v263, /*xmm12*/ v73, /*ymm11h*/ v262, /*ymm12h*/ v72, /*avx512*/ v315, /*out ymm11h*/ &v52, /*out xmm11*/ &v53, /*out avx512*/ &v316);
        __unknown("unlifted vpaddd", /*xmm8*/ v266, /*xmm13*/ v63, /*ymm8h*/ v265, /*ymm13h*/ v62, /*avx512*/ v316, /*out ymm8h*/ &v43, /*out xmm8*/ &v44, /*out avx512*/ &v317);
        __unknown("unlifted vpaddd", /*xmm9*/ v269, /*xmm14*/ v66, /*ymm9h*/ v268, /*ymm14h*/ v65, /*avx512*/ v317, /*out ymm9h*/ &v46, /*out xmm9*/ &v47, /*out avx512*/ &v318);
        __unknown("unlifted vpxord", /*xmm5*/ v284, /*xmm10*/ v50, /*ymm5h*/ v283, /*ymm10h*/ v49, /*avx512*/ v318, /*out ymm5h*/ &v319, /*out xmm5*/ &v320, /*out avx512*/ &v321);
        __unknown("unlifted vpxord", /*xmm6*/ v287, /*xmm11*/ v53, /*ymm6h*/ v286, /*ymm11h*/ v52, /*avx512*/ v321, /*out ymm6h*/ &v322, /*out xmm6*/ &v323, /*out avx512*/ &v324);
        __unknown("unlifted vpxord", /*xmm7*/ v290, /*xmm8*/ v44, /*ymm7h*/ v289, /*ymm8h*/ v43, /*avx512*/ v324, /*out ymm7h*/ &v325, /*out xmm7*/ &v326, /*out avx512*/ &v327);
        __unknown("unlifted vpxord", /*xmm4*/ v293, /*xmm9*/ v47, /*ymm4h*/ v292, /*ymm9h*/ v46, /*avx512*/ v327, /*out ymm4h*/ &v328, /*out xmm4*/ &v329, /*out avx512*/ &v330);
        __unknown("unlifted vprold", /*xmm5*/ v320, /*ymm5h*/ v319, /*avx512*/ v330, /*out ymm5h*/ &v30, /*out xmm5*/ &v31, /*out avx512*/ &v331);
        __unknown("unlifted vprold", /*xmm6*/ v323, /*ymm6h*/ v322, /*avx512*/ v331, /*out ymm6h*/ &v33, /*out xmm6*/ &v34, /*out avx512*/ &v332);
        __unknown("unlifted vprold", /*xmm7*/ v326, /*ymm7h*/ v325, /*avx512*/ v332, /*out ymm7h*/ &v36, /*out xmm7*/ &v37, /*out avx512*/ &v333);
        __unknown("unlifted vprold", /*xmm4*/ v329, /*ymm4h*/ v328, /*avx512*/ v333, /*out ymm4h*/ &v27, /*out xmm4*/ &v28, /*out avx512*/ &v77);
        if (v78 != 1) {
            v78 = v78 - 1;
            continue;
        }
        __unknown("unlifted vpaddd", /*xmm0*/ v12, /*ymm0h*/ v11, /*avx512*/ v77, /*out ymm0h*/ &v334, /*out xmm0*/ &v335, /*out avx512*/ &v336);
        __unknown("unlifted vpaddd", /*xmm1*/ v15, /*ymm1h*/ v14, /*avx512*/ v336, /*out ymm1h*/ &v337, /*out xmm1*/ &v338, /*out avx512*/ &v339);
        __unknown("unlifted vpaddd", /*xmm2*/ v18, /*ymm2h*/ v17, /*avx512*/ v339, /*out ymm2h*/ &v340, /*out xmm2*/ &v341, /*out avx512*/ &v342);
        __unknown("unlifted vpaddd", /*xmm3*/ v21, /*ymm3h*/ v20, /*avx512*/ v342, /*out ymm3h*/ &v343, /*out xmm3*/ &v344, /*out avx512*/ &v345);
        __unknown("unlifted vpunpckldq", /*xmm0*/ v335, /*xmm1*/ v338, /*ymm0h*/ v334, /*ymm1h*/ v337, /*avx512*/ v345, /*out avx512*/ &v346);
        __unknown("unlifted vpunpckldq", /*xmm2*/ v341, /*xmm3*/ v344, /*ymm2h*/ v340, /*ymm3h*/ v343, /*avx512*/ v346, /*out avx512*/ &v347);
        __unknown("unlifted vpunpckhdq", /*xmm0*/ v335, /*xmm1*/ v338, /*ymm0h*/ v334, /*ymm1h*/ v337, /*avx512*/ v347, /*out ymm0h*/ &v348, /*out xmm0*/ &v349, /*out avx512*/ &v350);
        __unknown("unlifted vpunpckhdq", /*xmm2*/ v341, /*xmm3*/ v344, /*ymm2h*/ v340, /*ymm3h*/ v343, /*avx512*/ v350, /*out ymm2h*/ &v351, /*out xmm2*/ &v352, /*out avx512*/ &v353);
        __unknown("unlifted vpunpcklqdq", /*avx512*/ v353, /*out ymm1h*/ &v354, /*out xmm1*/ &v355, /*out avx512*/ &v356);
        __unknown("unlifted vpunpckhqdq", /*avx512*/ v356, /*out avx512*/ &v357);
        __unknown("unlifted vpunpcklqdq", /*xmm0*/ v349, /*xmm2*/ v352, /*ymm0h*/ v348, /*ymm2h*/ v351, /*avx512*/ v357, /*out ymm3h*/ &v358, /*out xmm3*/ &v359, /*out avx512*/ &v360);
        __unknown("unlifted vpunpckhqdq", /*xmm0*/ v349, /*xmm2*/ v352, /*ymm0h*/ v348, /*ymm2h*/ v351, /*avx512*/ v360, /*out ymm0h*/ &v361, /*out xmm0*/ &v362, /*out avx512*/ &v363);
        __unknown("unlifted vpaddd", /*xmm4*/ v28, /*ymm4h*/ v27, /*avx512*/ v363, /*out ymm4h*/ &v364, /*out xmm4*/ &v365, /*out avx512*/ &v366);
        __unknown("unlifted vpaddd", /*xmm5*/ v31, /*ymm5h*/ v30, /*avx512*/ v366, /*out ymm5h*/ &v367, /*out xmm5*/ &v368, /*out avx512*/ &v369);
        __unknown("unlifted vpaddd", /*xmm6*/ v34, /*ymm6h*/ v33, /*avx512*/ v369, /*out ymm6h*/ &v370, /*out xmm6*/ &v371, /*out avx512*/ &v372);
        __unknown("unlifted vpaddd", /*xmm7*/ v37, /*ymm7h*/ v36, /*avx512*/ v372, /*out ymm7h*/ &v373, /*out xmm7*/ &v374, /*out avx512*/ &v375);
        __unknown("unlifted vpunpckldq", /*xmm4*/ v365, /*xmm5*/ v368, /*ymm4h*/ v364, /*ymm5h*/ v367, /*avx512*/ v375, /*out ymm2h*/ &v376, /*out xmm2*/ &v377, /*out avx512*/ &v378);
        __unknown("unlifted vpunpckldq", /*xmm6*/ v371, /*xmm7*/ v374, /*ymm6h*/ v370, /*ymm7h*/ v373, /*avx512*/ v378, /*out avx512*/ &v379);
        __unknown("unlifted vpunpckhdq", /*xmm4*/ v365, /*xmm5*/ v368, /*ymm4h*/ v364, /*ymm5h*/ v367, /*avx512*/ v379, /*out ymm4h*/ &v380, /*out xmm4*/ &v381, /*out avx512*/ &v382);
        __unknown("unlifted vpunpckhdq", /*xmm6*/ v371, /*xmm7*/ v374, /*ymm6h*/ v370, /*ymm7h*/ v373, /*avx512*/ v382, /*out ymm6h*/ &v383, /*out xmm6*/ &v384, /*out avx512*/ &v385);
        __unknown("unlifted vpunpcklqdq", /*xmm2*/ v377, /*ymm2h*/ v376, /*avx512*/ v385, /*out ymm5h*/ &v386, /*out xmm5*/ &v387, /*out avx512*/ &v388);
        __unknown("unlifted vpunpckhqdq", /*xmm2*/ v377, /*ymm2h*/ v376, /*avx512*/ v388, /*out ymm2h*/ &v389, /*out xmm2*/ &v390, /*out avx512*/ &v391);
        __unknown("unlifted vpunpcklqdq", /*xmm4*/ v381, /*xmm6*/ v384, /*ymm4h*/ v380, /*ymm6h*/ v383, /*avx512*/ v391, /*out ymm7h*/ &v392, /*out xmm7*/ &v393, /*out avx512*/ &v394);
        __unknown("unlifted vpunpckhqdq", /*xmm4*/ v381, /*xmm6*/ v384, /*ymm4h*/ v380, /*ymm6h*/ v383, /*avx512*/ v394, /*out ymm4h*/ &v395, /*out xmm4*/ &v396, /*out avx512*/ &v397);
        __unknown("unlifted vshufi32x4", /*xmm1*/ v355, /*xmm5*/ v387, /*ymm1h*/ v354, /*ymm5h*/ v386, /*avx512*/ v397, /*out avx512*/ &v398);
        __unknown("unlifted vshufi32x4", /*xmm1*/ v355, /*xmm5*/ v387, /*ymm1h*/ v354, /*ymm5h*/ v386, /*avx512*/ v398, /*out ymm5h*/ &v399, /*out xmm5*/ &v400, /*out avx512*/ &v401);
        __unknown("unlifted vshufi32x4", /*xmm2*/ v390, /*ymm2h*/ v389, /*avx512*/ v401, /*out ymm1h*/ &v402, /*out xmm1*/ &v403, /*out avx512*/ &v404);
        __unknown("unlifted vshufi32x4", /*xmm2*/ v390, /*ymm2h*/ v389, /*avx512*/ v404, /*out ymm2h*/ &v405, /*out xmm2*/ &v406, /*out avx512*/ &v407);
        __unknown("unlifted vshufi32x4", /*xmm3*/ v359, /*xmm7*/ v393, /*ymm3h*/ v358, /*ymm7h*/ v392, /*avx512*/ v407, /*out avx512*/ &v408);
        __unknown("unlifted vshufi32x4", /*xmm3*/ v359, /*xmm7*/ v393, /*ymm3h*/ v358, /*ymm7h*/ v392, /*avx512*/ v408, /*out ymm7h*/ &v409, /*out xmm7*/ &v410, /*out avx512*/ &v411);
        __unknown("unlifted vshufi32x4", /*xmm0*/ v362, /*xmm4*/ v396, /*ymm0h*/ v361, /*ymm4h*/ v395, /*avx512*/ v411, /*out ymm3h*/ &v412, /*out xmm3*/ &v413, /*out avx512*/ &v414);
        __unknown("unlifted vshufi32x4", /*xmm0*/ v362, /*xmm4*/ v396, /*ymm0h*/ v361, /*ymm4h*/ v395, /*avx512*/ v414, /*out ymm4h*/ &v415, /*out xmm4*/ &v416, /*out avx512*/ &v417);
        __unknown("unlifted vpaddd", /*xmm8*/ v44, /*ymm8h*/ v43, /*avx512*/ v417, /*out ymm8h*/ &v418, /*out xmm8*/ &v419, /*out avx512*/ &v420);
        __unknown("unlifted vpaddd", /*xmm9*/ v47, /*ymm9h*/ v46, /*avx512*/ v420, /*out ymm9h*/ &v421, /*out xmm9*/ &v422, /*out avx512*/ &v423);
        __unknown("unlifted vpaddd", /*xmm10*/ v50, /*ymm10h*/ v49, /*avx512*/ v423, /*out ymm10h*/ &v424, /*out xmm10*/ &v425, /*out avx512*/ &v426);
        __unknown("unlifted vpaddd", /*xmm11*/ v53, /*ymm11h*/ v52, /*avx512*/ v426, /*out ymm11h*/ &v427, /*out xmm11*/ &v428, /*out avx512*/ &v429);
        __unknown("unlifted vpunpckldq", /*xmm8*/ v419, /*xmm9*/ v422, /*ymm8h*/ v418, /*ymm9h*/ v421, /*avx512*/ v429, /*out ymm6h*/ &v430, /*out xmm6*/ &v431, /*out avx512*/ &v432);
        __unknown("unlifted vpunpckldq", /*xmm10*/ v425, /*xmm11*/ v428, /*ymm10h*/ v424, /*ymm11h*/ v427, /*avx512*/ v432, /*out ymm0h*/ &v433, /*out xmm0*/ &v434, /*out avx512*/ &v435);
        __unknown("unlifted vpunpckhdq", /*xmm8*/ v419, /*xmm9*/ v422, /*ymm8h*/ v418, /*ymm9h*/ v421, /*avx512*/ v435, /*out ymm8h*/ &v436, /*out xmm8*/ &v437, /*out avx512*/ &v438);
        __unknown("unlifted vpunpckhdq", /*xmm10*/ v425, /*xmm11*/ v428, /*ymm10h*/ v424, /*ymm11h*/ v427, /*avx512*/ v438, /*out ymm10h*/ &v439, /*out xmm10*/ &v440, /*out avx512*/ &v441);
        __unknown("unlifted vpunpcklqdq", /*xmm0*/ v434, /*xmm6*/ v431, /*ymm0h*/ v433, /*ymm6h*/ v430, /*avx512*/ v441, /*out ymm9h*/ &v442, /*out xmm9*/ &v443, /*out avx512*/ &v444);
        __unknown("unlifted vpunpckhqdq", /*xmm0*/ v434, /*xmm6*/ v431, /*ymm0h*/ v433, /*ymm6h*/ v430, /*avx512*/ v444, /*out ymm6h*/ &v445, /*out xmm6*/ &v446, /*out avx512*/ &v447);
        __unknown("unlifted vpunpcklqdq", /*xmm8*/ v437, /*xmm10*/ v440, /*ymm8h*/ v436, /*ymm10h*/ v439, /*avx512*/ v447, /*out ymm11h*/ &v448, /*out xmm11*/ &v449, /*out avx512*/ &v450);
        __unknown("unlifted vpunpckhqdq", /*xmm8*/ v437, /*xmm10*/ v440, /*ymm8h*/ v436, /*ymm10h*/ v439, /*avx512*/ v450, /*out ymm8h*/ &v451, /*out xmm8*/ &v452, /*out avx512*/ &v453);
        __unknown("unlifted vpaddd", /*xmm12*/ v73, /*ymm12h*/ v72, /*avx512*/ v453, /*out ymm12h*/ &v454, /*out xmm12*/ &v455, /*out avx512*/ &v456);
        __unknown("unlifted vpaddd", /*xmm13*/ v63, /*ymm13h*/ v62, /*avx512*/ v456, /*out ymm13h*/ &v457, /*out xmm13*/ &v458, /*out avx512*/ &v459);
        __unknown("unlifted vpaddd", /*xmm14*/ v66, /*ymm14h*/ v65, /*avx512*/ v459, /*out ymm14h*/ &v460, /*out xmm14*/ &v461, /*out avx512*/ &v462);
        __unknown("unlifted vpaddd", /*xmm15*/ v69, /*ymm15h*/ v68, /*avx512*/ v462, /*out ymm15h*/ &v463, /*out xmm15*/ &v464, /*out avx512*/ &v465);
        __unknown("unlifted vpunpckldq", /*xmm12*/ v455, /*xmm13*/ v458, /*ymm12h*/ v454, /*ymm13h*/ v457, /*avx512*/ v465, /*out ymm10h*/ &v466, /*out xmm10*/ &v467, /*out avx512*/ &v468);
        __unknown("unlifted vpunpckldq", /*xmm14*/ v461, /*xmm15*/ v464, /*ymm14h*/ v460, /*ymm15h*/ v463, /*avx512*/ v468, /*out ymm0h*/ &v469, /*out xmm0*/ &v470, /*out avx512*/ &v471);
        __unknown("unlifted vpunpckhdq", /*xmm12*/ v455, /*xmm13*/ v458, /*ymm12h*/ v454, /*ymm13h*/ v457, /*avx512*/ v471, /*out ymm12h*/ &v472, /*out xmm12*/ &v473, /*out avx512*/ &v474);
        __unknown("unlifted vpunpckhdq", /*xmm14*/ v461, /*xmm15*/ v464, /*ymm14h*/ v460, /*ymm15h*/ v463, /*avx512*/ v474, /*out ymm14h*/ &v475, /*out xmm14*/ &v476, /*out avx512*/ &v477);
        __unknown("unlifted vpunpcklqdq", /*xmm0*/ v470, /*xmm10*/ v467, /*ymm0h*/ v469, /*ymm10h*/ v466, /*avx512*/ v477, /*out ymm13h*/ &v478, /*out xmm13*/ &v479, /*out avx512*/ &v480);
        __unknown("unlifted vpunpckhqdq", /*xmm0*/ v470, /*xmm10*/ v467, /*ymm0h*/ v469, /*ymm10h*/ v466, /*avx512*/ v480, /*out ymm10h*/ &v481, /*out xmm10*/ &v482, /*out avx512*/ &v483);
        __unknown("unlifted vpunpcklqdq", /*xmm12*/ v473, /*xmm14*/ v476, /*ymm12h*/ v472, /*ymm14h*/ v475, /*avx512*/ v483, /*out ymm15h*/ &v484, /*out xmm15*/ &v485, /*out avx512*/ &v486);
        __unknown("unlifted vpunpckhqdq", /*xmm12*/ v473, /*xmm14*/ v476, /*ymm12h*/ v472, /*ymm14h*/ v475, /*avx512*/ v486, /*out ymm12h*/ &v487, /*out xmm12*/ &v488, /*out avx512*/ &v489);
        __unknown("unlifted vshufi32x4", /*xmm9*/ v443, /*xmm13*/ v479, /*ymm9h*/ v442, /*ymm13h*/ v478, /*avx512*/ v489, /*out ymm0h*/ &v490, /*out xmm0*/ &v491, /*out avx512*/ &v492);
        __unknown("unlifted vshufi32x4", /*xmm9*/ v443, /*xmm13*/ v479, /*ymm9h*/ v442, /*ymm13h*/ v478, /*avx512*/ v492, /*out ymm13h*/ &v493, /*out xmm13*/ &v494, /*out avx512*/ &v495);
        __unknown("unlifted vshufi32x4", /*xmm6*/ v446, /*xmm10*/ v482, /*ymm6h*/ v445, /*ymm10h*/ v481, /*avx512*/ v495, /*out ymm9h*/ &v496, /*out xmm9*/ &v497, /*out avx512*/ &v498);
        __unknown("unlifted vshufi32x4", /*xmm6*/ v446, /*xmm10*/ v482, /*ymm6h*/ v445, /*ymm10h*/ v481, /*avx512*/ v498, /*out ymm10h*/ &v499, /*out xmm10*/ &v500, /*out avx512*/ &v501);
        __unknown("unlifted vshufi32x4", /*xmm11*/ v449, /*xmm15*/ v485, /*ymm11h*/ v448, /*ymm15h*/ v484, /*avx512*/ v501, /*out ymm6h*/ &v502, /*out xmm6*/ &v503, /*out avx512*/ &v504);
        __unknown("unlifted vshufi32x4", /*xmm11*/ v449, /*xmm15*/ v485, /*ymm11h*/ v448, /*ymm15h*/ v484, /*avx512*/ v504, /*out ymm15h*/ &v505, /*out xmm15*/ &v506, /*out avx512*/ &v507);
        __unknown("unlifted vshufi32x4", /*xmm8*/ v452, /*xmm12*/ v488, /*ymm8h*/ v451, /*ymm12h*/ v487, /*avx512*/ v507, /*out ymm11h*/ &v508, /*out xmm11*/ &v509, /*out avx512*/ &v510);
        __unknown("unlifted vshufi32x4", /*xmm8*/ v452, /*xmm12*/ v488, /*ymm8h*/ v451, /*ymm12h*/ v487, /*avx512*/ v510, /*out ymm12h*/ &v511, /*out xmm12*/ &v512, /*out avx512*/ &v513);
        __unknown("unlifted vshufi32x4", /*xmm0*/ v491, /*ymm0h*/ v490, /*avx512*/ v513, /*out avx512*/ &v514);
        __unknown("unlifted vshufi32x4", /*xmm0*/ v491, /*ymm0h*/ v490, /*avx512*/ v514, /*out avx512*/ &v515);
        __unknown("unlifted vshufi32x4", /*xmm5*/ v400, /*xmm13*/ v494, /*ymm5h*/ v399, /*ymm13h*/ v493, /*avx512*/ v515, /*out ymm0h*/ &v516, /*out xmm0*/ &v517, /*out avx512*/ &v518);
        __unknown("unlifted vshufi32x4", /*xmm5*/ v400, /*xmm13*/ v494, /*ymm5h*/ v399, /*ymm13h*/ v493, /*avx512*/ v518, /*out ymm13h*/ &v519, /*out xmm13*/ &v520, /*out avx512*/ &v521);
        __unknown("unlifted vshufi32x4", /*xmm1*/ v403, /*xmm9*/ v497, /*ymm1h*/ v402, /*ymm9h*/ v496, /*avx512*/ v521, /*out avx512*/ &v522);
        __unknown("unlifted vshufi32x4", /*xmm1*/ v403, /*xmm9*/ v497, /*ymm1h*/ v402, /*ymm9h*/ v496, /*avx512*/ v522, /*out ymm1h*/ &v523, /*out xmm1*/ &v524, /*out avx512*/ &v525);
        __unknown("unlifted vshufi32x4", /*xmm2*/ v406, /*xmm10*/ v500, /*ymm2h*/ v405, /*ymm10h*/ v499, /*avx512*/ v525, /*out ymm9h*/ &v526, /*out xmm9*/ &v527, /*out avx512*/ &v528);
        __unknown("unlifted vshufi32x4", /*xmm2*/ v406, /*xmm10*/ v500, /*ymm2h*/ v405, /*ymm10h*/ v499, /*avx512*/ v528, /*out ymm10h*/ &v529, /*out xmm10*/ &v530, /*out avx512*/ &v531);
        __unknown("unlifted vshufi32x4", /*xmm6*/ v503, /*ymm6h*/ v502, /*avx512*/ v531, /*out ymm14h*/ &v532, /*out xmm14*/ &v533, /*out avx512*/ &v534);
        __unknown("unlifted vshufi32x4", /*xmm6*/ v503, /*ymm6h*/ v502, /*avx512*/ v534, /*out avx512*/ &v535);
        __unknown("unlifted vshufi32x4", /*xmm7*/ v410, /*xmm15*/ v506, /*ymm7h*/ v409, /*ymm15h*/ v505, /*avx512*/ v535, /*out ymm6h*/ &v536, /*out xmm6*/ &v537, /*out avx512*/ &v538);
        __unknown("unlifted vshufi32x4", /*xmm7*/ v410, /*xmm15*/ v506, /*ymm7h*/ v409, /*ymm15h*/ v505, /*avx512*/ v538, /*out ymm15h*/ &v539, /*out xmm15*/ &v540, /*out avx512*/ &v541);
        __unknown("unlifted vshufi32x4", /*xmm3*/ v413, /*xmm11*/ v509, /*ymm3h*/ v412, /*ymm11h*/ v508, /*avx512*/ v541, /*out ymm8h*/ &v542, /*out xmm8*/ &v543, /*out avx512*/ &v544);
        __unknown("unlifted vshufi32x4", /*xmm3*/ v413, /*xmm11*/ v509, /*ymm3h*/ v412, /*ymm11h*/ v508, /*avx512*/ v544, /*out ymm3h*/ &v545, /*out xmm3*/ &v546, /*out avx512*/ &v547);
        __unknown("unlifted vshufi32x4", /*xmm4*/ v416, /*xmm12*/ v512, /*ymm4h*/ v415, /*ymm12h*/ v511, /*avx512*/ v547, /*out ymm11h*/ &v548, /*out xmm11*/ &v549, /*out avx512*/ &v550);
        __unknown("unlifted vshufi32x4", /*xmm4*/ v416, /*xmm12*/ v512, /*ymm4h*/ v415, /*ymm12h*/ v511, /*avx512*/ v550, /*out ymm12h*/ &v551, /*out xmm12*/ &v552, /*out avx512*/ &v553);
        if (a2 < 1024) {
            v554 = rdi - (uint64_t)rsi;
            if (a2 >= 64) {
                __unknown("unlifted vpxord mem=read", /*rsi*/ rsi, /*avx512*/ v553, /*out avx512*/ &v555);
                __unknown("unlifted vmovdqu32 mem=rw", /*rsi*/ rsi, /*rdi*/ v554, /*avx512*/ v555);
                if (a2 == 64) break;
                __unknown("unlifted vmovdqa32", /*avx512*/ v555, /*out avx512*/ &v553);
                v556 = rsi + 64;
                if (a2 < 128) {
                    rsi = v556;
                } else {
                    __unknown("unlifted vpxord mem=read", /*rsi*/ v556, /*avx512*/ v553, /*out avx512*/ &v557);
                    __unknown("unlifted vmovdqu32 mem=rw", /*rsi*/ v556, /*rdi*/ v554, /*avx512*/ v557);
                    if (a2 == 128) break;
                    __unknown("unlifted vmovdqa32", /*xmm14*/ v533, /*ymm14h*/ v532, /*avx512*/ v557, /*out avx512*/ &v553);
                    v558 = rsi + 128;
                    if (a2 < 192) {
                        rsi = v558;
                    } else {
                        __unknown("unlifted vpxord mem=read", /*rsi*/ v558, /*xmm14*/ v533, /*ymm14h*/ v532, /*avx512*/ v553, /*out avx512*/ &v559, /*out ymm14h*/ &v560, /*out xmm14*/ &v561);
                        __unknown("unlifted vmovdqu32 mem=rw", /*rsi*/ v558, /*rdi*/ v554, /*xmm14*/ v561, /*ymm14h*/ v560, /*avx512*/ v559);
                        if (a2 == 192) break;
                        __unknown("unlifted vmovdqa32", /*xmm8*/ v543, /*ymm8h*/ v542, /*avx512*/ v559, /*out avx512*/ &v553);
                        v562 = rsi + 192;
                        if (a2 < 256) {
                            rsi = v562;
                        } else {
                            __unknown("unlifted vpxord mem=read", /*rsi*/ v562, /*xmm8*/ v543, /*ymm8h*/ v542, /*avx512*/ v553, /*out avx512*/ &v563, /*out ymm8h*/ &v564, /*out xmm8*/ &v565);
                            __unknown("unlifted vmovdqu32 mem=rw", /*rsi*/ v562, /*rdi*/ v554, /*xmm8*/ v565, /*ymm8h*/ v564, /*avx512*/ v563);
                            if (a2 == 256) break;
                            __unknown("unlifted vmovdqa32", /*avx512*/ v563, /*out avx512*/ &v553);
                            v566 = rsi + 256;
                            if (a2 < 320) {
                                rsi = v566;
                            } else {
                                __unknown("unlifted vpxord mem=read", /*rsi*/ v566, /*avx512*/ v553, /*out avx512*/ &v567);
                                __unknown("unlifted vmovdqu32 mem=rw", /*rsi*/ v566, /*rdi*/ v554, /*avx512*/ v567);
                                if (a2 == 320) break;
                                __unknown("unlifted vmovdqa32", /*xmm1*/ v524, /*ymm1h*/ v523, /*avx512*/ v567, /*out avx512*/ &v553);
                                v568 = rsi + 320;
                                if (a2 < 384) {
                                    rsi = v568;
                                } else {
                                    __unknown("unlifted vpxord mem=read", /*rsi*/ v568, /*xmm1*/ v524, /*ymm1h*/ v523, /*avx512*/ v553, /*out avx512*/ &v569, /*out ymm1h*/ &v570, /*out xmm1*/ &v571);
                                    __unknown("unlifted vmovdqu32 mem=rw", /*rsi*/ v568, /*rdi*/ v554, /*xmm1*/ v571, /*ymm1h*/ v570, /*avx512*/ v569);
                                    if (a2 == 384) break;
                                    __unknown("unlifted vmovdqa32", /*avx512*/ v569, /*out avx512*/ &v553);
                                    v572 = rsi + 384;
                                    if (a2 < 448) {
                                        rsi = v572;
                                    } else {
                                        __unknown("unlifted vpxord mem=read", /*rsi*/ v572, /*avx512*/ v553, /*out avx512*/ &v573);
                                        __unknown("unlifted vmovdqu32 mem=rw", /*rsi*/ v572, /*rdi*/ v554, /*avx512*/ v573);
                                        if (a2 == 448) break;
                                        __unknown("unlifted vmovdqa32", /*xmm3*/ v546, /*ymm3h*/ v545, /*avx512*/ v573, /*out avx512*/ &v553);
                                        v574 = rsi + 448;
                                        if (a2 < 512) {
                                            rsi = v574;
                                        } else {
                                            __unknown("unlifted vpxord mem=read", /*rsi*/ v574, /*xmm3*/ v546, /*ymm3h*/ v545, /*avx512*/ v553, /*out avx512*/ &v575, /*out ymm3h*/ &v576, /*out xmm3*/ &v577);
                                            __unknown("unlifted vmovdqu32 mem=rw", /*rsi*/ v574, /*rdi*/ v554, /*xmm3*/ v577, /*ymm3h*/ v576, /*avx512*/ v575);
                                            if (a2 == 512) break;
                                            __unknown("unlifted vmovdqa32", /*xmm0*/ v517, /*ymm0h*/ v516, /*avx512*/ v575, /*out avx512*/ &v553);
                                            v578 = rsi + 512;
                                            if (a2 < 576) {
                                                rsi = v578;
                                            } else {
                                                __unknown("unlifted vpxord mem=read", /*rsi*/ v578, /*xmm0*/ v517, /*ymm0h*/ v516, /*avx512*/ v553, /*out avx512*/ &v579, /*out ymm0h*/ &v580, /*out xmm0*/ &v581);
                                                __unknown("unlifted vmovdqu32 mem=rw", /*rsi*/ v578, /*rdi*/ v554, /*xmm0*/ v581, /*ymm0h*/ v580, /*avx512*/ v579);
                                                if (a2 == 576) break;
                                                __unknown("unlifted vmovdqa32", /*xmm9*/ v527, /*ymm9h*/ v526, /*avx512*/ v579, /*out avx512*/ &v553);
                                                v582 = rsi + 576;
                                                if (a2 < 640) {
                                                    rsi = v582;
                                                } else {
                                                    __unknown("unlifted vpxord mem=read", /*rsi*/ v582, /*xmm9*/ v527, /*ymm9h*/ v526, /*avx512*/ v553, /*out avx512*/ &v583, /*out ymm9h*/ &v584, /*out xmm9*/ &v585);
                                                    __unknown("unlifted vmovdqu32 mem=rw", /*rsi*/ v582, /*rdi*/ v554, /*xmm9*/ v585, /*ymm9h*/ v584, /*avx512*/ v583);
                                                    if (a2 == 640) break;
                                                    __unknown("unlifted vmovdqa32", /*xmm6*/ v537, /*ymm6h*/ v536, /*avx512*/ v583, /*out avx512*/ &v553);
                                                    v586 = rsi + 640;
                                                    if (a2 < 704) {
                                                        rsi = v586;
                                                    } else {
                                                        __unknown("unlifted vpxord mem=read", /*rsi*/ v586, /*xmm6*/ v537, /*ymm6h*/ v536, /*avx512*/ v553, /*out avx512*/ &v587, /*out ymm6h*/ &v588, /*out xmm6*/ &v589);
                                                        __unknown("unlifted vmovdqu32 mem=rw", /*rsi*/ v586, /*rdi*/ v554, /*xmm6*/ v589, /*ymm6h*/ v588, /*avx512*/ v587);
                                                        if (a2 == 704) break;
                                                        __unknown("unlifted vmovdqa32", /*xmm11*/ v549, /*ymm11h*/ v548, /*avx512*/ v587, /*out avx512*/ &v553);
                                                        v590 = rsi + 704;
                                                        if (a2 < 768) {
                                                            rsi = v590;
                                                        } else {
                                                            __unknown("unlifted vpxord mem=read", /*rsi*/ v590, /*xmm11*/ v549, /*ymm11h*/ v548, /*avx512*/ v553, /*out avx512*/ &v591, /*out ymm11h*/ &v592, /*out xmm11*/ &v593);
                                                            __unknown("unlifted vmovdqu32 mem=rw", /*rsi*/ v590, /*rdi*/ v554, /*xmm11*/ v593, /*ymm11h*/ v592, /*avx512*/ v591);
                                                            if (a2 == 768) break;
                                                            __unknown("unlifted vmovdqa32", /*xmm13*/ v520, /*ymm13h*/ v519, /*avx512*/ v591, /*out avx512*/ &v553);
                                                            v594 = rsi + 768;
                                                            if (a2 < 832) {
                                                                rsi = v594;
                                                            } else {
                                                                __unknown("unlifted vpxord mem=read", /*rsi*/ v594, /*xmm13*/ v520, /*ymm13h*/ v519, /*avx512*/ v553, /*out avx512*/ &v595, /*out ymm13h*/ &v596, /*out xmm13*/ &v597);
                                                                __unknown("unlifted vmovdqu32 mem=rw", /*rsi*/ v594, /*rdi*/ v554, /*xmm13*/ v597, /*ymm13h*/ v596, /*avx512*/ v595);
                                                                if (a2 == 832) break;
                                                                __unknown("unlifted vmovdqa32", /*xmm10*/ v530, /*ymm10h*/ v529, /*avx512*/ v595, /*out avx512*/ &v553);
                                                                v598 = rsi + 832;
                                                                if (a2 < 896) {
                                                                    rsi = v598;
                                                                } else {
                                                                    __unknown("unlifted vpxord mem=read", /*rsi*/ v598, /*xmm10*/ v530, /*ymm10h*/ v529, /*avx512*/ v553, /*out avx512*/ &v599, /*out ymm10h*/ &v600, /*out xmm10*/ &v601);
                                                                    __unknown("unlifted vmovdqu32 mem=rw", /*rsi*/ v598, /*rdi*/ v554, /*xmm10*/ v601, /*ymm10h*/ v600, /*avx512*/ v599);
                                                                    if (a2 == 896) break;
                                                                    __unknown("unlifted vmovdqa32", /*xmm15*/ v540, /*ymm15h*/ v539, /*avx512*/ v599, /*out avx512*/ &v553);
                                                                    v602 = rsi + 896;
                                                                    if (a2 < 960) {
                                                                        rsi = v602;
                                                                    } else {
                                                                        __unknown("unlifted vpxord mem=read", /*rsi*/ v602, /*xmm15*/ v540, /*ymm15h*/ v539, /*avx512*/ v553, /*out avx512*/ &v603, /*out ymm15h*/ &v604, /*out xmm15*/ &v605);
                                                                        __unknown("unlifted vmovdqu32 mem=rw", /*rsi*/ v602, /*rdi*/ v554, /*xmm15*/ v605, /*ymm15h*/ v604, /*avx512*/ v603);
                                                                        if (a2 == 960) break;
                                                                        __unknown("unlifted vmovdqa32", /*xmm12*/ v552, /*ymm12h*/ v551, /*avx512*/ v603, /*out avx512*/ &v553);
                                                                        rsi = rsi + 960;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            __unknown("unlifted vmovdqa32 mem=rw", /*rsp*/ v1, /*avx512*/ v553);
            v606 = 0;
            v607 = a2 & 0x3f;
            do {
                v608 = v606 + 1;
                *(uint8_t *)(rsi + v554 + v608 - 1) = *(uint8_t *)(rsi + v606) ^ (uint32_t)*(uint8_t *)(v1 + v606);
                v606 = v608;
                v607 = v607 - 1;
            } while (v607 != 0);
            __unknown("unlifted vpxord", /*out avx512*/ &v609);
            __unknown("unlifted vmovdqa32 mem=rw", /*rsp*/ v1, /*avx512*/ v609);
            break;
        }
        __unknown("unlifted vpxord mem=read", /*rsi*/ rsi, /*avx512*/ v553, /*out avx512*/ &v610);
        __unknown("unlifted vpxord mem=read", /*rsi*/ rsi, /*avx512*/ v610, /*out avx512*/ &v611);
        __unknown("unlifted vpxord mem=read", /*rsi*/ rsi, /*xmm14*/ v533, /*ymm14h*/ v532, /*avx512*/ v611, /*out ymm14h*/ &v612, /*out xmm14*/ &v613, /*out avx512*/ &v614);
        __unknown("unlifted vpxord mem=read", /*rsi*/ rsi, /*xmm8*/ v543, /*ymm8h*/ v542, /*avx512*/ v614, /*out ymm8h*/ &v615, /*out xmm8*/ &v616, /*out avx512*/ &v617);
        __unknown("unlifted vmovdqu32 mem=rw", /*rdi*/ rdi, /*avx512*/ v617);
        __unknown("unlifted vmovdqu32 mem=rw", /*rdi*/ rdi, /*avx512*/ v617);
        __unknown("unlifted vmovdqu32 mem=rw", /*rdi*/ rdi, /*xmm14*/ v613, /*ymm14h*/ v612, /*avx512*/ v617);
        __unknown("unlifted vmovdqu32 mem=rw", /*rdi*/ rdi, /*xmm8*/ v616, /*ymm8h*/ v615, /*avx512*/ v617);
        __unknown("unlifted vpxord mem=read", /*rsi*/ rsi, /*avx512*/ v617, /*out avx512*/ &v618);
        __unknown("unlifted vpxord mem=read", /*rsi*/ rsi, /*xmm1*/ v524, /*ymm1h*/ v523, /*avx512*/ v618, /*out ymm1h*/ &v619, /*out xmm1*/ &v620, /*out avx512*/ &v621);
        __unknown("unlifted vpxord mem=read", /*rsi*/ rsi, /*avx512*/ v621, /*out avx512*/ &v622);
        __unknown("unlifted vpxord mem=read", /*rsi*/ rsi, /*xmm3*/ v546, /*ymm3h*/ v545, /*avx512*/ v622, /*out ymm3h*/ &v623, /*out xmm3*/ &v624, /*out avx512*/ &v625);
        __unknown("unlifted vmovdqu32 mem=rw", /*rdi*/ rdi, /*avx512*/ v625);
        __unknown("unlifted vmovdqu32 mem=rw", /*rdi*/ rdi, /*xmm1*/ v620, /*ymm1h*/ v619, /*avx512*/ v625);
        __unknown("unlifted vmovdqu32 mem=rw", /*rdi*/ rdi, /*avx512*/ v625);
        __unknown("unlifted vmovdqu32 mem=rw", /*rdi*/ rdi, /*xmm3*/ v624, /*ymm3h*/ v623, /*avx512*/ v625);
        __unknown("unlifted vpxord mem=read", /*rsi*/ rsi, /*xmm0*/ v517, /*ymm0h*/ v516, /*avx512*/ v625, /*out ymm0h*/ &v626, /*out xmm0*/ &v627, /*out avx512*/ &v628);
        __unknown("unlifted vpxord mem=read", /*rsi*/ rsi, /*xmm9*/ v527, /*ymm9h*/ v526, /*avx512*/ v628, /*out ymm9h*/ &v629, /*out xmm9*/ &v630, /*out avx512*/ &v631);
        __unknown("unlifted vpxord mem=read", /*rsi*/ rsi, /*xmm6*/ v537, /*ymm6h*/ v536, /*avx512*/ v631, /*out ymm6h*/ &v632, /*out xmm6*/ &v633, /*out avx512*/ &v634);
        __unknown("unlifted vpxord mem=read", /*rsi*/ rsi, /*xmm11*/ v549, /*ymm11h*/ v548, /*avx512*/ v634, /*out ymm11h*/ &v635, /*out xmm11*/ &v636, /*out avx512*/ &v637);
        __unknown("unlifted vmovdqu32 mem=rw", /*rdi*/ rdi, /*xmm0*/ v627, /*ymm0h*/ v626, /*avx512*/ v637);
        __unknown("unlifted vmovdqu32 mem=rw", /*rdi*/ rdi, /*xmm9*/ v630, /*ymm9h*/ v629, /*avx512*/ v637);
        __unknown("unlifted vmovdqu32 mem=rw", /*rdi*/ rdi, /*xmm6*/ v633, /*ymm6h*/ v632, /*avx512*/ v637);
        __unknown("unlifted vmovdqu32 mem=rw", /*rdi*/ rdi, /*xmm11*/ v636, /*ymm11h*/ v635, /*avx512*/ v637);
        __unknown("unlifted vpxord mem=read", /*rsi*/ rsi, /*xmm13*/ v520, /*ymm13h*/ v519, /*avx512*/ v637, /*out ymm13h*/ &v638, /*out xmm13*/ &v639, /*out avx512*/ &v640);
        __unknown("unlifted vpxord mem=read", /*rsi*/ rsi, /*xmm10*/ v530, /*ymm10h*/ v529, /*avx512*/ v640, /*out ymm10h*/ &v641, /*out xmm10*/ &v642, /*out avx512*/ &v643);
        __unknown("unlifted vpxord mem=read", /*rsi*/ rsi, /*xmm15*/ v540, /*ymm15h*/ v539, /*avx512*/ v643, /*out ymm15h*/ &v644, /*out xmm15*/ &v645, /*out avx512*/ &v646);
        __unknown("unlifted vpxord mem=read", /*rsi*/ rsi, /*xmm12*/ v552, /*ymm12h*/ v551, /*avx512*/ v646, /*out ymm12h*/ &v647, /*out xmm12*/ &v648, /*out avx512*/ &v649);
        __unknown("unlifted vmovdqu32 mem=rw", /*rdi*/ rdi, /*xmm13*/ v639, /*ymm13h*/ v638, /*avx512*/ v649);
        __unknown("unlifted vmovdqu32 mem=rw", /*rdi*/ rdi, /*xmm10*/ v642, /*ymm10h*/ v641, /*avx512*/ v649);
        __unknown("unlifted vmovdqu32 mem=rw", /*rdi*/ rdi, /*xmm15*/ v645, /*ymm15h*/ v644, /*avx512*/ v649);
        __unknown("unlifted vmovdqu32 mem=rw", /*rdi*/ rdi, /*xmm12*/ v648, /*ymm12h*/ v647, /*avx512*/ v649);
        if (a2 == 1024) break;
        __unknown("unlifted vpbroadcastd mem=read", /*r10*/ 0x140078880, /*out ymm0h*/ &v11, /*out xmm0*/ &v12);
        __unknown("unlifted vpbroadcastd mem=read", /*r10*/ 0x140078880, /*out ymm1h*/ &v14, /*out xmm1*/ &v15);
        __unknown("unlifted vpbroadcastd mem=read", /*r10*/ 0x140078880, /*out ymm2h*/ &v17, /*out xmm2*/ &v18);
        __unknown("unlifted vpbroadcastd mem=read", /*r10*/ 0x140078880, /*out ymm3h*/ &v20, /*out xmm3*/ &v21, /*out avx512*/ &v650);
        __unknown("unlifted vpaddd mem=read", /*avx512*/ v650, /*out avx512*/ &v651);
        __unknown("unlifted vmovdqa64", /*avx512*/ v651, /*out ymm4h*/ &v27, /*out xmm4*/ &v28, /*out avx512*/ &v652);
        __unknown("unlifted vmovdqa64", /*avx512*/ v652, /*out ymm5h*/ &v30, /*out xmm5*/ &v31, /*out avx512*/ &v653);
        __unknown("unlifted vmovdqa64", /*avx512*/ v653, /*out ymm6h*/ &v33, /*out xmm6*/ &v34, /*out avx512*/ &v654);
        __unknown("unlifted vmovdqa64", /*avx512*/ v654, /*out ymm7h*/ &v36, /*out xmm7*/ &v37, /*out avx512*/ &v655);
        __unknown("unlifted vmovdqa64", /*avx512*/ v655, /*out ymm8h*/ &v43, /*out xmm8*/ &v44, /*out avx512*/ &v656);
        __unknown("unlifted vmovdqa64", /*avx512*/ v656, /*out ymm9h*/ &v46, /*out xmm9*/ &v47, /*out avx512*/ &v657);
        __unknown("unlifted vmovdqa64", /*avx512*/ v657, /*out ymm10h*/ &v49, /*out xmm10*/ &v50, /*out avx512*/ &v658);
        __unknown("unlifted vmovdqa64", /*avx512*/ v658, /*out ymm11h*/ &v52, /*out xmm11*/ &v53, /*out avx512*/ &v659);
        __unknown("unlifted vmovdqa64", /*avx512*/ v659, /*out ymm12h*/ &v72, /*out xmm12*/ &v73, /*out avx512*/ &v660);
        __unknown("unlifted vmovdqa64", /*avx512*/ v660, /*out ymm13h*/ &v62, /*out xmm13*/ &v63, /*out avx512*/ &v661);
        __unknown("unlifted vmovdqa64", /*avx512*/ v661, /*out ymm14h*/ &v65, /*out xmm14*/ &v66, /*out avx512*/ &v662);
        __unknown("unlifted vmovdqa64", /*avx512*/ v662, /*out ymm15h*/ &v68, /*out xmm15*/ &v69, /*out avx512*/ &v663);
        __unknown("unlifted vmovdqa64", /*xmm0*/ v12, /*ymm0h*/ v11, /*avx512*/ v663, /*out avx512*/ &v664);
        __unknown("unlifted vmovdqa64", /*xmm1*/ v15, /*ymm1h*/ v14, /*avx512*/ v664, /*out avx512*/ &v665);
        __unknown("unlifted vmovdqa64", /*xmm2*/ v18, /*ymm2h*/ v17, /*avx512*/ v665, /*out avx512*/ &v666);
        __unknown("unlifted vmovdqa64", /*xmm3*/ v21, /*ymm3h*/ v20, /*avx512*/ v666, /*out avx512*/ &v77);
        v78 = 10;
        a2 = a2 - 1024;
        rsi = rsi + 1024;
        rdi = rdi + 1024;
    }
    return;
}
