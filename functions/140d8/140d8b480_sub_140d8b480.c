/* sub_140d8b480 @ 0x140d8b480
 * 124 bytes, 5 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d8b4a4 sub_1402d7bd0
 *   0x140d8b4c3 sub_140324c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140d8b480(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d8b480_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8b480_0) == 16, "");

// 0x140d8b480 sub_140d8b480 (124 bytes)
// likely: the result (heuristic)
void *sub_140d8b480(struct s_140d8b480_0 *a1)
{
    int32_t v1, v2, v3, v4;
    uint64_t v5, v6, v7;

    v1 = a1->f0x8_32;
    v2 = a1->f0xc_32;
    v3 = v1 + 1;
    a1->f0x8_32 = v3;
    if (v3 > v2) {
        v4 = (uint32_t)sub_1402d7bd0((uint32_t)v3, (uint32_t)v2, 64);
        a1->f0xc_32 = v4;
        v5 = a1->f0x0_64;
        if (v5 != 0 || v4 >= 1) {
            a1->f0x0_64 = sub_140324c10(v5, (uint32_t)(v4 << 6), 8) /* likely */;
        }
    }
    v6 = (int64_t)v1 << 6;
    v7 = v6 + a1->f0x0_64;
    *(uint128_u *)v7 = 0;
    *(uint128_u *)(v7 + 16) = 0;
    *(uint128_u *)(v7 + 32) = 0;
    *(uint128_u *)(v7 + 48) = 0;
    return (void *)(a1->f0x0_64 + v6);
}
