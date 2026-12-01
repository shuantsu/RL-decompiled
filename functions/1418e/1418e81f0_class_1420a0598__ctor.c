/* class_1420a0598::class_1420a0598 @ 0x1418e81f0
 * name: class_1420a0598::class_1420a0598 (vtable); C name class_1420a0598__ctor
 * 125 bytes, 1 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a00e10
 * calls:
 *   0x1418e8232 class_142076bf0::class_142076bf0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a0450 g_1420a0450 stored
 *   0x1420a0598 g_1420a0598 stored
 *   0x1420a06e0 g_1420a06e0 stored
 * constructor candidate of class_1420a0598 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420a0598__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a0598; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x28_64, f0x30_64 */

struct class_142086a88; /* likely: a class, its layout is in types.h */

// 0x1418e81f0 class_1420a0598__ctor (125 bytes)
// likely: the result (heuristic)
struct class_1420a0598 *class_1420a0598__ctor(struct class_1420a0598 *this, void *a2, struct class_142086a88 *a3)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_1420a0450;
    this->f0x8_64 = 0;
    class_142076bf0__ctor((struct class_142076bf0 *)&this->f0x10_64);
    this->vt = (void *)&g_1420a0598;
    this->f0x10_64 = (uint64_t)&g_1420a06e0;
    this->f0x28_64 = (uint64_t)a2;
    this->f0x30_64 = (uint64_t)a3;
    return this;
}
