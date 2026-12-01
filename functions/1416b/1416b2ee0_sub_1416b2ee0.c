/* sub_1416b2ee0 @ 0x1416b2ee0
 * 17 bytes, 1 blocks, 4 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1416b2ee0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205a480; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0xc0_32 */

struct class_14205c3f8; /* likely: a class, its layout is in types.h; fields used here: f0x9c_32 */

// 0x1416b2ee0 sub_1416b2ee0 (17 bytes)
// likely: that there is no result (heuristic)
void sub_1416b2ee0(struct class_14205a480 *a1, uint32_t a2)
{
    struct class_14205c3f8 *v1;

    v1 = (struct class_14205c3f8 *)a1->f0x70_64;
    a1->f0xc0_32 = a2;
    v1->f0x9c_32 = a2;
    return;
}
