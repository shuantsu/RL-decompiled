/* sub_140ebc3e0 @ 0x140ebc3e0
 * 158 bytes, 5 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ebc40c sub_1402d7bd0
 *   0x140ebc429 sub_140324c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ebc3e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ebc3e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebc3e0_0) == 16, "");

struct s_140ebc3e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebc3e0_1) == 76, "");

// 0x140ebc3e0 sub_140ebc3e0 (158 bytes)
// likely: that there is no result (heuristic)
void sub_140ebc3e0(struct s_140ebc3e0_0 *a1, struct s_140ebc3e0_1 *a2)
{
    int32_t v1, v2, v3, v4;
    uint64_t v5, v6;

    v1 = a1->f0x8_32;
    v2 = a1->f0xc_32;
    v3 = v1 + 1;
    a1->f0x8_32 = v3;
    if (v3 > v2) {
        v4 = (uint32_t)sub_1402d7bd0((uint32_t)v3, (uint32_t)v2, 76);
        a1->f0xc_32 = v4;
        v5 = a1->f0x0_64;
        if (v5 != 0 || v4 >= 1) {
            a1->f0x0_64 = sub_140324c10(v5, (uint32_t)(v4 * 76), 8) /* likely */;
        }
    }
    v6 = (int64_t)v1 * 76 + a1->f0x0_64;
    *(uint128_u *)v6 = *(uint128_u *)a2;
    *(uint128_u *)(v6 + 16) = *(uint128_u *)((void *)a2 + 16);
    *(uint128_u *)(v6 + 32) = *(uint128_u *)((void *)a2 + 32);
    *(uint128_u *)(v6 + 48) = *(uint128_u *)((void *)a2 + 48);
    *(uint64_u *)(v6 + 64) = a2->f0x40_64;
    *(uint32_u *)(v6 + 72) = a2->f0x48_32;
    return;
}
