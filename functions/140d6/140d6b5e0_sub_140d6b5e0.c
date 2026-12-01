/* sub_140d6b5e0 @ 0x140d6b5e0
 * 326 bytes, 18 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d6b630 sub_1402d86e0
 *   0x140d6b66e sub_140324820
 *   0x140d6b687 sub_140324820
 *   0x140d6b69f sub_140324820
 *   0x140d6b6da sub_140324c10
 *   0x140d6b705 sub_1402dae00
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140d6b5e0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d5f340_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140d6b5e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6b5e0_0) == 56, "");

struct s_140d6b5e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6b5e0_32) == 28, "");

// 0x140d6b5e0 sub_140d6b5e0 (326 bytes)
// likely: that there is no result (heuristic)
void sub_140d6b5e0(struct s_140d6b5e0_0 *a1, int32_t a2)
{
    void *v1, *v7, *v9;
    int32_t v2, v4;
    uint64_t v3, v6, v8, v10, v11;
    uint32_t v5;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint8_t local_2c[8];

    local_48 = (uint64_t)a1;
    local_40 = 0;
    local_3c = 1;
    v1 = (void *)a1 + 16;
    local_38 = (uint64_t)v1;
    local_30 = 0xffffffff;
    *(uint64_u *)local_2c = 0;
    if (a1->f0x28_32 == 0) {
        v2 = 0;
    L_b2:
        if (v2 < 0 || v2 >= *(int32_u *)(local_38 + 24)) {
            a1->f0x8_32 = 0;
            if (a1->f0xc_32 != (uint32_t)a2) {
                a1->f0xc_32 = a2;
                v3 = a1->f0x0_64;
                if (v3 != 0 || a2 >= 1) {
                    a1->f0x0_64 = sub_140324c10(v3, (uint32_t)(a2 << 6), 8) /* likely */;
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
        v6 = ((int64_t)v2 << 6) + *(uint64_u *)local_48;
        *(uint64_u *)(v6 + 48) = 0;
        v7 = (void *)(v6 + 40);
        v8 = *(uint64_u *)v7;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
            *(uint64_u *)v7 = 0;
        }
        *(uint64_u *)(v6 + 32) = 0;
        v9 = (void *)(v6 + 24);
        v10 = *(uint64_u *)v9;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
            *(uint64_u *)v9 = 0;
        }
        *(uint64_u *)(v6 + 8) = 0;
        v11 = *(uint64_u *)v6;
        if (v11 != 0) {
            sub_140324820(v11) /* likely */;
            *(uint64_u *)v6 = 0;
        }
        local_30 = local_30 & ~local_3c;
    }
    sub_1402d86e0(&local_40);
    v2 = *(uint32_u *)local_2c;
    goto L_b2;
}
