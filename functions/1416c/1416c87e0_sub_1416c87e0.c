/* sub_1416c87e0 @ 0x1416c87e0
 * 644 bytes, 36 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c885a sub_1416c7e20
 *   0x1416c888c sub_1416c7320
 *   0x1416c88b0 sub_1416c7d60
 *   0x1416c88fb sub_1416c7e20
 *   0x1416c893c sub_1416c7e20
 *   0x1416c8976 sub_1416c2e20
 *   0x1416c89b0 sub_1416c7e20
 *   0x1416c89ec sub_1416c7e20
 *   0x1416c8a16 sub_1416c7320
 * structure: 23 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1416c87e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416c30b0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_1416c87e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[680];
    uint64_t f0x2a8_64; /* struct s_1416c7320_1 * */
    uint8_t _pad_0x2b0[104];
    uint64_t f0x318_64;
    uint64_t f0x320_64; /* pointer */
    uint64_t f0x328_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c87e0_0) == 816, "");

struct s_1416c7320_1; /* likely: accessed elsewhere (types.h) */

struct s_1416c87e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416c87e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c87e0_32) == 8, "");

struct s_1416c87e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c87e0_33) == 57, "");

// 0x1416c87e0 sub_1416c87e0 (644 bytes)
// likely: the result (heuristic)
int8_t sub_1416c87e0(struct s_1416c87e0_0 *a1, void *a2)
{
    uint64_t rax; // = rax at entry
    struct s_1416c7320_1 *v1;
    void *v2, *v5, *v10, *v16, *v19;
    uint8_t v3, v8, v13, v14, v17;
    struct s_1416c87e0_32 *v4, *v11, *v12, *v15, *v18;
    struct s_1416c87e0_33 *v6;
    bool v7;
    uint64_t v9;

    v1 = (struct s_1416c7320_1 *)a1->f0x2a8_64;
    if (*(uint8_t *)a2 == 0) {
        return 1;
    }
    v2 = a2;
    for (;;) {
        v3 = *(uint8_t *)a2;
        if (v3 == 12 || v3 == 0) {
            if (a1->f0x320_64 == a1->f0x318_64) {
                v4 = (struct s_1416c87e0_32 *)sub_1416c7e20((void *)a1 + 776);
                if ((uint8_t)(uint64_t)v4 == 0) break;
            }
            *(uint8_t *)a1->f0x320_64 = 0;
            v5 = (void *)a1->f0x328_64;
            a1->f0x320_64 = a1->f0x320_64 + 1;
            v6 = (struct s_1416c87e0_33 *)sub_1416c7320(a1, v1, v5, 0);
            if (v6 != NULL) {
                v6->f0x38_8 = 1;
            }
            rax = a1->f0x328_64;
            v7 = *(uint8_t *)a2 == 0;
            a1->f0x320_64 = rax;
        } else {
            if (v3 != 61) {
                if (a1->f0x320_64 == a1->f0x318_64) {
                    v4 = (struct s_1416c87e0_32 *)sub_1416c7e20((void *)a1 + 776);
                    if ((uint8_t)(uint64_t)v4 == 0) break;
                }
                v8 = *(uint8_t *)a2;
                *(uint8_t *)a1->f0x320_64 = v8;
                a1->f0x320_64 = a1->f0x320_64 + 1;
                a2 = a2 + 1;
                rax = v8;
                goto continue_b32;
            }
            v9 = a1->f0x320_64;
            if (v9 != a1->f0x328_64) {
                if (v9 == a1->f0x318_64) {
                    v4 = (struct s_1416c87e0_32 *)sub_1416c7e20((void *)a1 + 776);
                    if ((uint8_t)(uint64_t)v4 == 0) break;
                }
                *(uint8_t *)a1->f0x320_64 = 0;
                v10 = (void *)a1->f0x328_64;
                a1->f0x320_64 = a1->f0x320_64 + 1;
                v4 = (struct s_1416c87e0_32 *)sub_1416c7320(a1, (void *)v1 + 120, v10, 16);
                if (v4 == NULL) break;
                v11 = (struct s_1416c87e0_32 *)v4->f0x0_64;
                if ((uint64_t)v11 == a1->f0x328_64) {
                    v12 = (struct s_1416c87e0_32 *)sub_1416c7d60((void *)v1 + 160, v11);
                    v4->f0x0_64 = (uint64_t)v12;
                    if (v12 == NULL) {
                        v4 = v12;
                        break;
                    }
                }
                a1->f0x320_64 = a1->f0x328_64;
            } else {
                v4 = (void *)v1 + 304;
            }
            a2 = a2 + 1;
            v13 = *(uint8_t *)a2;
            if (v13 != 12) {
                v14 = v13;
                while (v14 != 0) {
                    if (a1->f0x320_64 == a1->f0x318_64) {
                        v15 = (struct s_1416c87e0_32 *)sub_1416c7e20((void *)a1 + 776);
                        if ((uint8_t)(uint64_t)v15 == 0) {
                            v4 = v15;
                            return 0;
                        }
                    }
                    v16 = a2 + 1;
                    *(uint8_t *)a1->f0x320_64 = *(uint8_t *)a2;
                    a1->f0x320_64 = a1->f0x320_64 + 1;
                    v17 = *(uint8_t *)v16;
                    if (v17 == 12) {
                        a2 = v16;
                        break;
                    }
                    v14 = v17;
                    a2 = v16;
                }
            }
            if (a1->f0x320_64 == a1->f0x318_64) {
                v18 = (struct s_1416c87e0_32 *)sub_1416c7e20((void *)a1 + 776);
                if ((uint8_t)(uint64_t)v18 == 0) {
                    v4 = v18;
                    break;
                }
            }
            *(uint8_t *)a1->f0x320_64 = 0;
            v19 = (void *)a1->f0x328_64;
            a1->f0x320_64 = a1->f0x320_64 + 1;
            v4 = (struct s_1416c87e0_32 *)sub_1416c2e20(a1, v4, 0, v19, (void *)a1 + 712);
            if ((uint32_t)(uint64_t)v4 != 0) break;
            rax = a1->f0x328_64;
            a1->f0x320_64 = rax;
            v7 = *(uint8_t *)a2 == 0;
        }
        v2 = (void *)(v7 ? (uint64_t)a2 : (uint64_t)a2 + 1);
        a2 = v2;
    continue_b32:
        if (*(uint8_t *)v2 == 0) {
            return 1;
        }
    }
    return 0;
}
