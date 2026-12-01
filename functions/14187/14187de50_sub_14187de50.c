/* sub_14187de50 @ 0x14187de50
 * 952 bytes, 52 blocks, 246 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187de89 (indirect)
 *   0x14187df46 sub_141863560
 *   0x14187dfbc sub_1418635f0
 *   0x14187dfef sub_1417e9fc0
 *   0x14187e024 sub_14187e330
 *   0x14187e04d sub_14187ce20
 *   0x14187e08d sub_14187e230
 *   0x14187e0c6 sub_14187dd90
 *   0x14187e0d0 sub_14187ce20
 *   0x14187e101 sub_1417e9fc0
 *   0x14187e186 sub_14187e230
 *   0x14187e1a5 sub_14187e2c0
 *   0x14187e1cd sub_1417e9fc0
 * structure: 30 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14187de50(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14187de50_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint64_t f0x38_64; /* pointer */
            uint8_t _pad_0x40[48];
            uint32_t f0x70_32;
            uint8_t _pad_0x74[12];
            uint8_t f0x80_8;
            uint8_t _pad_0x81[7];
            uint64_t f0x88_64; /* pointer */
            uint64_t f0x90_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[128];
            uint32_t f0x80_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187de50_0) == 152, "");

struct s_1417e9fc0_0; /* likely: accessed elsewhere (types.h) */

// 0x14187de50 sub_14187de50 (952 bytes)
// likely: the result (heuristic)
uint64_t sub_14187de50(struct s_14187de50_0 *a1, uint8_t a2)
{
    bool v1, v29;
    void *v2, *v3, *v8, *v20, *v21, *v30, *v35, *v36, *v38;
    uint64_t v4, v7, v12, v17, v18, v26, v27, v28, v31, v32, v34, v39;
    uint32_t v5, v11, v13, v16, v22, v25, v33, v37, v40;
    uint8_t v6, v9, v19;
    int64_t v10, v14, v15, v23, v24, v41;

    v1 = a2 == 0;
    if (!v1) {
        a1->f0x80_32 = a1->f0x80_32 & 0xfffffffe;
    }
    v2 = (void *)a1->f0x38_64;
    v3 = (void *)(v2 == NULL ? 0 : (uint64_t)v2 - 8);
    if ((uint32_t)VCALL(v3, 93)(v3) /* likely */ != 0) {
        v4 = sub_14187e330(a1);
        v5 = a1->f0x80_32;
        if ((uint8_t)v4 == 0) {
            v6 = (uint8_t)(v5 >> 1) & 1;
            v7 = ((uint64_t)(v5 >> 1) & 0xffffffffffffff00) | v6;
            if (v6 != 0) {
                if (!v1) {
                    a1->f0x80_32 = v5 & 0xfffffffd;
                    sub_14187dd90(a1);
                    v7 = sub_14187ce20(a1, 1);
                    return v7;
                }
                if (((uint8_t)v5 & 1) != 0) {
                    return v7;
                }
                v8 = (void *)a1->f0x38_64;
                v7 = sub_1417e9fc0(*(uint64_u *)(v8 == NULL ? 384 : (uint64_t)v8 + 376), a1);
                a1->f0x80_32 = a1->f0x80_32 | 1;
                return v7;
            }
        } else {
            v9 = (uint8_t)(v5 >> 1) & 1;
            if (v9 == 0) {
                a1->f0x80_32 = v5 | 2;
                sub_14187ce20(a1, 0);
                v10 = a1->f0x90_64 - a1->f0x88_64;
                if ((uint32_t)((uint64_t)v10 >> 2) == 0) {
                    return v10 >> 2;
                }
                v11 = 0;
                do {
                    v12 = a1->f0x88_64 + ((uint64_t)v11 << 2);
                    if ((*(uint8_t *)v12 & 1) == 0) goto continue_b29;
                    if (((uint8_t)(*(uint32_u *)v12 >> 1) & 1) == 0) {
                        sub_14187e230(a1, v11);
                    }
                continue_b29:
                    v13 = v11 + 1;
                    v14 = a1->f0x90_64 - a1->f0x88_64;
                    v11 = v13;
                } while (v11 < (uint32_t)((uint64_t)v14 >> 2));
                return v14 >> 2;
            }
            v7 = ((uint64_t)(v5 >> 1) & 0xffffffffffffff00) | v9;
        }
        if ((uint8_t)v7 == 0) {
            return v7;
        }
        v15 = a1->f0x90_64 - a1->f0x88_64;
        if ((uint32_t)((uint64_t)v15 >> 2) == 0) {
            return v15 >> 2;
        }
        v16 = 0;
        do {
            v17 = v16;
            v18 = a1->f0x88_64 + (v17 << 2);
            v19 = *(uint8_t *)v18 & 1;
            if (v19 != 0 && ((uint8_t)(*(uint32_u *)v18 >> 1) & 1) == 0) {
                v20 = (void *)a1->f0x38_64;
                if (*(uint8_t *)(*(uint64_u *)(v20 == NULL ? 488 : (uint64_t)v20 + 480) + v17 * 24 + 21) != 0) {
                    sub_14187e230(a1, v16);
                    goto continue_b49;
                }
            }
            if (v19 != 0) goto continue_b49;
            if (((uint8_t)(*(uint32_u *)v18 >> 1) & 1) == 0) goto continue_b49;
            if (v1) {
                if ((a1->f0x80_8 & 1) == 0) {
                    v21 = (void *)a1->f0x38_64;
                    sub_1417e9fc0(*(uint64_u *)(v21 == NULL ? 384 : (uint64_t)v21 + 376), a1);
                    a1->f0x80_32 = a1->f0x80_32 | 1;
                }
            } else {
                sub_14187e2c0(a1, v16);
            }
        continue_b49:
            v22 = v16 + 1;
            v23 = a1->f0x90_64 - a1->f0x88_64;
            v16 = v22;
        } while (v16 < (uint32_t)((uint64_t)v23 >> 2));
        v7 = v23 >> 2;
    } else {
        v24 = a1->f0x90_64 - a1->f0x88_64;
        if ((uint32_t)((uint64_t)v24 >> 2) == 0) {
            return v24 >> 2;
        }
        v25 = 0;
        do {
            v26 = v25;
            v27 = v26 << 2;
            v28 = a1->f0x88_64 + v27;
            v29 = (*(uint8_t *)v28 & 1) == 0;
            if (!v29 && ((uint8_t)(*(uint32_u *)v28 >> 1) & 1) == 0) {
                v30 = (void *)a1->f0x38_64;
                v31 = v26 * 24;
                v32 = v30 == NULL ? 488 : (uint64_t)v30 + 480;
                if (*(uint8_t *)(*(uint64_u *)v32 + v31 + 21) != 0) {
                    v33 = a1->f0x70_32;
                    if (v33 == 0 || *(uint8_t *)(*(uint64_u *)v32 + v31 + 21) == 0) goto continue_b20;
                    if ((uint32_t)sub_141863560(v33, *(uint32_u *)(v31 + *(uint64_u *)v32)) /* likely */ == 0) goto continue_b20;
                    v34 = v27 + a1->f0x88_64;
                    *(uint32_u *)v34 = *(uint32_u *)v34 | 2;
                    goto continue_b20;
                }
            }
            if (((uint8_t)(*(uint32_u *)v28 >> 1) & 1) == 0 || (!v29 && (v35 = a1->f0x38_64, *(uint8_t *)(*(uint64_u *)(v35 == NULL ? 488 : (uint64_t)v35 + 480) + v26 * 24 + 21) != 0))) goto continue_b20;
            if (v1) {
                if ((a1->f0x80_8 & 1) == 0) {
                    v36 = (void *)a1->f0x38_64;
                    sub_1417e9fc0(*(uint64_u *)(v36 == NULL ? 384 : (uint64_t)v36 + 376), a1);
                    a1->f0x80_32 = a1->f0x80_32 | 1;
                }
            } else {
                v37 = a1->f0x70_32;
                if (v37 != 0) {
                    v38 = (void *)a1->f0x38_64;
                    sub_1418635f0(v37, *(uint32_u *)(*(uint64_u *)(v38 == NULL ? 488 : (uint64_t)v38 + 480) + v26 * 24)) /* likely */;
                    v39 = v27 + a1->f0x88_64;
                    *(uint32_u *)v39 = *(uint32_u *)v39 & 0xfffffffd;
                }
            }
        continue_b20:
            v40 = v25 + 1;
            v41 = a1->f0x90_64 - a1->f0x88_64;
            v25 = v40;
        } while (v25 < (uint32_t)((uint64_t)v41 >> 2));
        v7 = v41 >> 2;
    }
    return v7;
}
