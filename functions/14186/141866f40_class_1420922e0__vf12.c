/* class_1420922e0::vf12 @ 0x141866f40
 * name: class_1420922e0::vf12 (vtable); C name class_1420922e0__vf12
 * 1761 bytes, 42 blocks, 347 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141866f96 sub_141753c30
 *   0x141866fad (indirect)
 *   0x141866fd5 sub_141753c30
 *   0x14186724d (indirect)
 *   0x141867259 (indirect)
 *   0x14186746f (indirect)
 *   0x14186747b (indirect)
 * tail calls:
 *   class_142091e00::vf12
 * structure: 16 ifs, 2 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420922e0 (slot 12, overrides class_142091e00::vf12; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 12 of 0x1420922e0 vtable_1420922e0 [code]
 *   slot 12 of 0x142099990 vtable_142099990 [code]
 * interface:
 *   signature: void class_1420922e0__vf12(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141866f40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[384];
    uint32_t f0x190_32;
    uint8_t _pad_0x194[12];
    uint8_t f0x1a0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141866f40_1) == 417, "");

struct class_1420922e0; /* likely: a class, its layout is in types.h; fields used here: f0x70_8, f0x94_32, f0xa8_64, f0xc0_64, f0xc8_64, f0xd0_64, f0xd8_64, f0xe0_64, f0xe8_64 */

struct s_141866f40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_141866f40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141866f40_32) == 1224, "");

struct s_141866f40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[16];
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
    uint8_t _pad_0x140[16];
    uint32_t f0x150_32;
    uint32_t f0x154_32;
    uint8_t _pad_0x158[16];
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
    uint8_t _pad_0x170[16];
    uint32_t f0x180_32;
    uint32_t f0x184_32;
    uint8_t _pad_0x188[16];
    uint32_t f0x198_32;
    uint32_t f0x19c_32;
    uint8_t _pad_0x1a0[160];
    uint32_t f0x240_32;
    uint32_t f0x244_32;
    uint8_t _pad_0x248[16];
    uint32_t f0x258_32;
    uint32_t f0x25c_32;
    uint8_t _pad_0x260[40];
    uint32_t f0x288_32;
    uint32_t f0x28c_32;
    uint8_t _pad_0x290[16];
    uint32_t f0x2a0_32;
    uint32_t f0x2a4_32;
    uint8_t _pad_0x2a8[16];
    uint32_t f0x2b8_32;
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[16];
    uint32_t f0x2d0_32;
    uint32_t f0x2d4_32;
    uint8_t _pad_0x2d8[16];
    uint32_t f0x2e8_32;
    uint32_t f0x2ec_32;
    uint8_t _pad_0x2f0[16];
    uint32_t f0x300_32;
    uint32_t f0x304_32;
    uint8_t _pad_0x308[16];
    uint32_t f0x318_32;
    uint32_t f0x31c_32;
    uint8_t _pad_0x320[16];
    uint32_t f0x330_32;
    uint32_t f0x334_32;
    uint8_t _pad_0x338[16];
    uint32_t f0x348_32;
    uint32_t f0x34c_32;
    uint8_t _pad_0x350[16];
    uint32_t f0x360_32;
    uint32_t f0x364_32;
    uint8_t _pad_0x368[16];
    uint32_t f0x378_32;
    uint32_t f0x37c_32;
    uint8_t _pad_0x380[16];
    uint32_t f0x390_32;
    uint32_t f0x394_32;
    uint8_t _pad_0x398[16];
    uint32_t f0x3a8_32;
    uint32_t f0x3ac_32;
    uint8_t _pad_0x3b0[16];
    uint32_t f0x3c0_32;
    uint32_t f0x3c4_32;
    uint8_t _pad_0x3c8[16];
    uint32_t f0x3d8_32;
    uint32_t f0x3dc_32;
    uint8_t _pad_0x3e0[16];
    uint32_t f0x3f0_32;
    uint32_t f0x3f4_32;
    uint8_t _pad_0x3f8[16];
    uint32_t f0x408_32;
    uint32_t f0x40c_32;
    uint8_t _pad_0x410[16];
    uint32_t f0x420_32;
    uint32_t f0x424_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141866f40_33) == 1064, "");

// 0x141866f40 class_1420922e0__vf12 (1761 bytes)
// likely: that there is no result (heuristic)
void class_1420922e0__vf12(struct class_1420922e0 *this, struct s_141866f40_1 *a2)
{
    void *v1, *v68, *v116;
    uint64_t v2, v3, v4, v6, v7, v9, v11, v12, v14, v16, v17, v19, v21, v22, v24, v26, v27, v29, v31,
        v32, v34, v37, v38, v40, v42, v43, v45, v47, v48, v50, v52, v53, v55, v57, v58, v60, v62, v63,
        v65, v69, v70, v72, v74, v75, v77, v79, v80, v82, v85, v86, v88, v90, v91, v93, v95, v96, v98,
        v100, v101, v103, v105, v106, v108, v110, v111, v113, v117, v118, v120, v122, v123, v125, v127,
        v128, v130, v132, v133, v135, v137, v138, v140;
    uint32_t v5, v36, v84;
    int32_t v8, v10, v13, v15, v18, v20, v23, v25, v28, v30, v33, v35, v39, v41, v44, v46, v49, v51, v54,
        v56, v59, v61, v64, v66, v67, v71, v73, v76, v78, v81, v83, v87, v89, v92, v94, v97, v99, v102,
        v104, v107, v109, v112, v114, v115, v119, v121, v124, v126, v129, v131, v134, v136, v139, v141;

    if (a2->f0xc_32 != 0) {
        class_142091e00__vf12((struct class_142091e00 *)this, a2); return;
    }
    this->f0x94_32 = this->f0x94_32 + 1;
    v1 = (void *)a2 - 8;
    v2 = this->f0xc8_64;
    if (this->f0xd0_64 <= v2) {
        sub_141753c30((void *)this + 192, (uint32_t)(((int64_t)(v2 - this->f0xc0_64) >> 3 << 1) + 2));
    }
    *(ptr_u *)this->f0xc8_64 = v1;
    this->f0xc8_64 = this->f0xc8_64 + 8;
    v3 = VCALL(v1, 8)(v1) /* likely */;
    v4 = this->f0xe0_64;
    if (this->f0xe8_64 <= v4) {
        sub_141753c30((void *)this + 216, (uint32_t)(((int64_t)(v4 - this->f0xd8_64) >> 3 << 1) + 2));
    }
    *(uint64_u *)this->f0xe0_64 = v3;
    this->f0xe0_64 = this->f0xe0_64 + 8;
    v5 = this->f0x94_32;
    if (v5 != 2) {
        if (v5 != 4) {
            if (v5 == 11) {
                v6 = this->f0xa8_64 + 1216;
                v7 = *(uint64_u *)v6 + 408;
                *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
                v8 = *(uint32_u *)v7;
                v9 = *(uint64_u *)v6 + 412;
                v10 = *(uint32_u *)v9;
                *(uint32_u *)v9 = v8 < v10 ? v10 : v8;
                if (this->f0x70_8 != 0) {
                    v11 = this->f0xa8_64 + 1216;
                    v12 = *(uint64_u *)v11 + 384;
                    *(uint32_u *)v12 = *(uint32_u *)v12 + 1;
                    v13 = *(uint32_u *)v12;
                    v14 = *(uint64_u *)v11 + 388;
                    v15 = *(uint32_u *)v14;
                    *(uint32_u *)v14 = v13 < v15 ? v15 : v13;
                }
            }
        } else {
            v16 = this->f0xa8_64 + 1216;
            v17 = *(uint64_u *)v16 + 360;
            *(uint32_u *)v17 = *(uint32_u *)v17 + 1;
            v18 = *(uint32_u *)v17;
            v19 = *(uint64_u *)v16 + 364;
            v20 = *(uint32_u *)v19;
            *(uint32_u *)v19 = v18 < v20 ? v20 : v18;
            if (this->f0x70_8 != 0) {
                v21 = this->f0xa8_64 + 1216;
                v22 = *(uint64_u *)v21 + 336;
                *(uint32_u *)v22 = *(uint32_u *)v22 + 1;
                v23 = *(uint32_u *)v22;
                v24 = *(uint64_u *)v21 + 340;
                v25 = *(uint32_u *)v24;
                *(uint32_u *)v24 = v23 < v25 ? v25 : v23;
            }
        }
    } else {
        v26 = this->f0xa8_64 + 1216;
        v27 = *(uint64_u *)v26 + 312;
        *(uint32_u *)v27 = *(uint32_u *)v27 + 1;
        v28 = *(uint32_u *)v27;
        v29 = *(uint64_u *)v26 + 316;
        v30 = *(uint32_u *)v29;
        *(uint32_u *)v29 = v28 < v30 ? v30 : v28;
        if (this->f0x70_8 != 0) {
            v31 = this->f0xa8_64 + 1216;
            v32 = *(uint64_u *)v31 + 288;
            *(uint32_u *)v32 = *(uint32_u *)v32 + 1;
            v33 = *(uint32_u *)v32;
            v34 = *(uint64_u *)v31 + 292;
            v35 = *(uint32_u *)v34;
            *(uint32_u *)v34 = v33 < v35 ? v35 : v33;
        }
    }
    v36 = a2->f0x190_32;
    if (v36 <= 7) {
        switch ((int64_t)(int32_t)v36) {
        case 0:
            v37 = this->f0xa8_64 + 1216;
            v38 = *(uint64_u *)v37 + 1008;
            *(uint32_u *)v38 = *(uint32_u *)v38 + 1;
            v39 = *(uint32_u *)v38;
            v40 = *(uint64_u *)v37 + 1012;
            v41 = *(uint32_u *)v40;
            *(uint32_u *)v40 = v39 < v41 ? v41 : v39;
            break;
        case 1:
            v42 = this->f0xa8_64 + 1216;
            v43 = *(uint64_u *)v42 + 720;
            *(uint32_u *)v43 = *(uint32_u *)v43 + 1;
            v44 = *(uint32_u *)v43;
            v45 = *(uint64_u *)v42 + 724;
            v46 = *(uint32_u *)v45;
            *(uint32_u *)v45 = v44 < v46 ? v46 : v44;
            break;
        case 2:
            v47 = this->f0xa8_64 + 1216;
            v48 = *(uint64_u *)v47 + 672;
            *(uint32_u *)v48 = *(uint32_u *)v48 + 1;
            v49 = *(uint32_u *)v48;
            v50 = *(uint64_u *)v47 + 676;
            v51 = *(uint32_u *)v50;
            *(uint32_u *)v50 = v49 < v51 ? v51 : v49;
            break;
        case 3:
            v52 = this->f0xa8_64 + 1216;
            v53 = *(uint64_u *)v52 + 768;
            *(uint32_u *)v53 = *(uint32_u *)v53 + 1;
            v54 = *(uint32_u *)v53;
            v55 = *(uint64_u *)v52 + 772;
            v56 = *(uint32_u *)v55;
            *(uint32_u *)v55 = v54 < v56 ? v56 : v54;
            break;
        case 4:
            v57 = this->f0xa8_64 + 1216;
            v58 = *(uint64_u *)v57 + 912;
            *(uint32_u *)v58 = *(uint32_u *)v58 + 1;
            v59 = *(uint32_u *)v58;
            v60 = *(uint64_u *)v57 + 916;
            v61 = *(uint32_u *)v60;
            *(uint32_u *)v60 = v59 < v61 ? v61 : v59;
            break;
        case 5:
            v62 = this->f0xa8_64 + 1216;
            v63 = *(uint64_u *)v62 + 816;
            *(uint32_u *)v63 = *(uint32_u *)v63 + 1;
            v64 = *(uint32_u *)v63;
            v65 = *(uint64_u *)v62 + 820;
            v66 = *(uint32_u *)v65;
            v67 = v64 < v66 ? v66 : v64;
            *(uint32_u *)v65 = v67;
            v68 = (void *)VCALL(v1, 81)(v1, (uint32_t)v67) /* likely */;
            if ((uint8_t)VCALL(v68, 10)(v68) /* likely */ == 0) {
                v69 = this->f0xa8_64 + 1216;
                v70 = *(uint64_u *)v69 + 864;
                *(uint32_u *)v70 = *(uint32_u *)v70 + 1;
                v71 = *(uint32_u *)v70;
                v72 = *(uint64_u *)v69 + 868;
                v73 = *(uint32_u *)v72;
                *(uint32_u *)v72 = v71 < v73 ? v73 : v71;
            }
            break;
        case 6:
            v74 = this->f0xa8_64 + 1216;
            v75 = *(uint64_u *)v74 + 1056;
            *(uint32_u *)v75 = *(uint32_u *)v75 + 1;
            v76 = *(uint32_u *)v75;
            v77 = *(uint64_u *)v74 + 1060;
            v78 = *(uint32_u *)v77;
            *(uint32_u *)v77 = v76 < v78 ? v78 : v76;
            break;
        case 7:
            v79 = this->f0xa8_64 + 1216;
            v80 = *(uint64_u *)v79 + 960;
            *(uint32_u *)v80 = *(uint32_u *)v80 + 1;
            v81 = *(uint32_u *)v80;
            v82 = *(uint64_u *)v79 + 964;
            v83 = *(uint32_u *)v82;
            *(uint32_u *)v82 = v81 < v83 ? v83 : v81;
            break;
        default:
            __unreachable();
        }
    }
    if (this->f0x70_8 != 0) {
        v84 = a2->f0x190_32;
        if (v84 <= 7) {
            switch ((int64_t)(int32_t)v84) {
            case 0:
                v85 = this->f0xa8_64 + 1216;
                v86 = *(uint64_u *)v85 + 984;
                *(uint32_u *)v86 = *(uint32_u *)v86 + 1;
                v87 = *(uint32_u *)v86;
                v88 = *(uint64_u *)v85 + 988;
                v89 = *(uint32_u *)v88;
                *(uint32_u *)v88 = v87 < v89 ? v89 : v87;
                break;
            case 1:
                v90 = this->f0xa8_64 + 1216;
                v91 = *(uint64_u *)v90 + 696;
                *(uint32_u *)v91 = *(uint32_u *)v91 + 1;
                v92 = *(uint32_u *)v91;
                v93 = *(uint64_u *)v90 + 700;
                v94 = *(uint32_u *)v93;
                *(uint32_u *)v93 = v92 < v94 ? v94 : v92;
                break;
            case 2:
                v95 = this->f0xa8_64 + 1216;
                v96 = *(uint64_u *)v95 + 648;
                *(uint32_u *)v96 = *(uint32_u *)v96 + 1;
                v97 = *(uint32_u *)v96;
                v98 = *(uint64_u *)v95 + 652;
                v99 = *(uint32_u *)v98;
                *(uint32_u *)v98 = v97 < v99 ? v99 : v97;
                break;
            case 3:
                v100 = this->f0xa8_64 + 1216;
                v101 = *(uint64_u *)v100 + 744;
                *(uint32_u *)v101 = *(uint32_u *)v101 + 1;
                v102 = *(uint32_u *)v101;
                v103 = *(uint64_u *)v100 + 748;
                v104 = *(uint32_u *)v103;
                *(uint32_u *)v103 = v102 < v104 ? v104 : v102;
                break;
            case 4:
                v105 = this->f0xa8_64 + 1216;
                v106 = *(uint64_u *)v105 + 888;
                *(uint32_u *)v106 = *(uint32_u *)v106 + 1;
                v107 = *(uint32_u *)v106;
                v108 = *(uint64_u *)v105 + 892;
                v109 = *(uint32_u *)v108;
                *(uint32_u *)v108 = v107 < v109 ? v109 : v107;
                break;
            case 5:
                v110 = this->f0xa8_64 + 1216;
                v111 = *(uint64_u *)v110 + 792;
                *(uint32_u *)v111 = *(uint32_u *)v111 + 1;
                v112 = *(uint32_u *)v111;
                v113 = *(uint64_u *)v110 + 796;
                v114 = *(uint32_u *)v113;
                v115 = v112 < v114 ? v114 : v112;
                *(uint32_u *)v113 = v115;
                v116 = (void *)VCALL(v1, 81)(v1, (uint32_t)v115) /* likely */;
                if ((uint8_t)VCALL(v116, 10)(v116) /* likely */ == 0) {
                    v117 = this->f0xa8_64 + 1216;
                    v118 = *(uint64_u *)v117 + 840;
                    *(uint32_u *)v118 = *(uint32_u *)v118 + 1;
                    v119 = *(uint32_u *)v118;
                    v120 = *(uint64_u *)v117 + 844;
                    v121 = *(uint32_u *)v120;
                    *(uint32_u *)v120 = v119 < v121 ? v121 : v119;
                }
                break;
            case 6:
                v122 = this->f0xa8_64 + 1216;
                v123 = *(uint64_u *)v122 + 1032;
                *(uint32_u *)v123 = *(uint32_u *)v123 + 1;
                v124 = *(uint32_u *)v123;
                v125 = *(uint64_u *)v122 + 1036;
                v126 = *(uint32_u *)v125;
                *(uint32_u *)v125 = v124 < v126 ? v126 : v124;
                break;
            case 7:
                v127 = this->f0xa8_64 + 1216;
                v128 = *(uint64_u *)v127 + 936;
                *(uint32_u *)v128 = *(uint32_u *)v128 + 1;
                v129 = *(uint32_u *)v128;
                v130 = *(uint64_u *)v127 + 940;
                v131 = *(uint32_u *)v130;
                *(uint32_u *)v130 = v129 < v131 ? v131 : v129;
                break;
            default:
                __unreachable();
            }
        }
    }
    if ((a2->f0x1a0_8 & 7) != 0) {
        v132 = this->f0xa8_64 + 1216;
        v133 = *(uint64_u *)v132 + 600;
        *(uint32_u *)v133 = *(uint32_u *)v133 + 1;
        v134 = *(uint32_u *)v133;
        v135 = *(uint64_u *)v132 + 604;
        v136 = *(uint32_u *)v135;
        *(uint32_u *)v135 = v134 < v136 ? v136 : v134;
        if (this->f0x70_8 != 0) {
            v137 = this->f0xa8_64 + 1216;
            v138 = *(uint64_u *)v137 + 576;
            *(uint32_u *)v138 = *(uint32_u *)v138 + 1;
            v139 = *(uint32_u *)v138;
            v140 = *(uint64_u *)v137 + 580;
            v141 = *(uint32_u *)v140;
            *(uint32_u *)v140 = v139 < v141 ? v141 : v139;
        }
    }
    class_142091e00__vf12((struct class_142091e00 *)this, a2); return;
}
