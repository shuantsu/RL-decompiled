/* sub_14054ca60 @ 0x14054ca60
 * 285 bytes, 14 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14054cab1 sub_1402d86e0
 *   0x14054cae3 sub_14032ba40
 *   0x14054caf5 sub_140324820
 *   0x14054cb02 sub_1402d3ad0
 *   0x14054cb34 sub_140324c10
 *   0x14054cb5d sub_1402dae00
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14054ca60(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140548060_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_14054ca60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054ca60_0) == 56, "");

struct s_14054ca60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054ca60_32) == 28, "");

// 0x14054ca60 sub_14054ca60 (285 bytes)
// likely: that there is no result (heuristic)
void sub_14054ca60(struct s_14054ca60_0 *a1, int32_t a2)
{
    void *v1, *v7;
    int32_t v2, v4;
    uint64_t v3, v6, v8;
    uint32_t v5;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_1c[8];

    local_38 = (uint64_t)a1;
    local_30 = 0;
    local_2c = 1;
    v1 = (void *)a1 + 16;
    local_28 = (uint64_t)v1;
    local_20 = 0xffffffff;
    *(uint64_u *)local_1c = 0;
    if (a1->f0x28_32 == 0) {
        v2 = 0;
    L_b2:
        if (v2 < 0 || v2 >= *(int32_u *)(local_28 + 24)) {
            a1->f0x8_32 = 0;
            if (a1->f0xc_32 != (uint32_t)a2) {
                a1->f0xc_32 = a2;
                v3 = a1->f0x0_64;
                if (v3 != 0 || a2 >= 1) {
                    a1->f0x0_64 = sub_140324c10(v3, (uint32_t)(a2 * 112), 8) /* likely */;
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
        v6 = (int64_t)v2 * 112 + *(uint64_u *)local_38;
        sub_14032ba40(v6 + 88);
        *(uint32_u *)(v6 + 80) = 0;
        v7 = (void *)(v6 + 72);
        v8 = *(uint64_u *)v7;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
            *(uint64_u *)v7 = 0;
        }
        sub_1402d3ad0(v6 + 8);
        local_20 = local_20 & ~local_2c;
    }
    sub_1402d86e0(&local_30);
    v2 = *(uint32_u *)local_1c;
    goto L_b2;
}
