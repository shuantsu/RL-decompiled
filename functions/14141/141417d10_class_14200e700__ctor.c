/* class_14200e700::class_14200e700 @ 0x141417d10
 * name: class_14200e700::class_14200e700 (vtable); C name class_14200e700__ctor
 * 120 bytes, 6 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141417d64 (indirect)
 * tail calls:
 *   class_142014750::class_142014750 (2)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200e700 g_14200e700 stored
 * constructor candidate of class_14200e700 [likely: installs]
 * interface:
 *   signature: void class_14200e700__ctor(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200e700; /* likely: a class, its layout is in types.h; fields used here: f0x78_64 */

struct s_141417d10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_141417d10_32 * */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141417d10_32) == 64, "");

// 0x141417d10 class_14200e700__ctor (120 bytes)
// likely: that there is no result (heuristic)
void class_14200e700__ctor(struct class_14200e700 *this)
{
    struct s_141417d10_32 *v1, *v2;

    this->vt = (void *)&g_14200e700;
    v1 = (struct s_141417d10_32 *)this->f0x78_64;
    for (; (uint64_t)v1 != ((uint64_t)this == 0xffffffffffffff90 ? 0 : (uint64_t)this + 96); v1 = (uint64_t)v2) {
        v2 = (struct s_141417d10_32 *)v1->f0x18_64;
        v1->f0x18_64 = 0;
        v1->f0x38_64 = 0;
        v1->f0x10_64 = 0;
        if (v1->f0x20_64 != 0) {
            VCALL(v1, 3)(v1) /* likely */;
        }
    }
    class_142014750__ctor_2((struct class_142014750 *)this); return;
}
