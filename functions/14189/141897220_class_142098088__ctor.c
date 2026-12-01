/* class_142098088::class_142098088 @ 0x141897220
 * name: class_142098088::class_142098088 (vtable); C name class_142098088__ctor
 * 63 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141897229 class_142093a48::class_142093a48
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142098088 g_142098088 stored
 * constructor candidate of class_142098088 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142098088__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142098088; /* likely: a class, its layout is in types.h; fields used here: f0x78_32, f0x80_64, f0x170_64, f0x178_64 */

struct s_141870f70_1; /* likely: accessed elsewhere (types.h) */

// 0x141897220 class_142098088__ctor (63 bytes)
// likely: the result (heuristic)
struct class_142098088 *class_142098088__ctor(struct class_142098088 *this, struct s_141870f70_1 *a2)
{
    class_142093a48__ctor((struct class_142093a48 *)this, a2);
    this->vt = (void *)&g_142098088;
    this->f0x170_64 = 0;
    this->f0x178_64 = 0;
    this->f0x80_64 = (uint64_t)&this->f0x170_64;
    this->f0x78_32 = 4;
    return this;
}
