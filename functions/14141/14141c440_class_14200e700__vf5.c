/* class_14200e700::vf5 @ 0x14141c440
 * name: class_14200e700::vf5 (vtable); C name class_14200e700__vf5
 * 100 bytes, 6 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14141c48b (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200e700 (slot 5, overrides class_142014750::vf5; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 5 of 0x14200e700 vtable_14200e700 [code]
 *   slot 5 of 0x14200e768 vtable_14200e768 [code]
 *   slot 5 of 0x1420118b8 vtable_1420118b8 [code]
 * interface:
 *   signature: i64@rax class_14200e700__vf5(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200e700; /* likely: a class, its layout is in types.h; fields used here: f0x52_16, f0x78_64 */

struct s_14141c440_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_14141c440_32 * */
    uint8_t _pad_0x20[50];
    uint8_t f0x52_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141c440_32) == 83, "");

// 0x14141c440 class_14200e700__vf5 (100 bytes)
// likely: the result (heuristic)
uint64_t class_14200e700__vf5(struct class_14200e700 *this, uint32_t a2)
{
    struct s_14141c440_32 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (struct s_14141c440_32 *)this->f0x78_64;
    this->f0x52_16 = this->f0x52_16 & 0xffbf;
    this->f0x52_16 = this->f0x52_16 | (uint16_t)a2;
    v2 = (uint64_t)this + 112;
    for (; (uint64_t)v1 != ((uint64_t)this == 0xffffffffffffff90 ? 0 : (uint64_t)this + 96); v1 = v1->f0x18_64) {
        v3 = v1->f0x52_8 >> 5;
        if ((v3 & 1) != 0) {
            v2 = v3;
        } else {
            v2 = VCALL(v1, 5)(v1, a2) /* likely */;
        }
    }
    return v2;
}
