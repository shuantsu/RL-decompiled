/* class_142099990::class_142099990 @ 0x1418a2c50
 * name: class_142099990::class_142099990 (vtable); C name class_142099990__ctor
 * 56 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a2c62 class_1420922e0::class_1420922e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142092350 g_142092350 stored
 *   0x142099990 g_142099990 stored
 * constructor candidate of class_142099990 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142099990__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142099990; /* likely: a class, its layout is in types.h; fields used here: f0x80_64 */

struct class_14207d4d0; /* likely: a class, its layout is in types.h */

// 0x1418a2c50 class_142099990__ctor (56 bytes)
// likely: the result (heuristic)
struct class_142099990 *class_142099990__ctor(struct class_142099990 *this, struct class_14207d4d0 *a2, uint64_t a3)
{
    class_1420922e0__ctor((struct class_1420922e0 *)this, a2, 1, a3);
    this->vt = (void *)&g_142099990;
    this->f0x80_64 = (uint64_t)&g_142092350;
    return this;
}
