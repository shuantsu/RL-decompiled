/* sub_14007e699 @ 0x14007e699
 * 2501 bytes, 5 blocks, 410 instructions; found by SharedTail (Medium confidence); state ok
 * tail calls:
 *   sub_14007e430
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14007e69e
 *   warning[unlifted-instruction] at 0x14007e74a
 *   warning[unlifted-instruction] at 0x14007e750
 *   warning[unlifted-instruction] at 0x14007e757
 *   warning[unlifted-instruction] at 0x14007e75d
 *   warning[unlifted-instruction] at 0x14007e763
 *   warning[unlifted-instruction] at 0x14007e769
 *   warning[unlifted-instruction] at 0x14007e770
 *   warning[unlifted-instruction] at 0x14007e777
 *   warning[unlifted-instruction] at 0x14007e77d
 *   warning[unlifted-instruction] at 0x14007e784
 *   warning[unlifted-instruction] at 0x14007e78b
 *   warning[unlifted-instruction] at 0x14007e791
 *   warning[unlifted-instruction] at 0x14007e799
 *   warning[unlifted-instruction] at 0x14007e79f
 *   warning[unlifted-instruction] at 0x14007e7a5
 *   warning[unlifted-instruction] at 0x14007e7ad
 *   warning[unlifted-instruction] at 0x14007e7b3
 *   warning[unlifted-instruction] at 0x14007e7bb
 *   warning[unlifted-instruction] at 0x14007e7c3
 *   warning[unlifted-instruction] at 0x14007e7cb
 *   warning[unlifted-instruction] at 0x14007e7d3
 *   warning[unlifted-instruction] at 0x14007e7db
 *   warning[unlifted-instruction] at 0x14007e7e1
 *   warning[unlifted-instruction] at 0x14007e7e7
 *   warning[unlifted-instruction] at 0x14007e7ed
 *   warning[unlifted-instruction] at 0x14007e7f3
 *   warning[unlifted-instruction] at 0x14007e7f9
 *   warning[unlifted-instruction] at 0x14007e800
 *   warning[unlifted-instruction] at 0x14007e806
 *   warning[unlifted-instruction] at 0x14007e80c
 *   warning[unlifted-instruction] at 0x14007e812
 *   warning[unlifted-instruction] at 0x14007e818
 *   warning[unlifted-instruction] at 0x14007e81e
 *   warning[unlifted-instruction] at 0x14007e825
 *   warning[unlifted-instruction] at 0x14007e82b
 *   warning[unlifted-instruction] at 0x14007e831
 *   warning[unlifted-instruction] at 0x14007e837
 *   warning[unlifted-instruction] at 0x14007e83d
 *   warning[unlifted-instruction] at 0x14007e843
 *   warning[unlifted-instruction] at 0x14007e849
 *   warning[unlifted-instruction] at 0x14007e84f
 *   warning[unlifted-instruction] at 0x14007e855
 *   warning[unlifted-instruction] at 0x14007e85b
 *   warning[unlifted-instruction] at 0x14007e861
 *   warning[unlifted-instruction] at 0x14007e868
 *   warning[unlifted-instruction] at 0x14007e86e
 *   warning[unlifted-instruction] at 0x14007e874
 *   warning[unlifted-instruction] at 0x14007e87a
 *   warning[unlifted-instruction] at 0x14007e880
 *   warning[unlifted-instruction] at 0x14007e886
 *   warning[unlifted-instruction] at 0x14007e88c
 *   warning[unlifted-instruction] at 0x14007e892
 *   warning[unlifted-instruction] at 0x14007e898
 *   warning[unlifted-instruction] at 0x14007e89e
 *   warning[unlifted-instruction] at 0x14007e8a4
 *   warning[unlifted-instruction] at 0x14007e8aa
 *   warning[unlifted-instruction] at 0x14007e8b0
 *   warning[unlifted-instruction] at 0x14007e8b6
 *   warning[unlifted-instruction] at 0x14007e8bc
 *   warning[unlifted-instruction] at 0x14007e8c2
 *   warning[unlifted-instruction] at 0x14007e8c8
 *   warning[unlifted-instruction] at 0x14007e8ce
 *   warning[unlifted-instruction] at 0x14007e8d4
 *   warning[unlifted-instruction] at 0x14007e8da
 *   warning[unlifted-instruction] at 0x14007e8e0
 *   warning[unlifted-instruction] at 0x14007e8e6
 *   warning[unlifted-instruction] at 0x14007e8ec
 *   warning[unlifted-instruction] at 0x14007e8f2
 *   warning[unlifted-instruction] at 0x14007e8f8
 *   warning[unlifted-instruction] at 0x14007e8fe
 *   warning[unlifted-instruction] at 0x14007e904
 *   warning[unlifted-instruction] at 0x14007e912
 *   warning[unlifted-instruction] at 0x14007e919
 *   warning[unlifted-instruction] at 0x14007e91f
 *   warning[unlifted-instruction] at 0x14007e925
 *   warning[unlifted-instruction] at 0x14007e92c
 *   warning[unlifted-instruction] at 0x14007e932
 *   warning[unlifted-instruction] at 0x14007e938
 *   warning[unlifted-instruction] at 0x14007e93f
 *   warning[unlifted-instruction] at 0x14007e945
 *   warning[unlifted-instruction] at 0x14007e94c
 *   warning[unlifted-instruction] at 0x14007e952
 *   warning[unlifted-instruction] at 0x14007e958
 *   warning[unlifted-instruction] at 0x14007e95e
 *   warning[unlifted-instruction] at 0x14007e965
 *   warning[unlifted-instruction] at 0x14007e96b
 *   warning[unlifted-instruction] at 0x14007e972
 *   warning[unlifted-instruction] at 0x14007e978
 *   warning[unlifted-instruction] at 0x14007e97e
 *   warning[unlifted-instruction] at 0x14007e985
 *   warning[unlifted-instruction] at 0x14007e98b
 *   warning[unlifted-instruction] at 0x14007e991
 *   warning[unlifted-instruction] at 0x14007e998
 *   warning[unlifted-instruction] at 0x14007e99e
 *   warning[unlifted-instruction] at 0x14007e9a4
 *   warning[unlifted-instruction] at 0x14007e9aa
 *   warning[unlifted-instruction] at 0x14007e9b0
 *   warning[unlifted-instruction] at 0x14007e9bc
 *   warning[unlifted-instruction] at 0x14007e9c0
 *   warning[unlifted-instruction] at 0x14007e9c6
 *   warning[unlifted-instruction] at 0x14007e9cc
 *   warning[unlifted-instruction] at 0x14007e9d2
 *   warning[unlifted-instruction] at 0x14007e9d8
 *   warning[unlifted-instruction] at 0x14007e9de
 *   warning[unlifted-instruction] at 0x14007e9e4
 *   warning[unlifted-instruction] at 0x14007e9ea
 *   warning[unlifted-instruction] at 0x14007e9f0
 *   warning[unlifted-instruction] at 0x14007e9f6
 *   warning[unlifted-instruction] at 0x14007e9fc
 *   warning[unlifted-instruction] at 0x14007ea03
 *   warning[unlifted-instruction] at 0x14007ea0a
 *   warning[unlifted-instruction] at 0x14007ea11
 *   warning[unlifted-instruction] at 0x14007ea18
 *   warning[unlifted-instruction] at 0x14007ea1e
 *   warning[unlifted-instruction] at 0x14007ea24
 *   warning[unlifted-instruction] at 0x14007ea2a
 *   warning[unlifted-instruction] at 0x14007ea30
 *   warning[unlifted-instruction] at 0x14007ea37
 *   warning[unlifted-instruction] at 0x14007ea3e
 *   warning[unlifted-instruction] at 0x14007ea45
 *   warning[unlifted-instruction] at 0x14007ea4b
 *   warning[unlifted-instruction] at 0x14007ea52
 *   warning[unlifted-instruction] at 0x14007ea59
 *   warning[unlifted-instruction] at 0x14007ea60
 *   warning[unlifted-instruction] at 0x14007ea66
 *   warning[unlifted-instruction] at 0x14007ea6c
 *   warning[unlifted-instruction] at 0x14007eaa0
 *   warning[unlifted-instruction] at 0x14007eaa6
 *   warning[unlifted-instruction] at 0x14007eaac
 *   warning[unlifted-instruction] at 0x14007eab2
 *   warning[unlifted-instruction] at 0x14007eab8
 *   warning[unlifted-instruction] at 0x14007eabe
 *   warning[unlifted-instruction] at 0x14007eac4
 *   warning[unlifted-instruction] at 0x14007eaca
 *   warning[unlifted-instruction] at 0x14007ead0
 *   warning[unlifted-instruction] at 0x14007ead6
 *   warning[unlifted-instruction] at 0x14007eadc
 *   warning[unlifted-instruction] at 0x14007eae2
 *   warning[unlifted-instruction] at 0x14007eae8
 *   warning[unlifted-instruction] at 0x14007eaee
 *   warning[unlifted-instruction] at 0x14007eafc
 *   warning[unlifted-instruction] at 0x14007eb02
 *   warning[unlifted-instruction] at 0x14007eb08
 *   warning[unlifted-instruction] at 0x14007eb0e
 *   warning[unlifted-instruction] at 0x14007eb14
 *   warning[unlifted-instruction] at 0x14007eb1a
 *   warning[unlifted-instruction] at 0x14007eb20
 *   warning[unlifted-instruction] at 0x14007eb26
 *   warning[unlifted-instruction] at 0x14007eb2c
 *   warning[unlifted-instruction] at 0x14007eb32
 *   warning[unlifted-instruction] at 0x14007eb38
 *   warning[unlifted-instruction] at 0x14007eb3e
 *   warning[unlifted-instruction] at 0x14007eb44
 *   warning[unlifted-instruction] at 0x14007eb4a
 *   warning[unlifted-instruction] at 0x14007eb50
 *   warning[unlifted-instruction] at 0x14007eb56
 *   warning[unlifted-instruction] at 0x14007eb5c
 *   warning[unlifted-instruction] at 0x14007eb62
 *   warning[unlifted-instruction] at 0x14007eb68
 *   warning[unlifted-instruction] at 0x14007eb6e
 *   warning[unlifted-instruction] at 0x14007eb74
 *   warning[unlifted-instruction] at 0x14007eb7a
 *   warning[unlifted-instruction] at 0x14007eb80
 *   warning[unlifted-instruction] at 0x14007eb86
 *   warning[unlifted-instruction] at 0x14007eb8c
 *   warning[unlifted-instruction] at 0x14007eb92
 *   warning[unlifted-instruction] at 0x14007eb98
 *   warning[unlifted-instruction] at 0x14007eb9e
 *   warning[unlifted-instruction] at 0x14007eba4
 *   warning[unlifted-instruction] at 0x14007ebaa
 *   warning[unlifted-instruction] at 0x14007ebb0
 *   warning[unlifted-instruction] at 0x14007ebb6
 *   warning[unlifted-instruction] at 0x14007ebbc
 *   warning[unlifted-instruction] at 0x14007ebc2
 *   warning[unlifted-instruction] at 0x14007ebc8
 *   warning[unlifted-instruction] at 0x14007ebce
 *   warning[unlifted-instruction] at 0x14007ebd4
 *   warning[unlifted-instruction] at 0x14007ebda
 *   warning[unlifted-instruction] at 0x14007ebe0
 *   warning[unlifted-instruction] at 0x14007ebe6
 *   warning[unlifted-instruction] at 0x14007ebec
 *   warning[unlifted-instruction] at 0x14007ebf2
 *   warning[unlifted-instruction] at 0x14007ebf8
 *   warning[unlifted-instruction] at 0x14007ebff
 *   warning[unlifted-instruction] at 0x14007ec06
 *   warning[unlifted-instruction] at 0x14007ec0d
 *   warning[unlifted-instruction] at 0x14007ec13
 *   warning[unlifted-instruction] at 0x14007ec19
 *   warning[unlifted-instruction] at 0x14007ec1f
 *   warning[unlifted-instruction] at 0x14007ec26
 *   warning[unlifted-instruction] at 0x14007ec2c
 *   warning[unlifted-instruction] at 0x14007ec32
 *   warning[unlifted-instruction] at 0x14007ec38
 *   warning[unlifted-instruction] at 0x14007ec3f
 *   warning[unlifted-instruction] at 0x14007ec45
 *   warning[unlifted-instruction] at 0x14007ec4c
 *   warning[unlifted-instruction] at 0x14007ec52
 *   warning[unlifted-instruction] at 0x14007ec58
 *   warning[unlifted-instruction] at 0x14007ec5e
 *   warning[unlifted-instruction] at 0x14007ec65
 *   warning[unlifted-instruction] at 0x14007ec6b
 *   warning[unlifted-instruction] at 0x14007ec71
 *   warning[unlifted-instruction] at 0x14007ec78
 *   warning[unlifted-instruction] at 0x14007ec7f
 *   warning[unlifted-instruction] at 0x14007ec85
 *   warning[unlifted-instruction] at 0x14007ec8b
 *   warning[unlifted-instruction] at 0x14007ec92
 *   warning[unlifted-instruction] at 0x14007ec99
 *   warning[unlifted-instruction] at 0x14007ec9f
 *   warning[unlifted-instruction] at 0x14007eca5
 *   warning[unlifted-instruction] at 0x14007ecac
 *   warning[unlifted-instruction] at 0x14007ecb3
 *   warning[unlifted-instruction] at 0x14007ecb9
 *   warning[unlifted-instruction] at 0x14007ecbf
 *   warning[unlifted-instruction] at 0x14007ecd2
 *   warning[unlifted-instruction] at 0x14007ecd9
 *   warning[unlifted-instruction] at 0x14007ece0
 *   warning[unlifted-instruction] at 0x14007ece7
 *   warning[unlifted-instruction] at 0x14007ecee
 *   warning[unlifted-instruction] at 0x14007ecf5
 *   warning[unlifted-instruction] at 0x14007ecfc
 *   warning[unlifted-instruction] at 0x14007ed03
 *   warning[unlifted-instruction] at 0x14007ed0a
 *   warning[unlifted-instruction] at 0x14007ed15
 *   warning[unlifted-instruction] at 0x14007ed1b
 *   warning[unlifted-instruction] at 0x14007ed21
 *   warning[unlifted-instruction] at 0x14007ed27
 *   warning[unlifted-instruction] at 0x14007ed2d
 *   warning[unlifted-instruction] at 0x14007ed33
 *   warning[unlifted-instruction] at 0x14007ed39
 *   warning[unlifted-instruction] at 0x14007ed3f
 *   warning[unlifted-instruction] at 0x14007ed45
 *   warning[unlifted-instruction] at 0x14007ed4b
 *   warning[unlifted-instruction] at 0x14007ed51
 *   warning[unlifted-instruction] at 0x14007ed57
 *   warning[unlifted-instruction] at 0x14007ed61
 *   warning[unlifted-instruction] at 0x14007ed67
 *   warning[unlifted-instruction] at 0x14007ed6d
 *   warning[unlifted-instruction] at 0x14007ed73
 *   warning[unlifted-instruction] at 0x14007ed79
 *   warning[unlifted-instruction] at 0x14007ed7f
 *   warning[unlifted-instruction] at 0x14007ed85
 *   warning[unlifted-instruction] at 0x14007ed8b
 *   warning[unlifted-instruction] at 0x14007ed96
 *   warning[unlifted-instruction] at 0x14007ed9c
 *   warning[unlifted-instruction] at 0x14007eda2
 *   warning[unlifted-instruction] at 0x14007eda8
 *   warning[unlifted-instruction] at 0x14007edae
 *   warning[unlifted-instruction] at 0x14007edb4
 *   warning[unlifted-instruction] at 0x14007edba
 *   warning[unlifted-instruction] at 0x14007edc0
 *   warning[unlifted-instruction] at 0x14007edcd
 *   warning[unlifted-instruction] at 0x14007edd3
 *   warning[unlifted-instruction] at 0x14007edd9
 *   warning[unlifted-instruction] at 0x14007eddf
 *   warning[unlifted-instruction] at 0x14007ede5
 *   warning[unlifted-instruction] at 0x14007edeb
 *   warning[unlifted-instruction] at 0x14007edf1
 *   warning[unlifted-instruction] at 0x14007edf7
 *   warning[unlifted-instruction] at 0x14007ee04
 *   warning[unlifted-instruction] at 0x14007ee0a
 *   warning[unlifted-instruction] at 0x14007ee10
 *   warning[unlifted-instruction] at 0x14007ee16
 *   warning[unlifted-instruction] at 0x14007ee1c
 *   warning[unlifted-instruction] at 0x14007ee22
 *   warning[unlifted-instruction] at 0x14007ee28
 *   warning[unlifted-instruction] at 0x14007ee2e
 *   warning[unlifted-instruction] at 0x14007ee34
 *   warning[unlifted-instruction] at 0x14007ee3a
 *   warning[unlifted-instruction] at 0x14007ee40
 *   warning[unlifted-instruction] at 0x14007ee46
 *   warning[unlifted-instruction] at 0x14007ee4c
 *   warning[unlifted-instruction] at 0x14007ee52
 *   warning[unlifted-instruction] at 0x14007ee58
 *   warning[unlifted-instruction] at 0x14007ee5e
 *   warning[unlifted-instruction] at 0x14007ee69
 *   warning[unlifted-instruction] at 0x14007ee70
 *   warning[unlifted-instruction] at 0x14007ee77
 *   warning[unlifted-instruction] at 0x14007ee7e
 *   warning[unlifted-instruction] at 0x14007ee85
 *   warning[unlifted-instruction] at 0x14007ee8c
 *   warning[unlifted-instruction] at 0x14007ee92
 *   warning[unlifted-instruction] at 0x14007ee98
 *   warning[unlifted-instruction] at 0x14007ee9e
 *   warning[unlifted-instruction] at 0x14007eea4
 *   warning[unlifted-instruction] at 0x14007eeaa
 *   warning[unlifted-instruction] at 0x14007eeae
 *   warning[unlifted-instruction] at 0x14007eeb5
 *   warning[unlifted-instruction] at 0x14007eebc
 *   warning[unlifted-instruction] at 0x14007eec3
 *   warning[unlifted-instruction] at 0x14007eeca
 *   warning[unlifted-instruction] at 0x14007eed1
 *   warning[unlifted-instruction] at 0x14007eed7
 *   warning[unlifted-instruction] at 0x14007eedd
 *   warning[unlifted-instruction] at 0x14007eee3
 *   warning[unlifted-instruction] at 0x14007eee9
 *   warning[unlifted-instruction] at 0x14007eeef
 *   warning[unlifted-instruction] at 0x14007eef6
 *   warning[unlifted-instruction] at 0x14007eefd
 *   warning[unlifted-instruction] at 0x14007ef04
 *   warning[unlifted-instruction] at 0x14007ef0b
 *   warning[unlifted-instruction] at 0x14007ef12
 *   warning[unlifted-instruction] at 0x14007ef18
 *   warning[unlifted-instruction] at 0x14007ef1e
 *   warning[unlifted-instruction] at 0x14007ef24
 *   warning[unlifted-instruction] at 0x14007ef2a
 *   warning[unproven-stack] at 0x14007eff2: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_14007e699(v128 a0@xmm0, i64 a1@rdx, v128 a2@xmm2, v128 a3@xmm3)  [parameters at least these (code the analysis does not follow may also read xmm1); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, rsi, rdi, xmm0, xmm1, xmm2, xmm3, xmm4, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h}; writes {rax, rsi, rdi, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h}; preserves {r8, r9, r10, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14007e699_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14007e699_32) == 20, "");

// 0x14007e699 sub_14007e699 (2501 bytes)
// likely: that there is no result (heuristic)
void sub_14007e699(uint128_t a1, uint64_t a2, uint128_t a3, uint128_t a4)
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
    struct s_14007e699_32 *rdi; // = rdi at entry
    uint64_t rsi; // = rsi at entry
    uint128_t ymm2h; // = ymm2h at entry
    uint128_t ymm0h; // = ymm0h at entry
    uint128_t xmm1; // = xmm1 at entry
    uint128_t ymm1h; // = ymm1h at entry
    uint128_t ymm3h; // = ymm3h at entry
    uint128_t xmm4; // = xmm4 at entry
    uint128_t ymm4h; // = ymm4h at entry
    uint64_t v1, v3, v14, v15, v16, v17, v20, v21, v24, v25, v26, v27, v28, v31, v34, v37, v40, v43, v46,
        v47, v48, v49, v50, v51, v54, v57, v60, v63, v66, v69, v70, v71, v72, v73, v74, v77, v80, v83,
        v86, v89, v92, v93, v94, v95, v96, v97, v100, v103, v106, v109, v112, v113, v114, v115, v116,
        v117, v120, v123, v126, v129, v136, v137, v138, v141, v144, v145, v148, v151, v152, v155, v156,
        v159, v162, v165, v166, v169, v170, v173, v176, v177, v180, v183, v184, v187, v190, v193, v196,
        v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212,
        v213, v214, v217, v218, v223, v226, v229, v232, v235, v238, v239, v242, v245, v248, v251, v254,
        v257, v260, v263, v266, v269, v272, v275, v282, v283, v284, v285, v286, v289, v292, v295, v298,
        v299, v300, v301, v302, v305, v308, v311, v314, v317, v320, v321, v322, v323, v324, v327, v330,
        v333, v336, v337, v338, v339, v340, v343, v344, v347, v350, v353, v356, v357, v358, v359, v362,
        v365, v368, v371, v374, v377, v380, v383, v386, v389, v392, v395, v398, v401, v404, v407, v410,
        v413, v416, v417, v422, v425, v426, v429, v430, v433, v434, v437, v438, v439, v440, v443, v444,
        v445, v446, v447, v448, v449, v450, v451, v452, v453, v454, v455, v456, v459, v462, v465, v468,
        v471, v474, v477, v480, v483, v486, v489, v492, v494, v495, v496, v497, v500, v503, v506, v509,
        v511, v512, v513, v514, v517, v520, v523, v526, v528, v529, v530, v531, v534, v537, v540, v543,
        v545, v546, v547, v548, v549, v552, v555, v558, v561, v564, v565, v566, v567, v570, v573, v576,
        v579, v582, v585, v588, v591, v594, v597, v600, v603, v606, v609, v612, v615, v618, v621, v624,
        v627, v630, v633, v636, v639, v642, v645, v648, v651, v654, v657, v660, v663;
    v256_t v2, v666, v667, v668, v669, v670, v671, v672, v673, v674, v675, v676, v677, v678, v679, v680;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v18, v19, v22, v23, v29, v30, v32, v33, v35,
        v36, v38, v39, v41, v42, v44, v45, v52, v53, v55, v56, v58, v59, v61, v62, v64, v65, v67, v68,
        v75, v76, v78, v79, v81, v82, v84, v85, v87, v88, v90, v91, v98, v99, v101, v102, v104, v105,
        v107, v108, v110, v111, v118, v119, v121, v122, v124, v125, v127, v128, v130, v131, v132, v133,
        v134, v135, v139, v140, v142, v143, v146, v147, v149, v150, v153, v154, v157, v158, v160, v161,
        v163, v164, v167, v168, v171, v172, v174, v175, v178, v179, v181, v182, v185, v186, v188, v189,
        v191, v192, v194, v195, v215, v216, v219, v220, v221, v222, v224, v225, v227, v228, v230, v231,
        v233, v234, v236, v237, v240, v241, v243, v244, v246, v247, v249, v250, v252, v253, v255, v256,
        v258, v259, v261, v262, v264, v265, v267, v268, v270, v271, v273, v274, v276, v277, v278, v279,
        v280, v281, v287, v288, v290, v291, v293, v294, v296, v297, v303, v304, v306, v307, v309, v310,
        v312, v313, v315, v316, v318, v319, v325, v326, v328, v329, v331, v332, v334, v335, v341, v342,
        v345, v346, v348, v349, v351, v352, v354, v355, v360, v361, v363, v364, v366, v367, v369, v370,
        v372, v373, v375, v376, v378, v379, v381, v382, v384, v385, v387, v388, v390, v391, v393, v394,
        v396, v397, v399, v400, v402, v403, v405, v406, v408, v409, v411, v412, v414, v415, v418, v419,
        v420, v421, v423, v424, v427, v428, v431, v432, v435, v436, v441, v442, v457, v458, v460, v461,
        v463, v464, v466, v467, v469, v470, v472, v473, v475, v476, v478, v479, v481, v482, v484, v485,
        v487, v488, v490, v491, v493, v498, v499, v501, v502, v504, v505, v507, v508, v510, v515, v516,
        v518, v519, v521, v522, v524, v525, v527, v532, v533, v535, v536, v538, v539, v541, v542, v544,
        v550, v551, v553, v554, v556, v557, v559, v560, v562, v563, v568, v569, v571, v572, v574, v575,
        v577, v578, v580, v581, v583, v584, v586, v587, v589, v590, v592, v593, v595, v596, v598, v599,
        v601, v602, v604, v605, v607, v608, v610, v611, v613, v614, v616, v617, v619, v620, v622, v623,
        v625, v626, v628, v629, v631, v632, v634, v635, v637, v638, v640, v641, v643, v644, v646, v647,
        v649, v650, v652, v653, v655, v656, v658, v659, v661, v662, v664, v665;
    uint8_t local_1c8[288];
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

    __unknown("unlifted kmovw", /*rax*/ 15, /*out avx512*/ &v1);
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
    v2 = *(v256_t *)0x140080220;
    v3 = (uint64_t)local_1c8 & 0xfffffffffffffe00;
    v4 = *(uint128_u *)((void *)rdi + 64);
    v5 = *(uint128_u *)((void *)rdi + 80);
    v6 = *(uint128_u *)((void *)rdi + 96);
    v7 = *(uint128_u *)((void *)rdi + 112);
    v8 = *(uint128_u *)((void *)rdi + 128);
    v9 = *(uint128_u *)((void *)rdi + 144);
    v10 = *(uint128_u *)((void *)rdi + 160);
    v11 = *(uint128_u *)((void *)rdi + 176);
    __unknown("unlifted vpermd", /*xmm9*/ trunc128_256(v2), /*xmm11*/ *(uint128_u *)((void *)rdi + 48), /*ymm9h*/ extract128_256(v2, 128), /*ymm11h*/ 0, /*avx512*/ v1);
    __unknown("unlifted vpbroadcastq mem=read", /*rcx*/ 0x1400801c0, /*out ymm5h*/ &v12, /*out xmm5*/ &v13, /*out avx512*/ &v14);
    __unknown("unlifted vpermd", /*xmm9*/ trunc128_256(v2), /*xmm12*/ v4, /*ymm9h*/ extract128_256(v2, 128), /*ymm12h*/ 0, /*avx512*/ v14, /*out avx512*/ &v15);
    __unknown("unlifted vpermd", /*xmm7*/ v5, /*xmm9*/ trunc128_256(v2), /*ymm7h*/ 0, /*ymm9h*/ extract128_256(v2, 128), /*avx512*/ v15, /*out avx512*/ &v16);
    __unknown("unlifted vpermd", /*xmm9*/ trunc128_256(v2), /*xmm13*/ v6, /*ymm9h*/ extract128_256(v2, 128), /*ymm13h*/ 0, /*avx512*/ v16, /*out avx512*/ &v17);
    __unknown("unlifted vmovdqa64 mem=rw", /*rsp*/ v3, /*avx512*/ v17);
    __unknown("unlifted vpsrlq", /*avx512*/ v17, /*out ymm7h*/ &v18, /*out xmm7*/ &v19, /*out avx512*/ &v20);
    __unknown("unlifted vpermd", /*xmm8*/ v7, /*xmm9*/ trunc128_256(v2), /*ymm8h*/ 0, /*ymm9h*/ extract128_256(v2, 128), /*avx512*/ v20, /*out avx512*/ &v21);
    __unknown("unlifted vmovdqu64 mem=rw", /*rax*/ 32, /*rsp*/ v3, /*avx512*/ v21);
    __unknown("unlifted vpsrlq", /*avx512*/ v21, /*out ymm8h*/ &v22, /*out xmm8*/ &v23, /*out avx512*/ &v24);
    __unknown("unlifted vpermd", /*xmm9*/ trunc128_256(v2), /*xmm14*/ v8, /*ymm9h*/ extract128_256(v2, 128), /*ymm14h*/ 0, /*avx512*/ v24, /*out avx512*/ &v25);
    __unknown("unlifted vmovdqa64 mem=rw", /*rsp*/ v3, /*avx512*/ v25);
    __unknown("unlifted vpermd", /*xmm9*/ trunc128_256(v2), /*xmm10*/ v9, /*ymm9h*/ extract128_256(v2, 128), /*ymm10h*/ 0, /*avx512*/ v25, /*out avx512*/ &v26);
    __unknown("unlifted vpermd", /*xmm9*/ trunc128_256(v2), /*xmm15*/ v10, /*ymm9h*/ extract128_256(v2, 128), /*ymm15h*/ 0, /*avx512*/ v26, /*out avx512*/ &v27);
    __unknown("unlifted vmovdqu64 mem=rw", /*rax*/ 32, /*rsp*/ v3, /*avx512*/ v27);
    __unknown("unlifted vpermd", /*xmm6*/ v11, /*xmm9*/ trunc128_256(v2), /*ymm6h*/ 0, /*ymm9h*/ extract128_256(v2, 128), /*avx512*/ v27, /*out avx512*/ &v28);
    __unknown("unlifted vmovdqa64 mem=rw", /*rsp*/ v3, /*avx512*/ v28);
    __unknown("unlifted vmovdqu64 mem=rw", /*rax*/ 32, /*rsp*/ v3, /*avx512*/ v28);
    __unknown("unlifted vmovdqa64 mem=rw", /*rsp*/ v3, /*avx512*/ v28);
    __unknown("unlifted vmovdqu64 mem=rw", /*rax*/ 32, /*rsp*/ v3, /*avx512*/ v28);
    __unknown("unlifted vmovdqa64 mem=rw", /*rsp*/ v3, /*avx512*/ v28);
    __unknown("unlifted vpmuludq", /*xmm7*/ v19, /*ymm7h*/ v18, /*avx512*/ v28, /*out ymm11h*/ &v29, /*out xmm11*/ &v30, /*out avx512*/ &v31);
    __unknown("unlifted vpmuludq", /*xmm7*/ v19, /*ymm7h*/ v18, /*avx512*/ v31, /*out ymm12h*/ &v32, /*out xmm12*/ &v33, /*out avx512*/ &v34);
    __unknown("unlifted vpmuludq", /*xmm7*/ v19, /*ymm7h*/ v18, /*avx512*/ v34, /*out ymm13h*/ &v35, /*out xmm13*/ &v36, /*out avx512*/ &v37);
    __unknown("unlifted vpmuludq", /*xmm7*/ v19, /*ymm7h*/ v18, /*avx512*/ v37, /*out ymm14h*/ &v38, /*out xmm14*/ &v39, /*out avx512*/ &v40);
    __unknown("unlifted vpmuludq", /*xmm7*/ v19, /*ymm7h*/ v18, /*avx512*/ v40, /*out ymm15h*/ &v41, /*out xmm15*/ &v42, /*out avx512*/ &v43);
    __unknown("unlifted vpsrlq", /*avx512*/ v43, /*out ymm9h*/ &v44, /*out xmm9*/ &v45, /*out avx512*/ &v46);
    __unknown("unlifted vpmuludq", /*xmm8*/ v23, /*ymm8h*/ v22, /*avx512*/ v46, /*out avx512*/ &v47);
    __unknown("unlifted vpmuludq", /*xmm8*/ v23, /*ymm8h*/ v22, /*avx512*/ v47, /*out avx512*/ &v48);
    __unknown("unlifted vpmuludq", /*xmm8*/ v23, /*ymm8h*/ v22, /*avx512*/ v48, /*out avx512*/ &v49);
    __unknown("unlifted vpmuludq", /*xmm8*/ v23, /*ymm8h*/ v22, /*avx512*/ v49, /*out avx512*/ &v50);
    __unknown("unlifted vpmuludq", /*xmm8*/ v23, /*ymm8h*/ v22, /*avx512*/ v50, /*out avx512*/ &v51);
    __unknown("unlifted vpsrlq", /*avx512*/ v51, /*out ymm10h*/ &v52, /*out xmm10*/ &v53, /*out avx512*/ &v54);
    __unknown("unlifted vpaddq", /*xmm11*/ v30, /*ymm11h*/ v29, /*avx512*/ v54, /*out ymm11h*/ &v55, /*out xmm11*/ &v56, /*out avx512*/ &v57);
    __unknown("unlifted vpaddq", /*xmm12*/ v33, /*ymm12h*/ v32, /*avx512*/ v57, /*out ymm12h*/ &v58, /*out xmm12*/ &v59, /*out avx512*/ &v60);
    __unknown("unlifted vpaddq", /*xmm13*/ v36, /*ymm13h*/ v35, /*avx512*/ v60, /*out ymm13h*/ &v61, /*out xmm13*/ &v62, /*out avx512*/ &v63);
    __unknown("unlifted vpaddq", /*xmm14*/ v39, /*ymm14h*/ v38, /*avx512*/ v63, /*out ymm14h*/ &v64, /*out xmm14*/ &v65, /*out avx512*/ &v66);
    __unknown("unlifted vpaddq", /*xmm15*/ v42, /*ymm15h*/ v41, /*avx512*/ v66, /*out ymm15h*/ &v67, /*out xmm15*/ &v68, /*out avx512*/ &v69);
    __unknown("unlifted vpmuludq", /*xmm9*/ v45, /*ymm9h*/ v44, /*avx512*/ v69, /*out avx512*/ &v70);
    __unknown("unlifted vpmuludq", /*xmm9*/ v45, /*ymm9h*/ v44, /*avx512*/ v70, /*out avx512*/ &v71);
    __unknown("unlifted vpmuludq", /*xmm9*/ v45, /*ymm9h*/ v44, /*avx512*/ v71, /*out avx512*/ &v72);
    __unknown("unlifted vpmuludq", /*xmm9*/ v45, /*ymm9h*/ v44, /*avx512*/ v72, /*out avx512*/ &v73);
    __unknown("unlifted vpmuludq", /*xmm9*/ v45, /*ymm9h*/ v44, /*avx512*/ v73, /*out avx512*/ &v74);
    __unknown("unlifted vpsrlq", /*avx512*/ v74, /*out ymm6h*/ &v75, /*out xmm6*/ &v76, /*out avx512*/ &v77);
    __unknown("unlifted vpaddq", /*xmm11*/ v56, /*ymm11h*/ v55, /*avx512*/ v77, /*out ymm11h*/ &v78, /*out xmm11*/ &v79, /*out avx512*/ &v80);
    __unknown("unlifted vpaddq", /*xmm12*/ v59, /*ymm12h*/ v58, /*avx512*/ v80, /*out ymm12h*/ &v81, /*out xmm12*/ &v82, /*out avx512*/ &v83);
    __unknown("unlifted vpaddq", /*xmm14*/ v65, /*ymm14h*/ v64, /*avx512*/ v83, /*out ymm14h*/ &v84, /*out xmm14*/ &v85, /*out avx512*/ &v86);
    __unknown("unlifted vpaddq", /*xmm15*/ v68, /*ymm15h*/ v67, /*avx512*/ v86, /*out ymm15h*/ &v87, /*out xmm15*/ &v88, /*out avx512*/ &v89);
    __unknown("unlifted vpaddq", /*xmm13*/ v62, /*ymm13h*/ v61, /*avx512*/ v89, /*out ymm13h*/ &v90, /*out xmm13*/ &v91, /*out avx512*/ &v92);
    __unknown("unlifted vpmuludq", /*xmm10*/ v53, /*ymm10h*/ v52, /*avx512*/ v92, /*out avx512*/ &v93);
    __unknown("unlifted vpmuludq", /*xmm10*/ v53, /*ymm10h*/ v52, /*avx512*/ v93, /*out avx512*/ &v94);
    __unknown("unlifted vpmuludq", /*xmm10*/ v53, /*ymm10h*/ v52, /*avx512*/ v94, /*out avx512*/ &v95);
    __unknown("unlifted vpmuludq", /*xmm10*/ v53, /*ymm10h*/ v52, /*avx512*/ v95, /*out avx512*/ &v96);
    __unknown("unlifted vpmuludq", /*xmm10*/ v53, /*ymm10h*/ v52, /*avx512*/ v96, /*out avx512*/ &v97);
    __unknown("unlifted vpaddq", /*xmm11*/ v79, /*ymm11h*/ v78, /*avx512*/ v97, /*out ymm11h*/ &v98, /*out xmm11*/ &v99, /*out avx512*/ &v100);
    __unknown("unlifted vpaddq", /*xmm14*/ v85, /*ymm14h*/ v84, /*avx512*/ v100, /*out ymm14h*/ &v101, /*out xmm14*/ &v102, /*out avx512*/ &v103);
    __unknown("unlifted vpaddq", /*xmm15*/ v88, /*ymm15h*/ v87, /*avx512*/ v103, /*out ymm15h*/ &v104, /*out xmm15*/ &v105, /*out avx512*/ &v106);
    __unknown("unlifted vpaddq", /*xmm12*/ v82, /*ymm12h*/ v81, /*avx512*/ v106, /*out ymm12h*/ &v107, /*out xmm12*/ &v108, /*out avx512*/ &v109);
    __unknown("unlifted vpaddq", /*xmm13*/ v91, /*ymm13h*/ v90, /*avx512*/ v109, /*out ymm13h*/ &v110, /*out xmm13*/ &v111, /*out avx512*/ &v112);
    __unknown("unlifted vpmuludq", /*xmm6*/ v76, /*ymm6h*/ v75, /*avx512*/ v112, /*out avx512*/ &v113);
    __unknown("unlifted vpmuludq", /*xmm6*/ v76, /*ymm6h*/ v75, /*avx512*/ v113, /*out avx512*/ &v114);
    __unknown("unlifted vpmuludq", /*xmm6*/ v76, /*ymm6h*/ v75, /*avx512*/ v114, /*out avx512*/ &v115);
    __unknown("unlifted vpmuludq", /*xmm6*/ v76, /*ymm6h*/ v75, /*avx512*/ v115, /*out avx512*/ &v116);
    __unknown("unlifted vpmuludq", /*xmm6*/ v76, /*ymm6h*/ v75, /*avx512*/ v116, /*out avx512*/ &v117);
    __unknown("unlifted vpaddq", /*xmm14*/ v102, /*ymm14h*/ v101, /*avx512*/ v117, /*out ymm14h*/ &v118, /*out xmm14*/ &v119, /*out avx512*/ &v120);
    __unknown("unlifted vpaddq", /*xmm15*/ v105, /*ymm15h*/ v104, /*avx512*/ v120, /*out ymm15h*/ &v121, /*out xmm15*/ &v122, /*out avx512*/ &v123);
    __unknown("unlifted vpaddq", /*xmm11*/ v99, /*ymm11h*/ v98, /*avx512*/ v123, /*out ymm11h*/ &v124, /*out xmm11*/ &v125, /*out avx512*/ &v126);
    __unknown("unlifted vpaddq", /*xmm12*/ v108, /*ymm12h*/ v107, /*avx512*/ v126, /*out ymm12h*/ &v127, /*out xmm12*/ &v128, /*out avx512*/ &v129);
    __unknown("unlifted vpaddq", /*xmm13*/ v111, /*ymm13h*/ v110, /*avx512*/ v129, /*out ymm13h*/ &v130, /*out xmm13*/ &v131);
    __unknown("unlifted vmovdqu64 mem=read", /*rsi*/ rsi, /*out ymm10h*/ &v132, /*out xmm10*/ &v133);
    __unknown("unlifted vmovdqu64 mem=read", /*rsi*/ rsi, /*out ymm6h*/ &v134, /*out xmm6*/ &v135, /*out avx512*/ &v136);
    v137 = rsi + 128;
    __unknown("unlifted vpsrlq", /*xmm14*/ v119, /*ymm14h*/ v118, /*avx512*/ v136, /*out avx512*/ &v138);
    __unknown("unlifted vpandq", /*xmm5*/ v13, /*xmm14*/ v119, /*ymm5h*/ v12, /*ymm14h*/ v118, /*avx512*/ v138, /*out ymm14h*/ &v139, /*out xmm14*/ &v140, /*out avx512*/ &v141);
    __unknown("unlifted vpaddq", /*xmm15*/ v122, /*ymm15h*/ v121, /*avx512*/ v141, /*out ymm15h*/ &v142, /*out xmm15*/ &v143, /*out avx512*/ &v144);
    __unknown("unlifted vpsrlq", /*xmm11*/ v125, /*ymm11h*/ v124, /*avx512*/ v144, /*out avx512*/ &v145);
    __unknown("unlifted vpandq", /*xmm5*/ v13, /*xmm11*/ v125, /*ymm5h*/ v12, /*ymm11h*/ v124, /*avx512*/ v145, /*out ymm11h*/ &v146, /*out xmm11*/ &v147, /*out avx512*/ &v148);
    __unknown("unlifted vpaddq", /*xmm12*/ v128, /*ymm12h*/ v127, /*avx512*/ v148, /*out ymm12h*/ &v149, /*out xmm12*/ &v150, /*out avx512*/ &v151);
    __unknown("unlifted vpsrlq", /*xmm15*/ v143, /*ymm15h*/ v142, /*avx512*/ v151, /*out avx512*/ &v152);
    __unknown("unlifted vpandq", /*xmm5*/ v13, /*xmm15*/ v143, /*ymm5h*/ v12, /*ymm15h*/ v142, /*avx512*/ v152, /*out ymm15h*/ &v153, /*out xmm15*/ &v154, /*out avx512*/ &v155);
    __unknown("unlifted vpsrlq", /*xmm12*/ v150, /*ymm12h*/ v149, /*avx512*/ v155, /*out avx512*/ &v156);
    __unknown("unlifted vpandq", /*xmm5*/ v13, /*xmm12*/ v150, /*ymm5h*/ v12, /*ymm12h*/ v149, /*avx512*/ v156, /*out ymm12h*/ &v157, /*out xmm12*/ &v158, /*out avx512*/ &v159);
    __unknown("unlifted vpaddq", /*xmm13*/ v131, /*ymm13h*/ v130, /*avx512*/ v159, /*out ymm13h*/ &v160, /*out xmm13*/ &v161, /*out avx512*/ &v162);
    __unknown("unlifted vpaddq", /*xmm11*/ v147, /*ymm11h*/ v146, /*avx512*/ v162, /*out ymm11h*/ &v163, /*out xmm11*/ &v164, /*out avx512*/ &v165);
    __unknown("unlifted vpsllq", /*avx512*/ v165, /*out avx512*/ &v166);
    __unknown("unlifted vpaddq", /*xmm11*/ v164, /*ymm11h*/ v163, /*avx512*/ v166, /*out ymm11h*/ &v167, /*out xmm11*/ &v168, /*out avx512*/ &v169);
    __unknown("unlifted vpsrlq", /*xmm13*/ v161, /*ymm13h*/ v160, /*avx512*/ v169, /*out avx512*/ &v170);
    __unknown("unlifted vpandq", /*xmm5*/ v13, /*xmm13*/ v161, /*ymm5h*/ v12, /*ymm13h*/ v160, /*avx512*/ v170, /*out ymm13h*/ &v171, /*out xmm13*/ &v172, /*out avx512*/ &v173);
    __unknown("unlifted vpaddq", /*xmm14*/ v140, /*ymm14h*/ v139, /*avx512*/ v173, /*out ymm14h*/ &v174, /*out xmm14*/ &v175, /*out avx512*/ &v176);
    __unknown("unlifted vpsrlq", /*xmm11*/ v168, /*ymm11h*/ v167, /*avx512*/ v176, /*out avx512*/ &v177);
    __unknown("unlifted vpandq", /*xmm5*/ v13, /*xmm11*/ v168, /*ymm5h*/ v12, /*ymm11h*/ v167, /*avx512*/ v177, /*out ymm11h*/ &v178, /*out xmm11*/ &v179, /*out avx512*/ &v180);
    __unknown("unlifted vpaddq", /*xmm12*/ v158, /*ymm12h*/ v157, /*avx512*/ v180, /*out ymm12h*/ &v181, /*out xmm12*/ &v182, /*out avx512*/ &v183);
    __unknown("unlifted vpsrlq", /*xmm14*/ v175, /*ymm14h*/ v174, /*avx512*/ v183, /*out avx512*/ &v184);
    __unknown("unlifted vpandq", /*xmm5*/ v13, /*xmm14*/ v175, /*ymm5h*/ v12, /*ymm14h*/ v174, /*avx512*/ v184, /*out ymm14h*/ &v185, /*out xmm14*/ &v186, /*out avx512*/ &v187);
    __unknown("unlifted vpaddq", /*xmm15*/ v154, /*ymm15h*/ v153, /*avx512*/ v187, /*out ymm15h*/ &v188, /*out xmm15*/ &v189, /*out avx512*/ &v190);
    __unknown("unlifted vpunpcklqdq", /*xmm6*/ v135, /*xmm10*/ v133, /*ymm6h*/ v134, /*ymm10h*/ v132, /*avx512*/ v190, /*out ymm7h*/ &v191, /*out xmm7*/ &v192, /*out avx512*/ &v193);
    __unknown("unlifted vpunpckhqdq", /*xmm6*/ v135, /*xmm10*/ v133, /*ymm6h*/ v134, /*ymm10h*/ v132, /*avx512*/ v193, /*out ymm6h*/ &v194, /*out xmm6*/ &v195);
    __unknown("unlifted vmovdqa32 mem=read", /*rcx*/ 0x1400801c0);
    __unknown("unlifted kmovw", /*rax*/ 0x7777, /*out avx512*/ &v196);
    __unknown("unlifted vpermd", /*avx512*/ v196, /*out avx512*/ &v197);
    __unknown("unlifted vpermd", /*avx512*/ v197, /*out avx512*/ &v198);
    __unknown("unlifted vpermd", /*avx512*/ v198, /*out avx512*/ &v199);
    __unknown("unlifted vpermd", /*avx512*/ v199, /*out avx512*/ &v200);
    __unknown("unlifted vpermd", /*avx512*/ v200, /*out avx512*/ &v201);
    __unknown("unlifted vpermd", /*xmm11*/ v179, /*ymm11h*/ v178, /*avx512*/ v201, /*out avx512*/ &v202);
    __unknown("unlifted vpermd", /*xmm12*/ v182, /*ymm12h*/ v181, /*avx512*/ v202, /*out avx512*/ &v203);
    __unknown("unlifted vpermd", /*xmm13*/ v172, /*ymm13h*/ v171, /*avx512*/ v203, /*out avx512*/ &v204);
    __unknown("unlifted vpermd", /*xmm14*/ v186, /*ymm14h*/ v185, /*avx512*/ v204, /*out avx512*/ &v205);
    __unknown("unlifted vpermd", /*xmm15*/ v189, /*ymm15h*/ v188, /*avx512*/ v205, /*out avx512*/ &v206);
    __unknown("unlifted vpslld", /*avx512*/ v206, /*out avx512*/ &v207);
    __unknown("unlifted vpslld", /*avx512*/ v207, /*out avx512*/ &v208);
    __unknown("unlifted vpslld", /*avx512*/ v208, /*out avx512*/ &v209);
    __unknown("unlifted vpslld", /*avx512*/ v209, /*out avx512*/ &v210);
    __unknown("unlifted vpaddd", /*avx512*/ v210, /*out avx512*/ &v211);
    __unknown("unlifted vpaddd", /*avx512*/ v211, /*out avx512*/ &v212);
    __unknown("unlifted vpaddd", /*avx512*/ v212, /*out avx512*/ &v213);
    __unknown("unlifted vpaddd", /*avx512*/ v213);
    __unknown("unlifted vpbroadcastq mem=read", /*rcx*/ 0x1400801c0, /*out avx512*/ &v214);
    __unknown("unlifted vpsrlq", /*xmm7*/ v192, /*ymm7h*/ v191, /*avx512*/ v214, /*out ymm9h*/ &v215, /*out xmm9*/ &v216, /*out avx512*/ &v217);
    __unknown("unlifted vpsllq", /*xmm6*/ v195, /*ymm6h*/ v194, /*avx512*/ v217, /*out avx512*/ &v218, /*out ymm10h*/ &v219, /*out xmm10*/ &v220);
    __unknown("unlifted vporq", /*xmm9*/ v216, /*xmm10*/ v220, /*ymm9h*/ v215, /*ymm10h*/ v219, /*avx512*/ v218, /*out ymm9h*/ &v221, /*out xmm9*/ &v222, /*out avx512*/ &v223);
    __unknown("unlifted vpsrlq", /*xmm7*/ v192, /*ymm7h*/ v191, /*avx512*/ v223, /*out ymm8h*/ &v224, /*out xmm8*/ &v225, /*out avx512*/ &v226);
    __unknown("unlifted vpsrlq", /*xmm6*/ v195, /*ymm6h*/ v194, /*avx512*/ v226, /*out ymm10h*/ &v227, /*out xmm10*/ &v228, /*out avx512*/ &v229);
    __unknown("unlifted vpsrlq", /*xmm6*/ v195, /*ymm6h*/ v194, /*avx512*/ v229, /*out ymm6h*/ &v230, /*out xmm6*/ &v231, /*out avx512*/ &v232);
    __unknown("unlifted vpandq", /*xmm5*/ v13, /*xmm9*/ v222, /*ymm5h*/ v12, /*ymm9h*/ v221, /*avx512*/ v232, /*out ymm9h*/ &v233, /*out xmm9*/ &v234, /*out avx512*/ &v235);
    __unknown("unlifted vpandq", /*xmm5*/ v13, /*xmm7*/ v192, /*ymm5h*/ v12, /*ymm7h*/ v191, /*avx512*/ v235, /*out ymm7h*/ &v236, /*out xmm7*/ &v237, /*out avx512*/ &v238);
    __unknown("unlifted vpaddq", /*xmm2*/ a3, /*xmm9*/ v234, /*ymm2h*/ ymm2h, /*ymm9h*/ v233, /*avx512*/ v238, /*out avx512*/ &v239, /*out ymm2h*/ &v240, /*out xmm2*/ &v241);
    v242 = a2 - 192;
    if (a2 >= 193) {
        for (;;) {
            __unknown("unlifted vpmuludq", /*xmm2*/ v241, /*ymm2h*/ v240, /*avx512*/ v239, /*out ymm14h*/ &v243, /*out xmm14*/ &v244, /*out avx512*/ &v245);
            __unknown("unlifted vpaddq", /*xmm0*/ a1, /*xmm7*/ v237, /*ymm0h*/ ymm0h, /*ymm7h*/ v236, /*avx512*/ v245, /*out ymm0h*/ &v246, /*out xmm0*/ &v247, /*out avx512*/ &v248);
            __unknown("unlifted vpmuludq", /*xmm2*/ v241, /*ymm2h*/ v240, /*avx512*/ v248, /*out ymm15h*/ &v249, /*out xmm15*/ &v250, /*out avx512*/ &v251);
            __unknown("unlifted vpandq", /*xmm5*/ v13, /*xmm8*/ v225, /*ymm5h*/ v12, /*ymm8h*/ v224, /*avx512*/ v251, /*out ymm8h*/ &v252, /*out xmm8*/ &v253, /*out avx512*/ &v254);
            __unknown("unlifted vpmuludq", /*xmm2*/ v241, /*ymm2h*/ v240, /*avx512*/ v254, /*out ymm11h*/ &v255, /*out xmm11*/ &v256, /*out avx512*/ &v257);
            __unknown("unlifted vpandq", /*xmm5*/ v13, /*xmm10*/ v228, /*ymm5h*/ v12, /*ymm10h*/ v227, /*avx512*/ v257, /*out ymm10h*/ &v258, /*out xmm10*/ &v259, /*out avx512*/ &v260);
            __unknown("unlifted vpmuludq", /*xmm2*/ v241, /*ymm2h*/ v240, /*avx512*/ v260, /*out ymm12h*/ &v261, /*out xmm12*/ &v262, /*out avx512*/ &v263);
            __unknown("unlifted vporq", /*xmm6*/ v231, /*ymm6h*/ v230, /*avx512*/ v263, /*out ymm6h*/ &v264, /*out xmm6*/ &v265, /*out avx512*/ &v266);
            __unknown("unlifted vpmuludq", /*xmm2*/ v241, /*ymm2h*/ v240, /*avx512*/ v266, /*out ymm13h*/ &v267, /*out xmm13*/ &v268, /*out avx512*/ &v269);
            __unknown("unlifted vpaddq", /*xmm1*/ xmm1, /*xmm8*/ v253, /*ymm1h*/ ymm1h, /*ymm8h*/ v252, /*avx512*/ v269, /*out ymm1h*/ &v270, /*out xmm1*/ &v271, /*out avx512*/ &v272);
            __unknown("unlifted vpaddq", /*xmm3*/ a4, /*xmm10*/ v259, /*ymm3h*/ ymm3h, /*ymm10h*/ v258, /*avx512*/ v272, /*out ymm3h*/ &v273, /*out xmm3*/ &v274, /*out avx512*/ &v275);
            __unknown("unlifted vpaddq", /*xmm4*/ xmm4, /*xmm6*/ v265, /*ymm4h*/ ymm4h, /*ymm6h*/ v264, /*avx512*/ v275, /*out ymm4h*/ &v276, /*out xmm4*/ &v277);
            __unknown("unlifted vmovdqu64 mem=read", /*rsi*/ v137, /*out ymm10h*/ &v278, /*out xmm10*/ &v279);
            __unknown("unlifted vmovdqu64 mem=read", /*rsi*/ v137, /*out ymm6h*/ &v280, /*out xmm6*/ &v281, /*out avx512*/ &v282);
            v137 = v137 + 128;
            __unknown("unlifted vpmuludq", /*xmm0*/ v247, /*ymm0h*/ v246, /*avx512*/ v282, /*out avx512*/ &v283);
            __unknown("unlifted vpmuludq", /*xmm0*/ v247, /*ymm0h*/ v246, /*avx512*/ v283, /*out avx512*/ &v284);
            __unknown("unlifted vpmuludq", /*xmm0*/ v247, /*ymm0h*/ v246, /*avx512*/ v284, /*out avx512*/ &v285);
            __unknown("unlifted vpmuludq", /*xmm0*/ v247, /*ymm0h*/ v246, /*avx512*/ v285, /*out avx512*/ &v286);
            __unknown("unlifted vpaddq", /*xmm14*/ v244, /*ymm14h*/ v243, /*avx512*/ v286, /*out ymm14h*/ &v287, /*out xmm14*/ &v288, /*out avx512*/ &v289);
            __unknown("unlifted vpaddq", /*xmm15*/ v250, /*ymm15h*/ v249, /*avx512*/ v289, /*out ymm15h*/ &v290, /*out xmm15*/ &v291, /*out avx512*/ &v292);
            __unknown("unlifted vpaddq", /*xmm11*/ v256, /*ymm11h*/ v255, /*avx512*/ v292, /*out ymm11h*/ &v293, /*out xmm11*/ &v294, /*out avx512*/ &v295);
            __unknown("unlifted vpaddq", /*xmm12*/ v262, /*ymm12h*/ v261, /*avx512*/ v295, /*out ymm12h*/ &v296, /*out xmm12*/ &v297, /*out avx512*/ &v298);
            __unknown("unlifted vpmuludq", /*xmm1*/ v271, /*ymm1h*/ v270, /*avx512*/ v298, /*out avx512*/ &v299);
            __unknown("unlifted vpmuludq", /*xmm1*/ v271, /*ymm1h*/ v270, /*avx512*/ v299, /*out avx512*/ &v300);
            __unknown("unlifted vpmuludq", /*xmm1*/ v271, /*ymm1h*/ v270, /*avx512*/ v300, /*out avx512*/ &v301);
            __unknown("unlifted vpmuludq", /*xmm0*/ v247, /*ymm0h*/ v246, /*avx512*/ v301, /*out avx512*/ &v302);
            __unknown("unlifted vpaddq", /*xmm14*/ v288, /*ymm14h*/ v287, /*avx512*/ v302, /*out ymm14h*/ &v303, /*out xmm14*/ &v304, /*out avx512*/ &v305);
            __unknown("unlifted vpaddq", /*xmm15*/ v291, /*ymm15h*/ v290, /*avx512*/ v305, /*out ymm15h*/ &v306, /*out xmm15*/ &v307, /*out avx512*/ &v308);
            __unknown("unlifted vpaddq", /*xmm11*/ v294, /*ymm11h*/ v293, /*avx512*/ v308, /*out ymm11h*/ &v309, /*out xmm11*/ &v310, /*out avx512*/ &v311);
            __unknown("unlifted vpaddq", /*xmm13*/ v268, /*ymm13h*/ v267, /*avx512*/ v311, /*out ymm13h*/ &v312, /*out xmm13*/ &v313, /*out avx512*/ &v314);
            __unknown("unlifted vpunpcklqdq", /*xmm6*/ v281, /*xmm10*/ v279, /*ymm6h*/ v280, /*ymm10h*/ v278, /*avx512*/ v314, /*out ymm7h*/ &v315, /*out xmm7*/ &v316, /*out avx512*/ &v317);
            __unknown("unlifted vpunpckhqdq", /*xmm6*/ v281, /*xmm10*/ v279, /*ymm6h*/ v280, /*ymm10h*/ v278, /*avx512*/ v317, /*out ymm6h*/ &v318, /*out xmm6*/ &v319, /*out avx512*/ &v320);
            __unknown("unlifted vpmuludq", /*xmm3*/ v274, /*ymm3h*/ v273, /*avx512*/ v320, /*out avx512*/ &v321);
            __unknown("unlifted vpmuludq", /*xmm3*/ v274, /*ymm3h*/ v273, /*avx512*/ v321, /*out avx512*/ &v322);
            __unknown("unlifted vpmuludq", /*xmm1*/ v271, /*ymm1h*/ v270, /*avx512*/ v322, /*out avx512*/ &v323);
            __unknown("unlifted vpmuludq", /*xmm1*/ v271, /*ymm1h*/ v270, /*avx512*/ v323, /*out avx512*/ &v324);
            __unknown("unlifted vpaddq", /*xmm14*/ v304, /*ymm14h*/ v303, /*avx512*/ v324, /*out ymm14h*/ &v325, /*out xmm14*/ &v326, /*out avx512*/ &v327);
            __unknown("unlifted vpaddq", /*xmm15*/ v307, /*ymm15h*/ v306, /*avx512*/ v327, /*out ymm15h*/ &v328, /*out xmm15*/ &v329, /*out avx512*/ &v330);
            __unknown("unlifted vpaddq", /*xmm12*/ v297, /*ymm12h*/ v296, /*avx512*/ v330, /*out ymm12h*/ &v331, /*out xmm12*/ &v332, /*out avx512*/ &v333);
            __unknown("unlifted vpaddq", /*xmm13*/ v313, /*ymm13h*/ v312, /*avx512*/ v333, /*out ymm13h*/ &v334, /*out xmm13*/ &v335, /*out avx512*/ &v336);
            __unknown("unlifted vpmuludq", /*xmm4*/ v277, /*ymm4h*/ v276, /*avx512*/ v336, /*out avx512*/ &v337);
            __unknown("unlifted vpmuludq", /*xmm4*/ v277, /*ymm4h*/ v276, /*avx512*/ v337, /*out avx512*/ &v338);
            __unknown("unlifted vpmuludq", /*xmm3*/ v274, /*ymm3h*/ v273, /*avx512*/ v338, /*out avx512*/ &v339);
            __unknown("unlifted vpmuludq", /*xmm3*/ v274, /*ymm3h*/ v273, /*avx512*/ v339, /*out avx512*/ &v340);
            __unknown("unlifted vpaddq", /*xmm14*/ v326, /*ymm14h*/ v325, /*avx512*/ v340, /*out ymm14h*/ &v341, /*out xmm14*/ &v342, /*out avx512*/ &v343);
            __unknown("unlifted vpmuludq", /*xmm3*/ v274, /*ymm3h*/ v273, /*avx512*/ v343, /*out avx512*/ &v344);
            __unknown("unlifted vpaddq", /*xmm15*/ v329, /*ymm15h*/ v328, /*avx512*/ v344, /*out ymm15h*/ &v345, /*out xmm15*/ &v346, /*out avx512*/ &v347);
            __unknown("unlifted vpaddq", /*xmm11*/ v310, /*ymm11h*/ v309, /*avx512*/ v347, /*out ymm11h*/ &v348, /*out xmm11*/ &v349, /*out avx512*/ &v350);
            __unknown("unlifted vpaddq", /*xmm12*/ v332, /*ymm12h*/ v331, /*avx512*/ v350, /*out ymm12h*/ &v351, /*out xmm12*/ &v352, /*out avx512*/ &v353);
            __unknown("unlifted vpaddq", /*xmm13*/ v335, /*ymm13h*/ v334, /*avx512*/ v353, /*out ymm13h*/ &v354, /*out xmm13*/ &v355, /*out avx512*/ &v356);
            __unknown("unlifted vpmuludq", /*xmm4*/ v277, /*ymm4h*/ v276, /*avx512*/ v356, /*out avx512*/ &v357);
            __unknown("unlifted vpmuludq", /*xmm4*/ v277, /*ymm4h*/ v276, /*avx512*/ v357, /*out avx512*/ &v358);
            __unknown("unlifted vpmuludq", /*xmm4*/ v277, /*ymm4h*/ v276, /*avx512*/ v358, /*out avx512*/ &v359);
            __unknown("unlifted vpaddq", /*xmm11*/ v349, /*ymm11h*/ v348, /*avx512*/ v359, /*out ymm0h*/ &v360, /*out xmm0*/ &v361, /*out avx512*/ &v362);
            __unknown("unlifted vpaddq", /*xmm12*/ v352, /*ymm12h*/ v351, /*avx512*/ v362, /*out ymm1h*/ &v363, /*out xmm1*/ &v364, /*out avx512*/ &v365);
            __unknown("unlifted vpaddq", /*xmm13*/ v355, /*ymm13h*/ v354, /*avx512*/ v365, /*out ymm2h*/ &v366, /*out xmm2*/ &v367, /*out avx512*/ &v368);
            __unknown("unlifted vpsrlq", /*xmm7*/ v316, /*ymm7h*/ v315, /*avx512*/ v368, /*out ymm9h*/ &v369, /*out xmm9*/ &v370, /*out avx512*/ &v371);
            __unknown("unlifted vpsllq", /*xmm6*/ v319, /*ymm6h*/ v318, /*avx512*/ v371, /*out ymm10h*/ &v372, /*out xmm10*/ &v373, /*out avx512*/ &v374);
            __unknown("unlifted vpsrlq", /*xmm14*/ v342, /*ymm14h*/ v341, /*avx512*/ v374, /*out ymm3h*/ &v375, /*out xmm3*/ &v376, /*out avx512*/ &v377);
            __unknown("unlifted vpandq", /*xmm5*/ v13, /*xmm14*/ v342, /*ymm5h*/ v12, /*ymm14h*/ v341, /*avx512*/ v377, /*out ymm14h*/ &v378, /*out xmm14*/ &v379, /*out avx512*/ &v380);
            __unknown("unlifted vpaddq", /*xmm3*/ v376, /*xmm15*/ v346, /*ymm3h*/ v375, /*ymm15h*/ v345, /*avx512*/ v380, /*out ymm4h*/ &v381, /*out xmm4*/ &v382, /*out avx512*/ &v383);
            __unknown("unlifted vporq", /*xmm9*/ v370, /*xmm10*/ v373, /*ymm9h*/ v369, /*ymm10h*/ v372, /*avx512*/ v383, /*out ymm9h*/ &v384, /*out xmm9*/ &v385, /*out avx512*/ &v386);
            __unknown("unlifted vpsrlq", /*xmm0*/ v361, /*ymm0h*/ v360, /*avx512*/ v386, /*out ymm11h*/ &v387, /*out xmm11*/ &v388, /*out avx512*/ &v389);
            __unknown("unlifted vpandq", /*xmm0*/ v361, /*xmm5*/ v13, /*ymm0h*/ v360, /*ymm5h*/ v12, /*avx512*/ v389, /*out ymm0h*/ &v390, /*out xmm0*/ &v391, /*out avx512*/ &v392);
            __unknown("unlifted vpaddq", /*xmm1*/ v364, /*xmm11*/ v388, /*ymm1h*/ v363, /*ymm11h*/ v387, /*avx512*/ v392, /*out ymm1h*/ &v393, /*out xmm1*/ &v394, /*out avx512*/ &v395);
            __unknown("unlifted vpandq", /*xmm5*/ v13, /*xmm9*/ v385, /*ymm5h*/ v12, /*ymm9h*/ v384, /*avx512*/ v395, /*out ymm9h*/ &v396, /*out xmm9*/ &v397, /*out avx512*/ &v398);
            __unknown("unlifted vpsrlq", /*xmm4*/ v382, /*ymm4h*/ v381, /*avx512*/ v398, /*out ymm15h*/ &v399, /*out xmm15*/ &v400, /*out avx512*/ &v401);
            __unknown("unlifted vpandq", /*xmm4*/ v382, /*xmm5*/ v13, /*ymm4h*/ v381, /*ymm5h*/ v12, /*avx512*/ v401, /*out ymm4h*/ &v402, /*out xmm4*/ &v403, /*out avx512*/ &v404);
            __unknown("unlifted vpsrlq", /*xmm1*/ v394, /*ymm1h*/ v393, /*avx512*/ v404, /*out ymm12h*/ &v405, /*out xmm12*/ &v406, /*out avx512*/ &v407);
            __unknown("unlifted vpandq", /*xmm1*/ v394, /*xmm5*/ v13, /*ymm1h*/ v393, /*ymm5h*/ v12, /*avx512*/ v407, /*out ymm1h*/ &v408, /*out xmm1*/ &v409, /*out avx512*/ &v410);
            __unknown("unlifted vpaddq", /*xmm2*/ v367, /*xmm12*/ v406, /*ymm2h*/ v366, /*ymm12h*/ v405, /*avx512*/ v410, /*out ymm2h*/ &v411, /*out xmm2*/ &v412, /*out avx512*/ &v413);
            __unknown("unlifted vpaddq", /*xmm0*/ v391, /*xmm15*/ v400, /*ymm0h*/ v390, /*ymm15h*/ v399, /*avx512*/ v413, /*out ymm0h*/ &v414, /*out xmm0*/ &v415, /*out avx512*/ &v416);
            __unknown("unlifted vpsllq", /*xmm15*/ v400, /*ymm15h*/ v399, /*avx512*/ v416, /*out avx512*/ &v417, /*out ymm15h*/ &v418, /*out xmm15*/ &v419);
            __unknown("unlifted vpaddq", /*xmm0*/ v415, /*xmm15*/ v419, /*ymm0h*/ v414, /*ymm15h*/ v418, /*avx512*/ v417, /*out ymm0h*/ &v420, /*out xmm0*/ &v421, /*out avx512*/ &v422);
            __unknown("unlifted vpaddq", /*xmm2*/ v412, /*xmm9*/ v397, /*ymm2h*/ v411, /*ymm9h*/ v396, /*avx512*/ v422, /*out ymm2h*/ &v423, /*out xmm2*/ &v424, /*out avx512*/ &v425);
            __unknown("unlifted vpsrlq", /*xmm7*/ v316, /*ymm7h*/ v315, /*avx512*/ v425, /*out ymm8h*/ &v224, /*out xmm8*/ &v225, /*out avx512*/ &v426);
            __unknown("unlifted vpsrlq", /*xmm2*/ v424, /*ymm2h*/ v423, /*avx512*/ v426, /*out ymm13h*/ &v427, /*out xmm13*/ &v428, /*out avx512*/ &v429);
            __unknown("unlifted vpandq", /*xmm2*/ v424, /*xmm5*/ v13, /*ymm2h*/ v423, /*ymm5h*/ v12, /*avx512*/ v429, /*out ymm2h*/ &v240, /*out xmm2*/ &v241, /*out avx512*/ &v430);
            __unknown("unlifted vpaddq", /*xmm13*/ v428, /*xmm14*/ v379, /*ymm13h*/ v427, /*ymm14h*/ v378, /*avx512*/ v430, /*out ymm3h*/ &v431, /*out xmm3*/ &v432, /*out avx512*/ &v433);
            __unknown("unlifted vpsrlq", /*xmm6*/ v319, /*ymm6h*/ v318, /*avx512*/ v433, /*out ymm10h*/ &v227, /*out xmm10*/ &v228, /*out avx512*/ &v434);
            __unknown("unlifted vpsrlq", /*xmm0*/ v421, /*ymm0h*/ v420, /*avx512*/ v434, /*out ymm11h*/ &v435, /*out xmm11*/ &v436, /*out avx512*/ &v437);
            __unknown("unlifted vpandq", /*xmm0*/ v421, /*xmm5*/ v13, /*ymm0h*/ v420, /*ymm5h*/ v12, /*avx512*/ v437, /*out ymm0h*/ &ymm0h, /*out xmm0*/ &a1, /*out avx512*/ &v438);
            __unknown("unlifted vpaddq", /*xmm1*/ v409, /*xmm11*/ v436, /*ymm1h*/ v408, /*ymm11h*/ v435, /*avx512*/ v438, /*out ymm1h*/ &ymm1h, /*out xmm1*/ &xmm1, /*out avx512*/ &v439);
            __unknown("unlifted vpsrlq", /*xmm6*/ v319, /*ymm6h*/ v318, /*avx512*/ v439, /*out ymm6h*/ &v230, /*out xmm6*/ &v231, /*out avx512*/ &v440);
            __unknown("unlifted vpsrlq", /*xmm3*/ v432, /*ymm3h*/ v431, /*avx512*/ v440, /*out ymm14h*/ &v441, /*out xmm14*/ &v442, /*out avx512*/ &v443);
            __unknown("unlifted vpandq", /*xmm3*/ v432, /*xmm5*/ v13, /*ymm3h*/ v431, /*ymm5h*/ v12, /*avx512*/ v443, /*out ymm3h*/ &ymm3h, /*out xmm3*/ &a4, /*out avx512*/ &v444);
            __unknown("unlifted vpaddq", /*xmm4*/ v403, /*xmm14*/ v442, /*ymm4h*/ v402, /*ymm14h*/ v441, /*avx512*/ v444, /*out ymm4h*/ &ymm4h, /*out xmm4*/ &xmm4, /*out avx512*/ &v445);
            __unknown("unlifted vpandq", /*xmm5*/ v13, /*xmm7*/ v316, /*ymm5h*/ v12, /*ymm7h*/ v315, /*avx512*/ v445, /*out ymm7h*/ &v236, /*out xmm7*/ &v237, /*out avx512*/ &v239);
            v446 = v242 - 128;
            if (v242 > 128) {
                v242 = v446;
            } else {
                v242 = v446;
                break;
            }
        }
    }
    __unknown("unlifted vpsrlq", /*avx512*/ v239, /*out avx512*/ &v447);
    __unknown("unlifted vpsrlq", /*avx512*/ v447, /*out avx512*/ &v448);
    __unknown("unlifted vpsrlq", /*avx512*/ v448, /*out avx512*/ &v449);
    __unknown("unlifted vpsrlq", /*avx512*/ v449, /*out avx512*/ &v450);
    __unknown("unlifted vpsrlq", /*avx512*/ v450, /*out avx512*/ &v451);
    __unknown("unlifted vpsrlq", /*avx512*/ v451, /*out avx512*/ &v452);
    __unknown("unlifted vpsrlq", /*avx512*/ v452, /*out avx512*/ &v453);
    __unknown("unlifted vpsrlq", /*avx512*/ v453, /*out avx512*/ &v454);
    __unknown("unlifted vpsrlq", /*avx512*/ v454, /*out avx512*/ &v455);
    v456 = v137 + v242;
    __unknown("unlifted vpaddq", /*xmm0*/ a1, /*xmm7*/ v237, /*ymm0h*/ ymm0h, /*ymm7h*/ v236, /*avx512*/ v455, /*out ymm0h*/ &v457, /*out xmm0*/ &v458, /*out avx512*/ &v459);
    __unknown("unlifted vpmuludq", /*xmm2*/ v241, /*ymm2h*/ v240, /*avx512*/ v459, /*out ymm14h*/ &v460, /*out xmm14*/ &v461, /*out avx512*/ &v462);
    __unknown("unlifted vpmuludq", /*xmm2*/ v241, /*ymm2h*/ v240, /*avx512*/ v462, /*out ymm15h*/ &v463, /*out xmm15*/ &v464, /*out avx512*/ &v465);
    __unknown("unlifted vpmuludq", /*xmm2*/ v241, /*ymm2h*/ v240, /*avx512*/ v465, /*out ymm11h*/ &v466, /*out xmm11*/ &v467, /*out avx512*/ &v468);
    __unknown("unlifted vpandq", /*xmm5*/ v13, /*xmm8*/ v225, /*ymm5h*/ v12, /*ymm8h*/ v224, /*avx512*/ v468, /*out ymm8h*/ &v469, /*out xmm8*/ &v470, /*out avx512*/ &v471);
    __unknown("unlifted vpmuludq", /*xmm2*/ v241, /*ymm2h*/ v240, /*avx512*/ v471, /*out ymm12h*/ &v472, /*out xmm12*/ &v473, /*out avx512*/ &v474);
    __unknown("unlifted vpandq", /*xmm5*/ v13, /*xmm10*/ v228, /*ymm5h*/ v12, /*ymm10h*/ v227, /*avx512*/ v474, /*out ymm10h*/ &v475, /*out xmm10*/ &v476, /*out avx512*/ &v477);
    __unknown("unlifted vpmuludq", /*xmm2*/ v241, /*ymm2h*/ v240, /*avx512*/ v477, /*out ymm13h*/ &v478, /*out xmm13*/ &v479, /*out avx512*/ &v480);
    __unknown("unlifted vporq", /*xmm6*/ v231, /*ymm6h*/ v230, /*avx512*/ v480, /*out ymm6h*/ &v481, /*out xmm6*/ &v482, /*out avx512*/ &v483);
    __unknown("unlifted vpaddq", /*xmm1*/ xmm1, /*xmm8*/ v470, /*ymm1h*/ ymm1h, /*ymm8h*/ v469, /*avx512*/ v483, /*out ymm1h*/ &v484, /*out xmm1*/ &v485, /*out avx512*/ &v486);
    __unknown("unlifted vpaddq", /*xmm3*/ a4, /*xmm10*/ v476, /*ymm3h*/ ymm3h, /*ymm10h*/ v475, /*avx512*/ v486, /*out ymm3h*/ &v487, /*out xmm3*/ &v488, /*out avx512*/ &v489);
    __unknown("unlifted vpaddq", /*xmm4*/ xmm4, /*xmm6*/ v482, /*ymm4h*/ ymm4h, /*ymm6h*/ v481, /*avx512*/ v489, /*out ymm4h*/ &v490, /*out xmm4*/ &v491, /*out avx512*/ &v492);
    v493 = *(uint128_u *)v456;
    __unknown("unlifted vpmuludq", /*xmm0*/ v458, /*ymm0h*/ v457, /*avx512*/ v492, /*out avx512*/ &v494);
    __unknown("unlifted vpmuludq", /*xmm0*/ v458, /*ymm0h*/ v457, /*avx512*/ v494, /*out avx512*/ &v495);
    __unknown("unlifted vpmuludq", /*xmm0*/ v458, /*ymm0h*/ v457, /*avx512*/ v495, /*out avx512*/ &v496);
    __unknown("unlifted vpmuludq", /*xmm0*/ v458, /*ymm0h*/ v457, /*avx512*/ v496, /*out avx512*/ &v497);
    __unknown("unlifted vpaddq", /*xmm14*/ v461, /*ymm14h*/ v460, /*avx512*/ v497, /*out ymm14h*/ &v498, /*out xmm14*/ &v499, /*out avx512*/ &v500);
    __unknown("unlifted vpaddq", /*xmm15*/ v464, /*ymm15h*/ v463, /*avx512*/ v500, /*out ymm15h*/ &v501, /*out xmm15*/ &v502, /*out avx512*/ &v503);
    __unknown("unlifted vpaddq", /*xmm11*/ v467, /*ymm11h*/ v466, /*avx512*/ v503, /*out ymm11h*/ &v504, /*out xmm11*/ &v505, /*out avx512*/ &v506);
    __unknown("unlifted vpaddq", /*xmm12*/ v473, /*ymm12h*/ v472, /*avx512*/ v506, /*out ymm12h*/ &v507, /*out xmm12*/ &v508, /*out avx512*/ &v509);
    v510 = *(uint128_u *)(v456 + 16);
    __unknown("unlifted vpmuludq", /*xmm1*/ v485, /*ymm1h*/ v484, /*avx512*/ v509, /*out avx512*/ &v511);
    __unknown("unlifted vpmuludq", /*xmm1*/ v485, /*ymm1h*/ v484, /*avx512*/ v511, /*out avx512*/ &v512);
    __unknown("unlifted vpmuludq", /*xmm1*/ v485, /*ymm1h*/ v484, /*avx512*/ v512, /*out avx512*/ &v513);
    __unknown("unlifted vpmuludq", /*xmm0*/ v458, /*ymm0h*/ v457, /*avx512*/ v513, /*out avx512*/ &v514);
    __unknown("unlifted vpaddq", /*xmm14*/ v499, /*ymm14h*/ v498, /*avx512*/ v514, /*out ymm14h*/ &v515, /*out xmm14*/ &v516, /*out avx512*/ &v517);
    __unknown("unlifted vpaddq", /*xmm15*/ v502, /*ymm15h*/ v501, /*avx512*/ v517, /*out ymm15h*/ &v518, /*out xmm15*/ &v519, /*out avx512*/ &v520);
    __unknown("unlifted vpaddq", /*xmm11*/ v505, /*ymm11h*/ v504, /*avx512*/ v520, /*out ymm11h*/ &v521, /*out xmm11*/ &v522, /*out avx512*/ &v523);
    __unknown("unlifted vpaddq", /*xmm13*/ v479, /*ymm13h*/ v478, /*avx512*/ v523, /*out ymm13h*/ &v524, /*out xmm13*/ &v525, /*out avx512*/ &v526);
    v527 = *(uint128_u *)(v456 + 32);
    __unknown("unlifted vpmuludq", /*xmm3*/ v488, /*ymm3h*/ v487, /*avx512*/ v526, /*out avx512*/ &v528);
    __unknown("unlifted vpmuludq", /*xmm3*/ v488, /*ymm3h*/ v487, /*avx512*/ v528, /*out avx512*/ &v529);
    __unknown("unlifted vpmuludq", /*xmm1*/ v485, /*ymm1h*/ v484, /*avx512*/ v529, /*out avx512*/ &v530);
    __unknown("unlifted vpmuludq", /*xmm1*/ v485, /*ymm1h*/ v484, /*avx512*/ v530, /*out avx512*/ &v531);
    __unknown("unlifted vpaddq", /*xmm14*/ v516, /*ymm14h*/ v515, /*avx512*/ v531, /*out ymm14h*/ &v532, /*out xmm14*/ &v533, /*out avx512*/ &v534);
    __unknown("unlifted vpaddq", /*xmm15*/ v519, /*ymm15h*/ v518, /*avx512*/ v534, /*out ymm15h*/ &v535, /*out xmm15*/ &v536, /*out avx512*/ &v537);
    __unknown("unlifted vpaddq", /*xmm12*/ v508, /*ymm12h*/ v507, /*avx512*/ v537, /*out ymm12h*/ &v538, /*out xmm12*/ &v539, /*out avx512*/ &v540);
    __unknown("unlifted vpaddq", /*xmm13*/ v525, /*ymm13h*/ v524, /*avx512*/ v540, /*out ymm13h*/ &v541, /*out xmm13*/ &v542, /*out avx512*/ &v543);
    v544 = *(uint128_u *)(v456 + 48);
    __unknown("unlifted vpmuludq", /*xmm4*/ v491, /*ymm4h*/ v490, /*avx512*/ v543, /*out avx512*/ &v545);
    __unknown("unlifted vpmuludq", /*xmm4*/ v491, /*ymm4h*/ v490, /*avx512*/ v545, /*out avx512*/ &v546);
    __unknown("unlifted vpmuludq", /*xmm3*/ v488, /*ymm3h*/ v487, /*avx512*/ v546, /*out avx512*/ &v547);
    __unknown("unlifted vpmuludq", /*xmm3*/ v488, /*ymm3h*/ v487, /*avx512*/ v547, /*out avx512*/ &v548);
    __unknown("unlifted vpmuludq", /*xmm3*/ v488, /*ymm3h*/ v487, /*avx512*/ v548, /*out avx512*/ &v549);
    __unknown("unlifted vpaddq", /*xmm14*/ v533, /*ymm14h*/ v532, /*avx512*/ v549, /*out ymm3h*/ &v550, /*out xmm3*/ &v551, /*out avx512*/ &v552);
    __unknown("unlifted vpaddq", /*xmm15*/ v536, /*ymm15h*/ v535, /*avx512*/ v552, /*out ymm15h*/ &v553, /*out xmm15*/ &v554, /*out avx512*/ &v555);
    __unknown("unlifted vpaddq", /*xmm11*/ v522, /*ymm11h*/ v521, /*avx512*/ v555, /*out ymm11h*/ &v556, /*out xmm11*/ &v557, /*out avx512*/ &v558);
    __unknown("unlifted vpaddq", /*xmm12*/ v539, /*ymm12h*/ v538, /*avx512*/ v558, /*out ymm12h*/ &v559, /*out xmm12*/ &v560, /*out avx512*/ &v561);
    __unknown("unlifted vpaddq", /*xmm13*/ v542, /*ymm13h*/ v541, /*avx512*/ v561, /*out ymm13h*/ &v562, /*out xmm13*/ &v563, /*out avx512*/ &v564);
    __unknown("unlifted vpmuludq", /*xmm4*/ v491, /*ymm4h*/ v490, /*avx512*/ v564, /*out avx512*/ &v565);
    __unknown("unlifted vpmuludq", /*xmm4*/ v491, /*ymm4h*/ v490, /*avx512*/ v565, /*out avx512*/ &v566);
    __unknown("unlifted vpmuludq", /*xmm4*/ v491, /*ymm4h*/ v490, /*avx512*/ v566, /*out avx512*/ &v567);
    __unknown("unlifted vpaddq", /*xmm11*/ v557, /*ymm11h*/ v556, /*avx512*/ v567, /*out ymm0h*/ &v568, /*out xmm0*/ &v569, /*out avx512*/ &v570);
    __unknown("unlifted vpaddq", /*xmm12*/ v560, /*ymm12h*/ v559, /*avx512*/ v570, /*out ymm1h*/ &v571, /*out xmm1*/ &v572, /*out avx512*/ &v573);
    __unknown("unlifted vpaddq", /*xmm13*/ v563, /*ymm13h*/ v562, /*avx512*/ v573, /*out ymm2h*/ &v574, /*out xmm2*/ &v575, /*out avx512*/ &v576);
    __unknown("unlifted vpermq", /*xmm3*/ v551, /*ymm3h*/ v550, /*avx512*/ v576, /*out ymm14h*/ &v577, /*out xmm14*/ &v578, /*out avx512*/ &v579);
    __unknown("unlifted vpermq", /*xmm15*/ v554, /*ymm15h*/ v553, /*avx512*/ v579, /*out ymm4h*/ &v580, /*out xmm4*/ &v581, /*out avx512*/ &v582);
    __unknown("unlifted vpermq", /*xmm0*/ v569, /*ymm0h*/ v568, /*avx512*/ v582, /*out ymm11h*/ &v583, /*out xmm11*/ &v584, /*out avx512*/ &v585);
    __unknown("unlifted vpermq", /*xmm1*/ v572, /*ymm1h*/ v571, /*avx512*/ v585, /*out ymm12h*/ &v586, /*out xmm12*/ &v587, /*out avx512*/ &v588);
    __unknown("unlifted vpermq", /*xmm2*/ v575, /*ymm2h*/ v574, /*avx512*/ v588, /*out ymm13h*/ &v589, /*out xmm13*/ &v590, /*out avx512*/ &v591);
    __unknown("unlifted vpaddq", /*xmm3*/ v551, /*xmm14*/ v578, /*ymm3h*/ v550, /*ymm14h*/ v577, /*avx512*/ v591, /*out ymm3h*/ &v592, /*out xmm3*/ &v593, /*out avx512*/ &v594);
    __unknown("unlifted vpaddq", /*xmm4*/ v581, /*xmm15*/ v554, /*ymm4h*/ v580, /*ymm15h*/ v553, /*avx512*/ v594, /*out ymm4h*/ &v595, /*out xmm4*/ &v596, /*out avx512*/ &v597);
    __unknown("unlifted vpaddq", /*xmm0*/ v569, /*xmm11*/ v584, /*ymm0h*/ v568, /*ymm11h*/ v583, /*avx512*/ v597, /*out ymm0h*/ &v598, /*out xmm0*/ &v599, /*out avx512*/ &v600);
    __unknown("unlifted vpaddq", /*xmm1*/ v572, /*xmm12*/ v587, /*ymm1h*/ v571, /*ymm12h*/ v586, /*avx512*/ v600, /*out ymm1h*/ &v601, /*out xmm1*/ &v602, /*out avx512*/ &v603);
    __unknown("unlifted vpaddq", /*xmm2*/ v575, /*xmm13*/ v590, /*ymm2h*/ v574, /*ymm13h*/ v589, /*avx512*/ v603, /*out ymm2h*/ &v604, /*out xmm2*/ &v605);
    __unknown("unlifted kmovw", /*rax*/ 1, /*out avx512*/ &v606);
    __unknown("unlifted vpermq", /*xmm3*/ v593, /*ymm3h*/ v592, /*avx512*/ v606, /*out ymm14h*/ &v607, /*out xmm14*/ &v608, /*out avx512*/ &v609);
    __unknown("unlifted vpermq", /*xmm4*/ v596, /*ymm4h*/ v595, /*avx512*/ v609, /*out ymm15h*/ &v610, /*out xmm15*/ &v611, /*out avx512*/ &v612);
    __unknown("unlifted vpermq", /*xmm0*/ v599, /*ymm0h*/ v598, /*avx512*/ v612, /*out ymm11h*/ &v613, /*out xmm11*/ &v614, /*out avx512*/ &v615);
    __unknown("unlifted vpermq", /*xmm1*/ v602, /*ymm1h*/ v601, /*avx512*/ v615, /*out ymm12h*/ &v616, /*out xmm12*/ &v617, /*out avx512*/ &v618);
    __unknown("unlifted vpermq", /*xmm2*/ v605, /*ymm2h*/ v604, /*avx512*/ v618, /*out ymm13h*/ &v619, /*out xmm13*/ &v620, /*out avx512*/ &v621);
    __unknown("unlifted vpaddq", /*xmm3*/ v593, /*xmm14*/ v608, /*ymm3h*/ v592, /*ymm14h*/ v607, /*avx512*/ v621, /*out ymm3h*/ &v622, /*out xmm3*/ &v623, /*out avx512*/ &v624);
    __unknown("unlifted vpaddq", /*xmm4*/ v596, /*xmm15*/ v611, /*ymm4h*/ v595, /*ymm15h*/ v610, /*avx512*/ v624, /*out ymm4h*/ &v625, /*out xmm4*/ &v626, /*out avx512*/ &v627);
    __unknown("unlifted vpaddq", /*xmm0*/ v599, /*xmm11*/ v614, /*ymm0h*/ v598, /*ymm11h*/ v613, /*avx512*/ v627, /*out ymm0h*/ &v628, /*out xmm0*/ &v629, /*out avx512*/ &v630);
    __unknown("unlifted vpaddq", /*xmm1*/ v602, /*xmm12*/ v617, /*ymm1h*/ v601, /*ymm12h*/ v616, /*avx512*/ v630, /*out ymm1h*/ &v631, /*out xmm1*/ &v632, /*out avx512*/ &v633);
    __unknown("unlifted vpaddq", /*xmm2*/ v605, /*xmm13*/ v620, /*ymm2h*/ v604, /*ymm13h*/ v619, /*avx512*/ v633, /*out ymm2h*/ &v634, /*out xmm2*/ &v635, /*out avx512*/ &v636);
    __unknown("unlifted vextracti64x4", /*xmm3*/ v623, /*ymm3h*/ v622, /*avx512*/ v636, /*out ymm14h*/ &v637, /*out xmm14*/ &v638, /*out avx512*/ &v639);
    __unknown("unlifted vextracti64x4", /*xmm4*/ v626, /*ymm4h*/ v625, /*avx512*/ v639, /*out ymm15h*/ &v640, /*out xmm15*/ &v641, /*out avx512*/ &v642);
    __unknown("unlifted vextracti64x4", /*xmm0*/ v629, /*ymm0h*/ v628, /*avx512*/ v642, /*out ymm11h*/ &v643, /*out xmm11*/ &v644, /*out avx512*/ &v645);
    __unknown("unlifted vextracti64x4", /*xmm1*/ v632, /*ymm1h*/ v631, /*avx512*/ v645, /*out ymm12h*/ &v646, /*out xmm12*/ &v647, /*out avx512*/ &v648);
    __unknown("unlifted vextracti64x4", /*xmm2*/ v635, /*ymm2h*/ v634, /*avx512*/ v648, /*out ymm13h*/ &v649, /*out xmm13*/ &v650, /*out avx512*/ &v651);
    __unknown("unlifted vpaddq", /*xmm3*/ v623, /*xmm14*/ v638, /*ymm3h*/ v622, /*ymm14h*/ v637, /*avx512*/ v651, /*out ymm3h*/ &v652, /*out xmm3*/ &v653, /*out avx512*/ &v654);
    __unknown("unlifted vpaddq", /*xmm4*/ v626, /*xmm15*/ v641, /*ymm4h*/ v625, /*ymm15h*/ v640, /*avx512*/ v654, /*out ymm4h*/ &v655, /*out xmm4*/ &v656, /*out avx512*/ &v657);
    __unknown("unlifted vpaddq", /*xmm0*/ v629, /*xmm11*/ v644, /*ymm0h*/ v628, /*ymm11h*/ v643, /*avx512*/ v657, /*out ymm0h*/ &v658, /*out xmm0*/ &v659, /*out avx512*/ &v660);
    __unknown("unlifted vpaddq", /*xmm1*/ v632, /*xmm12*/ v647, /*ymm1h*/ v631, /*ymm12h*/ v646, /*avx512*/ v660, /*out ymm1h*/ &v661, /*out xmm1*/ &v662, /*out avx512*/ &v663);
    __unknown("unlifted vpaddq", /*xmm2*/ v635, /*xmm13*/ v650, /*ymm2h*/ v634, /*ymm13h*/ v649, /*avx512*/ v663, /*out ymm2h*/ &v664, /*out xmm2*/ &v665);
    v666 = concat256_128(v652, v653);
    v667 = concat256_128(v12, v13);
    v668 = concat256_128(v527, v493);
    v669 = concat256_128(v544, v510);
    v670 = v_add64x4(concat256_128(v655, v656), v_lshr64x4(v666, 26));
    v671 = concat256_128(v658, v659);
    v672 = v_add64x4(concat256_128(v661, v662), v_lshr64x4(v671, 26));
    v673 = v_lshr64x4(v670, 26);
    v674 = v_add64x4(concat256_128(v664, v665), v_lshr64x4(v672, 26));
    v675 = v_add64x4(v_add64x4(and256(v671, v667), v673), v_shl64x4(v673, 2));
    v676 = and256(v_lshr64x4(v_shuffle64x4(v_shuffle8x32(v668, v668, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, -1, -1, -1, -1, -1, -1), v_shuffle8x32(v669, v669, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, -1, -1, -1, -1, -1, -1), 0, 4, 2, 6), 4), v667);
    v677 = v_add64x4(and256(v666, v667), v_lshr64x4(v674, 26));
    v678 = v_add64x4(v676, and256(v674, v667));
    v679 = v_add64x4(and256(v672, v667), v_lshr64x4(v675, 26));
    v680 = and256(v677, v667);
    if (v242 != -64) {
        sub_14007e430(0x1400801c0, trunc128_256(v679), trunc128_256(v678), trunc128_256(v680), __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58), __unset(stack_60), __unset(stack_68), __unset(stack_70), __unset(stack_78), __unset(stack_80)); return;
    }
    rdi->f0x0_32 = trunc32_256(and256(v675, v667));
    rdi->f0x4_32 = trunc32_256(v679);
    rdi->f0x8_32 = trunc32_256(v_sub64x4(v678, v676));
    rdi->f0xc_32 = trunc32_256(v680);
    rdi->f0x10_32 = trunc32_256(v_add64x4(and256(v670, v667), v_lshr64x4(v677, 26)));
    return;
}
