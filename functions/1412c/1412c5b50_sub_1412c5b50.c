/* sub_1412c5b50 @ 0x1412c5b50
 * 29 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c5b55 __chkstk
 *   0x1412c5b61 sub_141214820
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1412c5b50(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412c5b50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141214820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c5b50_0) == 72, "");

struct s_141214820_0; /* likely: accessed elsewhere (types.h) */

// 0x1412c5b50 sub_1412c5b50 (29 bytes)
// likely: the result (heuristic)
int32_t sub_1412c5b50(struct s_1412c5b50_0 *a1)
{
    uint32_t v1;

    __chkstk();
    v1 = (uint32_t)sub_141214820(a1->f0x40_64) - 1;
    return v1;
}
