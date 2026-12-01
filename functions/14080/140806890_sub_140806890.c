/* sub_140806890 @ 0x140806890
 * 1178 bytes, 65 blocks, 311 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x1408068b9 sub_140806890
 *   0x1408068cf sub_140806890
 *   0x1408068e5 sub_140806890
 *   0x1408068fb sub_140806890
 *   0x140806911 sub_140806890
 *   0x140806927 sub_140806890
 *   0x140806943 sub_140806890
 *   0x14080695f sub_140806890
 *   0x140806a24 sub_1402d7bd0
 *   0x140806a48 sub_140324c10
 *   0x140806b27 memcpy (import)
 *   0x140806b3b sub_1402d7bd0
 *   0x140806b61 sub_140324c10
 *   0x140806bbb sub_140324c10
 *   0x140806c02 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140806c19 sub_1417096b8
 *   0x140806c88 sub_140324c10
 *   0x140806cb7 sub_1402d7bd0
 *   0x140806cdf sub_140324c10
 *   0x140806d0c sub_140324820
 * structure: 36 ifs, 0 switches, 8 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[likely-withdrawn] at 0x140806890: likely: the text leaves out a computation its likely facts hide: add at 0x140806c0e from mul at 0x140806c0e (a likely result or argument list); taken back: the likely argument lists of the calls at 0x140806c19 and the likely result (printed as the first integer and vector result registers)
 * interface:
 *   signature: void sub_140806890(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140806890_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* struct s_140806890_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140806890_0) == 24, "");

struct s_140806890_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[16];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[16];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[16];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140806890_32) == 192, "");

struct s_140806890_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64; /* pointer */
    uint32_t f0x1a0_32;
    uint32_t f0x1a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140806890_33) == 424, "");

struct s_140806890_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64; /* pointer */
    uint32_t f0x1a0_32;
    uint32_t f0x1a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140806890_34) == 424, "");

// 0x140806890 sub_140806890 (1178 bytes)
__regs_t sub_140806890(struct s_140806890_0 *a1)
{
    uint128_t xmm0; // = xmm0 at entry
    void *rax; // = rax at entry
    uint64_t v1, v22, v24, v25, v26, v27, v33, v37, v39, v43, v49, v54, v59, v64, v65, v66, v70, v71,
        v72;
    struct s_140806890_32 *v2, *v4, *v6, *v8, *v10, *v12, *v14, *v16, *v55;
    bool v3;
    uint32_t v5, v7, v9, v11, v13, v15, v17, v19, v21;
    int64_t v18, v29, v35, v36;
    void *v20, *v28, *v38, *v46, *v53, *v56, *v58;
    int32_t v23, v30, v31, v32, v34, v40, v42, v44, v45, v47, v48, v50, v51, v52, v61, v62, v63, v67,
        v68, v69;
    struct s_140806890_33 *v41;
    uint128_t v57;
    struct s_140806890_34 *v60;
    uint64_t local_48;
    uint8_t local_40[8];

    v1 = a1->f0x10_64;
    if (v1 == 0) {
        return __regs(/*rax*/ (uint64_t)rax, /*xmm0*/ xmm0);
    }
    sub_140806890(v1) /* likely */;
    v2 = (struct s_140806890_32 *)a1->f0x10_64;
    v3 = v2->f0x10_64 == 0;
    sub_140806890((void *)v2 + 24) /* likely */;
    v4 = (struct s_140806890_32 *)a1->f0x10_64;
    v5 = v4->f0x28_64 == 0 ? (uint32_t)v3 : 0;
    sub_140806890((void *)v4 + 48) /* likely */;
    v6 = (struct s_140806890_32 *)a1->f0x10_64;
    v7 = v6->f0x40_64 == 0 ? v5 : 0;
    sub_140806890((void *)v6 + 72) /* likely */;
    v8 = (struct s_140806890_32 *)a1->f0x10_64;
    v9 = v8->f0x58_64 == 0 ? v7 : 0;
    sub_140806890((void *)v8 + 96) /* likely */;
    v10 = (struct s_140806890_32 *)a1->f0x10_64;
    v11 = v10->f0x70_64 == 0 ? v9 : 0;
    sub_140806890((void *)v10 + 120) /* likely */;
    v12 = (struct s_140806890_32 *)a1->f0x10_64;
    v13 = v12->f0x88_64 == 0 ? v11 : 0;
    sub_140806890((void *)v12 + 144) /* likely */;
    v14 = (struct s_140806890_32 *)a1->f0x10_64;
    v15 = v14->f0xa0_64 == 0 ? v13 : 0;
    sub_140806890((void *)v14 + 168, /*out xmm0*/ &xmm0) /* likely */;
    v16 = (struct s_140806890_32 *)a1->f0x10_64;
    v17 = v16->f0xb8_64 == 0 ? v15 : 0;
    if (v17 == 0) {
        rax = (void *)(uint64_t)v17;
        return __regs(/*rax*/ (uint64_t)rax, /*xmm0*/ xmm0);
    }
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    v18 = 0;
    v19 = 0;
    v20 = NULL;
    v21 = 0;
    rax = (void *)(uint64_t)v17;
    do {
        if (*(int32_u *)((void *)v16 + v18 + 8) < 1) goto continue_b21;
        v22 = 0;
        v23 = 0;
        do {
            v24 = *(uint64_u *)((void *)v16 + v18) + v22;
            v25 = *(uint64_u *)v24;
            v26 = a1->f0x0_64;
            v27 = v26 + ((int64_t)(int32_t)a1->f0x8_32 << 3);
            v28 = (void *)v26;
            while ((uint64_t)v28 < v27) {
                if (*(uint64_u *)v28 == v25) {
                    v29 = (uint64_t)v28 - v26;
                    if ((uint32_t)((uint64_t)v29 >> 3) == -1) break;
                    rax = (void *)(uint64_t)(v29 >> 3);
                    goto continue_b20;
                }
                v28 = v28 + 8;
            }
            if ((int32_t)v19 >= 1) {
                rax = v20;
                v30 = 0;
                do {
                    if (*(uint64_u *)rax == v25) goto continue_b20;
                    v31 = v30 + 1;
                    rax = rax + 8;
                    v30 = v31;
                } while (v30 < (int32_t)v19);
            }
            v32 = v19 + 1;
            *(uint32_u *)local_40 = v32;
            if (v32 > (int32_t)v21) {
                v33 = sub_1402d7bd0((uint32_t)v32, v21, 8);
                *(uint32_u *)&local_40[4] = v33;
                if (v20 != NULL || (int32_t)v33 >= 1) {
                    v20 = (void *)sub_140324c10(v20, (uint32_t)(v33 << 3), 8, /*out xmm0*/ &xmm0) /* likely */;
                    local_48 = (uint64_t)v20;
                }
                v21 = v33;
            }
            rax = *(ptr_u *)v24;
            *(ptr_u *)(v20 + ((int64_t)(int32_t)v19 << 3)) = rax;
            v19 = v32;
        continue_b20:
            v34 = v23 + 1;
            v16 = (struct s_140806890_32 *)a1->f0x10_64;
            v22 = v22 + 8;
            v23 = v34;
        } while (v23 < *(int32_u *)((void *)v16 + v18 + 8));
    continue_b21:
        v18 = v18 + 24;
    } while (v18 < 192);
    if ((int32_t)(a1->f0x8_32 + v19) <= 10) {
        v35 = 0;
        v36 = 0;
        do {
            v37 = a1->f0x10_64 + v35;
            v38 = (void *)(v37 + 8);
            if (*(int32_u *)v38 >= 1) {
                v39 = 0;
                v40 = 0;
                do {
                    v41 = *(ptr_u *)(v39 + *(uint64_u *)v37);
                    v42 = v41->f0x1a0_32;
                    if (v42 < 1) goto continue_b37;
                    v43 = 0;
                    v44 = 0;
                    v45 = v42;
                    do {
                        v46 = (void *)v41->f0x198_64;
                        if (*(uint64_u *)(v46 + v43) != v37) goto continue_b36;
                        v47 = v45 - v44 - 1;
                        v48 = v47 > 0 ? 1 : v47;
                        if (v48 != 0) {
                            memcpy(v46 + ((int64_t)v44 << 3), v46 + ((int64_t)(v45 - v48) << 3), (int64_t)v48 << 3, v46, /*out xmm0*/ &xmm0) /* likely */;
                        }
                        v41->f0x1a0_32 = v41->f0x1a0_32 - 1;
                        rax = (void *)sub_1402d7bd0(v41->f0x1a0_32, v41->f0x1a4_32, 8);
                        if ((uint32_t)(uint64_t)rax != v41->f0x1a4_32) {
                            v41->f0x1a4_32 = (uint32_t)(uint64_t)rax;
                            v49 = v41->f0x198_64;
                            if (v49 != 0 || (int32_t)(uint64_t)rax >= 1) {
                                rax = (void *)sub_140324c10(v49, (uint32_t)((uint64_t)rax << 3), 8, /*out xmm0*/ &xmm0) /* likely */;
                                v41->f0x198_64 = (uint64_t)rax;
                            }
                        }
                        v44 = v44 - 1;
                        v43 = v43 - 8;
                    continue_b36:
                        v50 = v44 + 1;
                        v51 = v41->f0x1a0_32;
                        v43 = v43 + 8;
                        v44 = v50;
                        v45 = v51;
                    } while (v44 < v45);
                continue_b37:
                    v52 = v40 + 1;
                    v39 = v39 + 8;
                    v40 = v52;
                } while (v40 < *(int32_u *)v38);
                v35 = v36;
            }
            *(uint32_u *)v38 = 0;
            v53 = (void *)(v37 + 12);
            if (*(uint32_u *)v53 == 0) goto continue_b42;
            *(uint32_u *)v53 = 0;
            v54 = *(uint64_u *)v37;
            if (v54 != 0) {
                rax = (void *)sub_140324c10(v54, 0, 8, /*out xmm0*/ &xmm0) /* likely */;
                *(ptr_u *)v37 = rax;
            }
        continue_b42:
            v35 = v35 + 24;
            v36 = v35;
        } while (v36 < 192);
        v55 = (struct s_140806890_32 *)a1->f0x10_64;
        if (v55 != NULL) {
            v56 = (void *)v55 - 8;
            eh_vector_destructor_iterator(v55, 24, *(uint64_u *)v56, sub_140800fc0, /*out xmm0*/ &v57);
            sub_14038f780(v56, *(uint64_u *)v56 * 24 + 8, v57, /*out rax*/ &rax, /*out xmm0*/ &xmm0);
        }
        a1->f0x10_64 = 0;
        if ((int32_t)v19 >= 1) {
            v58 = v20;
            v59 = v19;
            do {
                v60 = *(ptr_u *)v58;
                v61 = a1->f0x8_32;
                v62 = v61 + 1;
                a1->f0x8_32 = v62;
                if (v62 > (int32_t)a1->f0xc_32) {
                    if (v62 > 0) {
                        if (v62 > -1) {
                            v63 = v62;
                        } else {
                            v63 = v61 + 4;
                        }
                        v64 = (uint32_t)(((uint64_t)(uint32_t)(v63 >> 2) << 2) + 4);
                    } else {
                        v64 = 0;
                    }
                    a1->f0xc_32 = v64;
                    v65 = a1->f0x0_64;
                    if (v65 != 0 || (int32_t)v64 >= 1) {
                        v66 = sub_140324c10(v65, (uint32_t)(v64 << 3), 8, /*out xmm0*/ &xmm0) /* likely */;
                        a1->f0x0_64 = v66;
                    }
                }
                *(ptr_u *)(a1->f0x0_64 + ((int64_t)v61 << 3)) = v60;
                v67 = v60->f0x1a0_32;
                v68 = v67 + 1;
                v60->f0x1a0_32 = v68;
                v69 = v60->f0x1a4_32;
                if (v68 <= v69) goto continue_b60;
                v70 = sub_1402d7bd0((uint32_t)v68, (uint32_t)v69, 8);
                v60->f0x1a4_32 = v70;
                v71 = v60->f0x198_64;
                if (v71 != 0 || (int32_t)v70 >= 1) {
                    v72 = sub_140324c10(v71, (uint32_t)(v70 << 3), 8, /*out xmm0*/ &xmm0) /* likely */;
                    v60->f0x198_64 = v72;
                }
            continue_b60:
                rax = (void *)v60->f0x198_64;
                *(ptr_u *)(rax + ((int64_t)v67 << 3)) = a1;
                v58 = v58 + 8;
                v59 = v59 - 1;
            } while (v59 != 0);
        }
    }
    if (v20 != NULL) {
        sub_140324820(v20, /*out xmm0*/ &xmm0, /*out rax*/ &rax) /* likely */;
    }
    return __regs(/*rax*/ (uint64_t)rax, /*xmm0*/ xmm0);
}
