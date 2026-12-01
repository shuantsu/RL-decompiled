/* sub_1409101e0 @ 0x1409101e0
 * 633 bytes, 37 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14091025f sub_140324c10
 *   0x140910296 sub_1402d7bd0
 *   0x1409102c1 sub_140324c10
 * structure: 21 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1409101e0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409101e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1409101e0_32 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[300];
    uint64_t f0x138_64; /* pointer */
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409101e0_0) == 324, "");

struct s_1409101e0_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint32_t f0x8_32;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409101e0_32) == 13, "");

// 0x1409101e0 sub_1409101e0 (633 bytes)
// likely: that there is no result (heuristic)
void sub_1409101e0(struct s_1409101e0_0 *a1)
{
    uint64_t v1, v3, v8, v12, v14, v16, v17, v21, v31, v33, v37, v39;
    int32_t v2, v10, v11, v15, v20, v32, v35, v38, v41, v43, v44;
    void *v4, *v6, *v7, *v9, *v13, *v18, *v19, *v27;
    uint32_t v5, v24, v30, v34, v36, v40;
    uint16_t v22;
    struct s_1409101e0_32 *v23;
    int64_t v25;
    uint8_t v26, v28, v29, v42;

    if ((int32_t)a1->f0x140_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = a1->f0x138_64 + v1;
        v4 = (void *)(v3 + 228);
        v5 = *(uint32_u *)v4;
        v6 = (void *)(v3 + 224);
        *(uint32_u *)v6 = 0;
        if (v5 != 0) {
            *(uint32_u *)v4 = 0;
            v7 = (void *)(v3 + 216);
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                *(uint64_u *)v7 = sub_140324c10(v8, 0, 8) /* likely */;
            }
        }
        v9 = (void *)(v3 + 168);
        v10 = *(uint32_u *)v6 + *(uint32_u *)v9;
        v11 = *(uint32_u *)v4;
        *(uint32_u *)v6 = v10;
        if (v10 > v11) {
            v12 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v11, 4);
            *(uint32_u *)v4 = v12;
            v13 = (void *)(v3 + 216);
            v14 = *(uint64_u *)v13;
            if (v14 != 0 || (int32_t)v12 >= 1) {
                *(uint64_u *)v13 = sub_140324c10(v14, (uint32_t)(v12 << 2), 8) /* likely */;
            }
        }
        if (*(int32_u *)v9 < 1) goto continue_b33;
        v15 = 0;
        v16 = 0;
        v17 = 0;
        do {
            v18 = (void *)(v3 + 216);
            *(uint32_u *)(v16 + *(uint64_u *)v18) = v15;
            v19 = (void *)(v3 + 160);
            v20 = a1->f0x8_32;
            v21 = *(uint64_u *)v19 + v17;
            if (v20 < 1) goto continue_b32;
            v22 = *(uint16_u *)v21;
            v23 = (struct s_1409101e0_32 *)a1->f0x0_64;
            v24 = 0;
            v25 = 0;
            while (v22 != v23->f0x0_16) {
                v25 = v25 + 1;
                if (v25 >= v20) goto continue_b32;
                v23 = (void *)v23 + 16;
                v24 = v24 + 1;
            }
            v26 = v23->f0xc_8;
            v27 = (void *)(v21 + 12);
            v28 = *(uint8_t *)v27;
            if (v28 == v26) {
                v29 = v28;
            } else {
                if (v26 != 5) {
                    if (v28 == 5) {
                        v30 = *(uint32_u *)(v21 + 8) * 3;
                        if (*(int32_u *)v9 >= 1) {
                            v31 = 0;
                            v32 = 0;
                            do {
                                v33 = *(uint64_u *)v19 + v31 + 4;
                                v34 = *(uint32_u *)v33;
                                if (v34 > *(uint32_u *)(v21 + 4)) {
                                    *(uint32_u *)v33 = v34 - v30;
                                }
                                v35 = v32 + 1;
                                v31 = v31 + 16;
                                v32 = v35;
                            } while (v32 < *(int32_u *)v9);
                        }
                    }
                } else {
                    v36 = v23->f0x8_32 * 3;
                    if (*(int32_u *)v9 >= 1) {
                        v37 = 0;
                        v38 = 0;
                        do {
                            v39 = *(uint64_u *)v19 + v37 + 4;
                            v40 = *(uint32_u *)v39;
                            if (v40 > *(uint32_u *)(v21 + 4)) {
                                *(uint32_u *)v39 = v40 + v36;
                            }
                            v41 = v38 + 1;
                            v37 = v37 + 16;
                            v38 = v41;
                        } while (v38 < *(int32_u *)v9);
                    }
                }
                v42 = v23->f0xc_8;
                *(uint8_t *)v27 = v42;
                v29 = v42;
            }
            if (v29 == 5) {
                *(uint32_u *)(v16 + *(uint64_u *)v18) = v24;
            }
        continue_b32:
            v43 = v15 + 1;
            v15 = v43;
            v16 = v16 + 4;
            v17 = v17 + 16;
        } while (v15 < *(int32_u *)v9);
    continue_b33:
        v44 = v2 + 1;
        v1 = v1 + 232;
        v2 = v44;
    } while (v2 < (int32_t)a1->f0x140_32);
    return;
}
