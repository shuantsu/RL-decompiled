/* sub_1412630e0 @ 0x1412630e0
 * 298 bytes, 29 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * structure: 17 ifs, 0 switches, 1 loops, 6 gotos, 2 labels
 * interface:
 *   signature: i32@rax sub_1412630e0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141283040_0 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1412630e0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412630e0_32) == 20, "");

// 0x1412630e0 sub_1412630e0 (298 bytes)
// likely: the result (heuristic)
int32_t sub_1412630e0(void *a1, void *a2)
{
    int32_t v1, v6, v8, v10, v11;
    struct s_1412630e0_32 *v2, *v5;
    void *v3, *v7;
    uint32_t v4, v9, v12;

    v1 = *(uint32_u *)a1;
    v2 = a1 + 8;
    v3 = a2 + 8;
    if (v1 < 1) {
        v4 = 0;
        return v4;
    }
    v5 = v2;
    v6 = 0;
    v7 = v3;
    v8 = 0;
    v4 = 0;
    for (;;) {
        v9 = v5->f0x8_32;
        if (v9 == 2) {
            v8 = v8 + 1;
            v5 = (void *)v5 + 24;
        } else {
            if (v6 < *(int32_u *)a2) {
                v10 = v5->f0x0_32;
                v11 = *(uint32_u *)v7;
                if (v10 > v11) {
                    v6 = v6 + 1;
                    v7 = v7 + 24;
                    goto continue_b18;
                }
                if (v10 == v11) {
                    if (v5->f0x4_32 != *(uint32_u *)(v7 + 4) || *(uint64_u *)((void *)v2 + (int64_t)v8 * 24 + 16) != *(uint64_u *)(v3 + (int64_t)v6 * 24 + 16)) {
                        if (v9 != 1) goto L_14126316d;
                    } else if (v9 != 0) goto L_14126316d;
                    v8 = v8 + 1;
                    v5 = (void *)v5 + 24;
                    v6 = v6 + 1;
                    v7 = v7 + 24;
                    v4 = v4 + 1;
                    goto continue_b18;
                L_14126316d:
                    if ((v5->f0xc_8 & 1) == 0) break;
                    v8 = v8 + 1;
                    v5 = (void *)v5 + 24;
                    v6 = v6 + 1;
                    v7 = v7 + 24;
                    goto continue_b18;
                }
            }
            v12 = v5->f0x4_32;
            if (v12 != 2) {
                if (v12 != 0) goto L_1412631ac;
                if (v9 == 0) {
                    if (v5->f0x10_32 != 2) goto L_1412631ac;
                    v4 = v4 + 1;
                    v8 = v8 + 1;
                    v5 = (void *)v5 + 24;
                    goto continue_b18;
                }
                if (v9 == 1 && v5->f0x10_32 == 2) goto L_1412631ac;
            } else if (v9 != 1) goto L_1412631ac;
            v4 = v4 + 1;
            v8 = v8 + 1;
            v5 = (void *)v5 + 24;
            goto continue_b18;
        L_1412631ac:
            if ((v5->f0xc_8 & 1) == 0) break;
            v8 = v8 + 1;
            v5 = (void *)v5 + 24;
        }
    continue_b18:
        if (v8 >= v1) {
            return v4;
        }
    }
    return 0xffffffff;
}
