/* sub_140a58b50 @ 0x140a58b50
 * 405 bytes, 19 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a58ba5 sub_1402d86e0
 *   0x140a58c17 sub_140324820
 *   0x140a58c45 sub_140324820
 *   0x140a58c8c sub_140324c10
 *   0x140a58cc2 sub_1402dae00
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140a58b50(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a4c200_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140a58b50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a58b50_0) == 56, "");

struct s_140a58b50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a58b50_32) == 28, "");

// 0x140a58b50 sub_140a58b50 (405 bytes)
// likely: that there is no result (heuristic)
void sub_140a58b50(struct s_140a58b50_0 *a1, int32_t a2)
{
    void *v1, *v7, *v13, *v15;
    int32_t v2, v4, v8;
    uint64_t v3, v6, v9, v10, v11, v12, v14, v16;
    uint32_t v5;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint8_t local_3c[8];

    local_58 = (uint64_t)a1;
    local_50 = 0;
    local_4c = 1;
    v1 = (void *)a1 + 16;
    local_48 = (uint64_t)v1;
    local_40 = 0xffffffff;
    *(uint64_u *)local_3c = 0;
    if (a1->f0x28_32 == 0) {
        v2 = 0;
    L_b2:
        if (v2 < 0 || v2 >= *(int32_u *)(local_48 + 24)) {
            a1->f0x8_32 = 0;
            if (a1->f0xc_32 != (uint32_t)a2) {
                a1->f0xc_32 = a2;
                v3 = a1->f0x0_64;
                if (v3 != 0 || a2 >= 1) {
                    a1->f0x0_64 = sub_140324c10(v3, (uint32_t)(a2 * 376), 8) /* likely */;
                }
            }
            a1->f0x30_64 = 0;
            a1->f0x28_32 = 0;
            v4 = a2 + 31;
            v5 = (v4 + ((uint32_t)(v4 >> 31) & 0x1f)) & 0xffffffe0;
            if (a1->f0x2c_32 != v5) {
                a1->f0x2c_32 = v5;
                sub_1402dae00(v1, 0);
            }
            return;
        }
        v6 = (int64_t)v2 * 376 + *(uint64_u *)local_58;
        v7 = (void *)(v6 + 360);
        v8 = *(uint32_u *)v7;
        if (v8 >= 1) {
            v9 = 0;
            v10 = v8;
            do {
                v11 = *(uint64_u *)(v6 + 352);
                v12 = ((v11 == 0 ? v6 + 16 : 0) | v11) + v9;
                *(uint64_u *)(v12 + 16) = 0;
                v13 = (void *)(v12 + 8);
                v14 = *(uint64_u *)v13;
                if (v14 != 0) {
                    sub_140324820(v14) /* likely */;
                    *(uint64_u *)v13 = 0;
                }
                v9 = v9 + 24;
                v10 = v10 - 1;
            } while (v10 != 0);
        }
        *(uint64_u *)v7 = 0;
        v15 = (void *)(v6 + 352);
        v16 = *(uint64_u *)v15;
        if (v16 != 0) {
            sub_140324820(v16) /* likely */;
            *(uint64_u *)v15 = 0;
        }
        local_40 = local_40 & ~local_4c;
    }
    sub_1402d86e0(&local_50);
    v2 = *(uint32_u *)local_3c;
    goto L_b2;
}
