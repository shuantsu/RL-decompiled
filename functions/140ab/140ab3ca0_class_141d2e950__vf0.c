/* class_141d2e950::vf0 @ 0x140ab3ca0
 * name: class_141d2e950::vf0 (vtable); C name class_141d2e950__vf0
 * 2265 bytes, 166 blocks, 658 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ab3cbf sub_140ac7950
 *   0x140ab3cef (indirect)
 *   0x140ab3d08 (indirect)
 *   0x140ab3d2f (indirect)
 *   0x140ab3d48 (indirect)
 *   0x140ab3d6f (indirect)
 *   0x140ab3d88 (indirect)
 *   0x140ab3d95 sub_140379980
 *   0x140ab3dbf (indirect)
 *   0x140ab3dd8 (indirect)
 *   0x140ab3dff (indirect)
 *   0x140ab3e18 (indirect)
 *   0x140ab3e3f (indirect)
 *   0x140ab3e58 (indirect)
 *   0x140ab3e7f (indirect)
 *   0x140ab3e98 (indirect)
 *   0x140ab3ebf (indirect)
 *   0x140ab3ed8 (indirect)
 *   0x140ab3eff (indirect)
 *   0x140ab3f18 (indirect)
 *   0x140ab3f3f (indirect)
 *   0x140ab3f58 (indirect)
 *   0x140ab3f7f (indirect)
 *   0x140ab3f98 (indirect)
 *   0x140ab3fbf (indirect)
 *   0x140ab3fd8 (indirect)
 *   0x140ab3fff (indirect)
 *   0x140ab4018 (indirect)
 *   0x140ab403f (indirect)
 *   0x140ab4058 (indirect)
 *   0x140ab407f (indirect)
 *   0x140ab4098 (indirect)
 *   0x140ab40bf (indirect)
 *   0x140ab40d8 (indirect)
 *   0x140ab40ff (indirect)
 *   0x140ab4118 (indirect)
 *   0x140ab413f (indirect)
 *   0x140ab4158 (indirect)
 *   0x140ab417f (indirect)
 *   0x140ab4198 (indirect)
 *   0x140ab41bf (indirect)
 *   0x140ab41d8 (indirect)
 *   0x140ab41ff (indirect)
 *   0x140ab4218 (indirect)
 *   0x140ab423f (indirect)
 *   0x140ab4258 (indirect)
 *   0x140ab427f (indirect)
 *   0x140ab4298 (indirect)
 *   0x140ab42a5 sub_140412b90
 *   0x140ab42cf (indirect)
 *   0x140ab42e8 (indirect)
 *   0x140ab430f (indirect)
 *   0x140ab4328 (indirect)
 *   0x140ab434f (indirect)
 *   0x140ab4368 (indirect)
 *   0x140ab438f (indirect)
 *   0x140ab43a8 (indirect)
 *   0x140ab43cf (indirect)
 *   0x140ab43e8 (indirect)
 *   0x140ab43fe (indirect)
 *   0x140ab442f (indirect)
 *   0x140ab4448 (indirect)
 *   0x140ab446f (indirect)
 *   0x140ab4488 (indirect)
 *   0x140ab44af (indirect)
 *   0x140ab44c8 (indirect)
 *   0x140ab44ef (indirect)
 *   0x140ab4508 (indirect)
 *   0x140ab453f (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 66 ifs, 0 switches, 33 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d2e950 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141d2e950 vtable_141d2e950 [code]
 * interface:
 *   signature: void class_141d2e950__vf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140af2900 at 0x140af2bc7, through class_141d2e950::vf0
 */
struct s_140ab3ca0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab3ca0_1) == 84, "");

struct class_141d2e950; /* likely: a class, its layout is in types.h */

// 0x140ab3ca0 class_141d2e950__vf0 (2265 bytes)
// likely: that there is no result (heuristic)
void class_141d2e950__vf0(struct class_141d2e950 *this, struct s_140ab3ca0_1 *a2)
{
    void *v1, *v4, *v7, *v10, *v13, *v16, *v19, *v22, *v25, *v28, *v31, *v34, *v37, *v40, *v43, *v46,
        *v49, *v52, *v55, *v58, *v61, *v64, *v67, *v70, *v73, *v76, *v79, *v82, *v85, *v88, *v91, *v94,
        *v97;
    int32_t v2, v3, v5, v6, v8, v9, v11, v12, v14, v15, v17, v18, v20, v21, v23, v24, v26, v27, v29, v30,
        v32, v33, v35, v36, v38, v39, v41, v42, v44, v45, v47, v48, v50, v51, v53, v54, v56, v57, v59,
        v60, v62, v63, v65, v66, v68, v69, v71, v72, v74, v75, v77, v78, v80, v81, v83, v84, v86, v87,
        v89, v90, v92, v93, v95, v96, v98, v99;

    sub_140ac7950(this, a2);
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 192, 4) /* likely */;
    } else {
        v1 = (void *)this + 195;
        v2 = 3;
        do {
            VCALL(a2, 1)(a2, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 196, 4) /* likely */;
    } else {
        v4 = (void *)this + 199;
        v5 = 3;
        do {
            VCALL(a2, 1)(a2, v4, 1) /* likely */;
            v6 = v5 - 1;
            v4 = v4 - 1;
            v5 = v6;
        } while (v5 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 200, 4) /* likely */;
    } else {
        v7 = (void *)this + 203;
        v8 = 3;
        do {
            VCALL(a2, 1)(a2, v7, 1) /* likely */;
            v9 = v8 - 1;
            v7 = v7 - 1;
            v8 = v9;
        } while (v8 > -1);
    }
    sub_140379980(a2, (void *)this + 208);
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 224, 4) /* likely */;
    } else {
        v10 = (void *)this + 227;
        v11 = 3;
        do {
            VCALL(a2, 1)(a2, v10, 1) /* likely */;
            v12 = v11 - 1;
            v10 = v10 - 1;
            v11 = v12;
        } while (v11 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 228, 4) /* likely */;
    } else {
        v13 = (void *)this + 231;
        v14 = 3;
        do {
            VCALL(a2, 1)(a2, v13, 1) /* likely */;
            v15 = v14 - 1;
            v13 = v13 - 1;
            v14 = v15;
        } while (v14 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 232, 4) /* likely */;
    } else {
        v16 = (void *)this + 235;
        v17 = 3;
        do {
            VCALL(a2, 1)(a2, v16, 1) /* likely */;
            v18 = v17 - 1;
            v16 = v16 - 1;
            v17 = v18;
        } while (v17 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 236, 4) /* likely */;
    } else {
        v19 = (void *)this + 239;
        v20 = 3;
        do {
            VCALL(a2, 1)(a2, v19, 1) /* likely */;
            v21 = v20 - 1;
            v19 = v19 - 1;
            v20 = v21;
        } while (v20 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 240, 4) /* likely */;
    } else {
        v22 = (void *)this + 243;
        v23 = 3;
        do {
            VCALL(a2, 1)(a2, v22, 1) /* likely */;
            v24 = v23 - 1;
            v22 = v22 - 1;
            v23 = v24;
        } while (v23 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 244, 4) /* likely */;
    } else {
        v25 = (void *)this + 247;
        v26 = 3;
        do {
            VCALL(a2, 1)(a2, v25, 1) /* likely */;
            v27 = v26 - 1;
            v25 = v25 - 1;
            v26 = v27;
        } while (v26 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 248, 4) /* likely */;
    } else {
        v28 = (void *)this + 251;
        v29 = 3;
        do {
            VCALL(a2, 1)(a2, v28, 1) /* likely */;
            v30 = v29 - 1;
            v28 = v28 - 1;
            v29 = v30;
        } while (v29 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 252, 4) /* likely */;
    } else {
        v31 = (void *)this + 255;
        v32 = 3;
        do {
            VCALL(a2, 1)(a2, v31, 1) /* likely */;
            v33 = v32 - 1;
            v31 = v31 - 1;
            v32 = v33;
        } while (v32 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 256, 4) /* likely */;
    } else {
        v34 = (void *)this + 259;
        v35 = 3;
        do {
            VCALL(a2, 1)(a2, v34, 1) /* likely */;
            v36 = v35 - 1;
            v34 = v34 - 1;
            v35 = v36;
        } while (v35 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 260, 4) /* likely */;
    } else {
        v37 = (void *)this + 263;
        v38 = 3;
        do {
            VCALL(a2, 1)(a2, v37, 1) /* likely */;
            v39 = v38 - 1;
            v37 = v37 - 1;
            v38 = v39;
        } while (v38 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 264, 4) /* likely */;
    } else {
        v40 = (void *)this + 267;
        v41 = 3;
        do {
            VCALL(a2, 1)(a2, v40, 1) /* likely */;
            v42 = v41 - 1;
            v40 = v40 - 1;
            v41 = v42;
        } while (v41 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 268, 4) /* likely */;
    } else {
        v43 = (void *)this + 271;
        v44 = 3;
        do {
            VCALL(a2, 1)(a2, v43, 1) /* likely */;
            v45 = v44 - 1;
            v43 = v43 - 1;
            v44 = v45;
        } while (v44 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 272, 4) /* likely */;
    } else {
        v46 = (void *)this + 275;
        v47 = 3;
        do {
            VCALL(a2, 1)(a2, v46, 1) /* likely */;
            v48 = v47 - 1;
            v46 = v46 - 1;
            v47 = v48;
        } while (v47 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 276, 4) /* likely */;
    } else {
        v49 = (void *)this + 279;
        v50 = 3;
        do {
            VCALL(a2, 1)(a2, v49, 1) /* likely */;
            v51 = v50 - 1;
            v49 = v49 - 1;
            v50 = v51;
        } while (v50 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 280, 4) /* likely */;
    } else {
        v52 = (void *)this + 283;
        v53 = 3;
        do {
            VCALL(a2, 1)(a2, v52, 1) /* likely */;
            v54 = v53 - 1;
            v52 = v52 - 1;
            v53 = v54;
        } while (v53 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 284, 4) /* likely */;
    } else {
        v55 = (void *)this + 287;
        v56 = 3;
        do {
            VCALL(a2, 1)(a2, v55, 1) /* likely */;
            v57 = v56 - 1;
            v55 = v55 - 1;
            v56 = v57;
        } while (v56 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 288, 4) /* likely */;
    } else {
        v58 = (void *)this + 291;
        v59 = 3;
        do {
            VCALL(a2, 1)(a2, v58, 1) /* likely */;
            v60 = v59 - 1;
            v58 = v58 - 1;
            v59 = v60;
        } while (v59 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 292, 4) /* likely */;
    } else {
        v61 = (void *)this + 295;
        v62 = 3;
        do {
            VCALL(a2, 1)(a2, v61, 1) /* likely */;
            v63 = v62 - 1;
            v61 = v61 - 1;
            v62 = v63;
        } while (v62 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 296, 4) /* likely */;
    } else {
        v64 = (void *)this + 299;
        v65 = 3;
        do {
            VCALL(a2, 1)(a2, v64, 1) /* likely */;
            v66 = v65 - 1;
            v64 = v64 - 1;
            v65 = v66;
        } while (v65 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 300, 4) /* likely */;
    } else {
        v67 = (void *)this + 303;
        v68 = 3;
        do {
            VCALL(a2, 1)(a2, v67, 1) /* likely */;
            v69 = v68 - 1;
            v67 = v67 - 1;
            v68 = v69;
        } while (v68 > -1);
    }
    sub_140412b90(a2, (void *)this + 304) /* likely */;
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 316, 4) /* likely */;
    } else {
        v70 = (void *)this + 319;
        v71 = 3;
        do {
            VCALL(a2, 1)(a2, v70, 1) /* likely */;
            v72 = v71 - 1;
            v70 = v70 - 1;
            v71 = v72;
        } while (v71 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 320, 4) /* likely */;
    } else {
        v73 = (void *)this + 323;
        v74 = 3;
        do {
            VCALL(a2, 1)(a2, v73, 1) /* likely */;
            v75 = v74 - 1;
            v73 = v73 - 1;
            v74 = v75;
        } while (v74 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 324, 4) /* likely */;
    } else {
        v76 = (void *)this + 327;
        v77 = 3;
        do {
            VCALL(a2, 1)(a2, v76, 1) /* likely */;
            v78 = v77 - 1;
            v76 = v76 - 1;
            v77 = v78;
        } while (v77 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 328, 4) /* likely */;
    } else {
        v79 = (void *)this + 331;
        v80 = 3;
        do {
            VCALL(a2, 1)(a2, v79, 1) /* likely */;
            v81 = v80 - 1;
            v79 = v79 - 1;
            v80 = v81;
        } while (v80 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 332, 4) /* likely */;
    } else {
        v82 = (void *)this + 335;
        v83 = 3;
        do {
            VCALL(a2, 1)(a2, v82, 1) /* likely */;
            v84 = v83 - 1;
            v82 = v82 - 1;
            v83 = v84;
        } while (v83 > -1);
    }
    VCALL(a2, 1)(a2, (void *)this + 336, 1) /* likely */;
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 340, 4) /* likely */;
    } else {
        v85 = (void *)this + 343;
        v86 = 3;
        do {
            VCALL(a2, 1)(a2, v85, 1) /* likely */;
            v87 = v86 - 1;
            v85 = v85 - 1;
            v86 = v87;
        } while (v86 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 344, 4) /* likely */;
    } else {
        v88 = (void *)this + 347;
        v89 = 3;
        do {
            VCALL(a2, 1)(a2, v88, 1) /* likely */;
            v90 = v89 - 1;
            v88 = v88 - 1;
            v89 = v90;
        } while (v89 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 348, 4) /* likely */;
    } else {
        v91 = (void *)this + 351;
        v92 = 3;
        do {
            VCALL(a2, 1)(a2, v91, 1) /* likely */;
            v93 = v92 - 1;
            v91 = v91 - 1;
            v92 = v93;
        } while (v92 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 352, 4) /* likely */;
    } else {
        v94 = (void *)this + 355;
        v95 = 3;
        do {
            VCALL(a2, 1)(a2, v94, 1) /* likely */;
            v96 = v95 - 1;
            v94 = v94 - 1;
            v95 = v96;
        } while (v95 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 356, 4) /* likely */; return;
    }
    v97 = (void *)this + 359;
    v98 = 3;
    do {
        VCALL(a2, 1)(a2, v97, 1) /* likely */;
        v99 = v98 - 1;
        v97 = v97 - 1;
        v98 = v99;
    } while (v98 > -1);
    return;
}
