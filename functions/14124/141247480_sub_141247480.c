/* sub_141247480 @ 0x141247480
 * 447 bytes, 31 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141247495 __chkstk
 *   0x1412474ac sub_1404e7ad0
 *   0x1412474bb sub_141214b70
 *   0x1412474d6 sub_1404e7ad0
 *   0x1412474e5 sub_141214b70
 *   0x1412474fa sub_141214b50
 *   0x141247512 sub_141247480
 *   0x1412475b1 sub_1404e7ad0
 *   0x14124760e sub_141215150
 * structure: 18 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141247480(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, rsi, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141247480_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141247480_0) == 20, "");

struct s_141214b70_0; /* likely: accessed elsewhere (types.h) */

struct s_141215150_0; /* likely: accessed elsewhere (types.h) */

// 0x141247480 sub_141247480 (447 bytes)
// likely: the result (heuristic)
uint64_t sub_141247480(struct s_141247480_0 *a1, uint64_t a2)
{
    struct s_141214b70_0 *v1;
    void *v2, *v4, *v20;
    uint64_t v3, v6, v7, v8, v9, v10, v15, v16, v17;
    int32_t v5, v14;
    uint32_t v11, v12, v13, v19;
    bool v18;

    __chkstk();
    if (a2 == 0) {
        return 1;
    }
    if ((uint32_t)sub_1404e7ad0(a1) != 0) {
        v1 = (struct s_141214b70_0 *)sub_141214b70(a1, a2);
        return (uint64_t)v1;
    }
    if (a1->f0x10_32 != 0) {
        a1->f0x10_32 = 0;
        if ((uint32_t)sub_1404e7ad0(a1) == 0) {
            if (a1->f0x10_32 == 0) {
                if (a1->f0x8_32 == 1) {
                    v2 = (void *)a1->f0x0_64;
                    v3 = *(uint64_u *)v2;
                    if (v3 < a2) {
                        *(uint64_u *)v2 = a2 - v3;
                        a1->f0x10_32 = 1;
                        goto L_1412475a9;
                    }
                }
                v4 = (void *)a1->f0x0_64;
                if (*(uint64_u *)v4 >= a2) {
                    v5 = 0;
                } else {
                    v6 = 0;
                    v5 = 0;
                    v7 = 0;
                    for (;;) {
                        v6 = v6 + 1;
                        v5 = v5 + 1;
                        v8 = v7 + a1->f0x0_64;
                        *(uint64_u *)v8 = *(uint64_u *)v8 - a2;
                        v4 = (void *)a1->f0x0_64;
                        v7 = v6 << 3;
                        if (*(uint64_u *)(v4 + v7) == 0) {
                            a2 = 1;
                        } else {
                            a2 = 1;
                            break;
                        }
                    }
                }
                v9 = (int64_t)v5 << 3;
                v10 = v9 + (uint64_t)v4;
                *(uint64_u *)v10 = *(uint64_u *)v10 - a2;
                if (*(uint64_u *)(v9 + a1->f0x0_64) == 0) {
                    v11 = a1->f0x8_32 - 1;
                    if ((uint32_t)v5 == v11) {
                        a1->f0x8_32 = v11;
                    }
                }
            L_1412475a9:
                v12 = 1;
            } else {
                a1->f0x10_32 = 0;
                v12 = (uint32_t)sub_141247480(a1, a2) /* likely */;
                a1->f0x10_32 = 1;
            }
        } else {
            v13 = (uint32_t)sub_141214b70(a1, a2);
            if (v13 == 0) {
                v12 = v13;
            } else {
                sub_141214b50(a1, 1);
                v12 = v13;
            }
        }
        if ((uint32_t)sub_1404e7ad0(a1) == 0) {
            a1->f0x10_32 = a1->f0x10_32 == 0;
        }
        return v12;
    }
    v14 = 0;
    v15 = 0;
    for (;;) {
        if (v14 >= (int32_t)a1->f0x8_32) break;
        v16 = a1->f0x0_64 + v15;
        v17 = *(uint64_u *)v16 + a2;
        *(uint64_u *)v16 = v17;
        v18 = a2 > v17;
        v14 = v14 + 1;
        if (!v18) {
            a2 = v18;
            break;
        }
        a2 = v18;
        v15 = v15 + 8;
    }
    if (a2 != 0) {
        v19 = a1->f0x8_32;
        if ((uint32_t)v14 == v19) {
            v1 = (struct s_141214b70_0 *)sub_141215150(a1, v19 + 1);
            if (v1 == NULL) {
                return (uint64_t)v1;
            }
            v20 = (void *)a1->f0x0_64;
            a1->f0x8_32 = a1->f0x8_32 + 1;
            *(uint64_u *)(v20 + ((int64_t)v14 << 3)) = a2;
        }
    }
    return 1;
}
