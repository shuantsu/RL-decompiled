/* sub_14130c550 @ 0x14130c550
 * 129 bytes, 5 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130c557 __chkstk
 *   0x14130c59d sub_141344fe0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14130c550(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14130c550_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14130c550_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130c550_0) == 144, "");

// 0x14130c550 sub_14130c550 (129 bytes)
// likely: the result (heuristic)
int32_t sub_14130c550(struct s_14130c550_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4;
    uint128_t v5, v6, v7;

    __chkstk();
    if (a3 != 16) {
        return 0;
    }
    v1 = a1->f0x8c_32;
    v2 = a1->f0x88_32;
    v3 = (void *)a1 + 8;
    v4 = sub_141344fe0(v3, a2, v2 != 0 ? v2 : 2, v1 != 0 ? v1 : 4);
    if ((uint32_t)v4 != 0) {
        v5 = *(uint128_u *)((void *)a1 + 24);
        *(uint128_u *)((void *)a1 + 72) = *(uint128_u *)v3;
        v6 = *(uint128_u *)((void *)a1 + 40);
        *(uint128_u *)((void *)a1 + 88) = v5;
        v7 = *(uint128_u *)((void *)a1 + 56);
        *(uint128_u *)((void *)a1 + 104) = v6;
        *(uint128_u *)((void *)a1 + 120) = v7;
    }
    return v4;
}
