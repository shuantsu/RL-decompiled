/* sub_14146e2e0 @ 0x14146e2e0
 * 49 bytes, 5 blocks, 12 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14146e2e0(i64 a0@rcx, i8 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420159c0; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64 */

struct class_142016588; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64 */

struct class_142016660; /* likely: a class, its layout is in types.h; fields used here: f0xa0_16 */

// 0x14146e2e0 sub_14146e2e0 (49 bytes)
// likely: the result (heuristic)
uint64_t sub_14146e2e0(struct class_1420159c0 *a1, uint8_t a2)
{
    struct class_142016588 *v1;
    struct class_142016660 *v2;

    v1 = (struct class_142016588 *)a1->f0xe0_64;
    v2 = (struct class_142016660 *)v1->f0xd8_64;
    if (v2 != NULL) {
        if (a2 != 0) {
            v2->f0xa0_16 = v2->f0xa0_16 | 0x80;
            return 128;
        }
        v2->f0xa0_16 = v2->f0xa0_16 & 0xff7f;
        v1 = (struct class_142016588 *)0xff7f;
    }
    return (uint64_t)v1;
}
