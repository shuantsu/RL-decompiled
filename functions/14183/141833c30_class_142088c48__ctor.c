/* class_142088c48::class_142088c48 @ 0x141833c30
 * name: class_142088c48::class_142088c48 (vtable); C name class_142088c48__ctor
 * 150 bytes, 1 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fed40, unwind sub_1419fed4c
 * calls:
 *   0x141833c72 class_142076bf0::class_142076bf0
 *   0x141833ca7 sub_141837940
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420888f0 g_1420888f0 stored
 *   0x142088c48 g_142088c48 stored
 *   0x142088fa0 g_142088fa0 stored
 * constructor candidate of class_142088c48 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142088c48__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142088c48; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x28_64, f0x30_64, f0x38_64, f0x48_8 */

struct class_14207a490; /* likely: a class, its layout is in types.h */

// 0x141833c30 class_142088c48__ctor (150 bytes)
// likely: the result (heuristic)
struct class_142088c48 *class_142088c48__ctor(struct class_142088c48 *this, void *a2, struct class_14207a490 *a3)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_1420888f0;
    this->f0x8_64 = 0;
    class_142076bf0__ctor((struct class_142076bf0 *)&this->f0x10_64);
    this->vt = (void *)&g_142088c48;
    this->f0x10_64 = (uint64_t)&g_142088fa0;
    this->f0x28_64 = (uint64_t)a2;
    this->f0x30_64 = (uint64_t)a3;
    this->f0x38_64 = 0;
    this->f0x48_8 = 0;
    sub_141837940(this, 1);
    return this;
}
