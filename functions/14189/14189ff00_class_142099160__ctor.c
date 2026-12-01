/* class_142099160::class_142099160 @ 0x14189ff00
 * name: class_142099160::class_142099160 (vtable); C name class_142099160__ctor
 * 131 bytes, 1 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14189ff10 class_142093a48::class_142093a48
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142099160 g_142099160 stored
 * constructor candidate of class_142099160 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142099160__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14189ff00_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189ff00_2) == 24, "");

struct class_142099160; /* likely: a class, its layout is in types.h; fields used here: f0x78_32, f0x80_64, f0x170_32, f0x174_32, f0x178_64, f0x180_32, f0x184_32, f0x188_32 */

struct s_141870f70_1; /* likely: accessed elsewhere (types.h) */

// 0x14189ff00 class_142099160__ctor (131 bytes)
// likely: the result (heuristic)
struct class_142099160 *class_142099160__ctor(struct class_142099160 *this, struct s_141870f70_1 *a2, struct s_14189ff00_2 *a3)
{
    class_142093a48__ctor((struct class_142093a48 *)this, a2);
    this->vt = (void *)&g_142099160;
    this->f0x178_64 = 0;
    this->f0x180_32 = 0;
    this->f0x188_32 = 0;
    this->f0x170_32 = a3->f0x4_32;
    this->f0x174_32 = a3->f0x0_32;
    this->f0x178_64 = a3->f0x8_64;
    this->f0x180_32 = a3->f0x10_32;
    this->f0x184_32 = a3->f0x14_32;
    this->f0x78_32 = 1;
    this->f0x80_64 = (uint64_t)&this->f0x188_32;
    return this;
}
