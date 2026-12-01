/* sub_140586280 @ 0x140586280
 * 49 bytes, 7 blocks, 16 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422c2a40 g_1422c2a40 read 4
 * class: class_141bfe168 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_140586280(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bfe168; /* likely: a class, its layout is in types.h; fields used here: f0x470_32, f0x474_32 */

// 0x140586280 sub_140586280 (49 bytes)
// likely: the result (heuristic)
int32_t sub_140586280(struct class_141bfe168 *this)
{
    uint32_t v1;

    if ((int32_t)this->f0x470_32 < 2) {
        return 0;
    }
    v1 = *(uint32_u *)&g_1422c2a40;
    if (v1 == 4 || v1 - 8 < 5 || (v1 == 0 && this->f0x474_32 != v1)) {
        return 1;
    }
    return 0;
}
