/* sub_1413e1d80 @ 0x1413e1d80
 * 60 bytes, 3 blocks, 20 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1413e1d80(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011920; /* likely: a class, its layout is in types.h; fields used here: f0x52_16 */

// 0x1413e1d80 sub_1413e1d80 (60 bytes)
// likely: the result (heuristic)
int32_t sub_1413e1d80(struct class_142011920 *a1)
{
    int8_t v1;
    uint32_t v2;

    v1 = a1->f0x52_16;
    if ((v1 & 0x40) == 0) {
        v2 = (v1 & 0xc) == 4;
        return v1 > -1 ? v2 : v2 | 8;
    }
    return v1 > -1 ? (uint32_t)2 : 10;
}
