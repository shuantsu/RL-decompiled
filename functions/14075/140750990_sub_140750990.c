/* sub_140750990 @ 0x140750990
 * 121 bytes, 1 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407509d7 sub_14094ce20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_140750990(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r8, r9, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x2b0_32, f0x2b8_64, f0x2c0_64, f0x2cc_32 */

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

// 0x140750990 sub_140750990 (121 bytes)
// likely: the result (heuristic)
int32_t sub_140750990(struct class_141c20438 *a1, uint32_t a2, void *a3, void *a4)
{
    uint32_t v1;
    uint128_t v2;

    v1 = a1->f0x2cc_32;
    a1->f0x2cc_32 = (((a2 << 8) ^ v1) & 0x100) ^ v1;
    v2 = sub_14094ce20(*(uint64_u *)&g_1424ffc98);
    a1->f0x2c0_64 = (uint64_t)a4;
    a1->f0x2b0_32 = v2;
    a1->f0x2b8_64 = (uint64_t)a3;
    return a2;
}
