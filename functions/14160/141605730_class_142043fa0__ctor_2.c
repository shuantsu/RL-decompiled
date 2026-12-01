/* class_142043fa0::class_142043fa0 (2) @ 0x141605730
 * name: class_142043fa0::class_142043fa0 (2) (vtable); C name class_142043fa0__ctor_2
 * 106 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141605739 class_1420251b0::class_1420251b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420216f4 "none"
 *   0x142021754 "center"
 *   0x14202177c "top"
 *   0x142021780 "bottom"
 *   0x142021788 "shrink"
 *   0x142021790 "fit"
 * globals:
 *   0x142043fa0 g_142043fa0 stored
 * constructor candidate of class_142043fa0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142043fa0__ctor_2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142043fa0; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64 */

struct class_142025148; /* likely: a class, its layout is in types.h */

// 0x141605730 class_142043fa0__ctor_2 (106 bytes)
// likely: the result (heuristic)
struct class_142043fa0 *class_142043fa0__ctor_2(struct class_142043fa0 *this, struct class_142025148 *a2)
{
    class_1420251b0__ctor((struct class_1420251b0 *)this, a2);
    this->vt = (void *)&g_142043fa0;
    this->f0x50_64 = (uint64_t)"none";
    this->f0x58_64 = (uint64_t)"top";
    this->f0x60_64 = (uint64_t)"center";
    this->f0x68_64 = (uint64_t)"bottom";
    this->f0x78_64 = (uint64_t)"shrink";
    this->f0x80_64 = (uint64_t)"fit";
    this->f0x70_64 = (uint64_t)"none";
    return this;
}
