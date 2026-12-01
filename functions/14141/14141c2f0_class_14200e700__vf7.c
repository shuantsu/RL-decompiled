/* class_14200e700::vf7 @ 0x14141c2f0
 * name: class_14200e700::vf7 (vtable); C name class_14200e700__vf7
 * 198 bytes, 10 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14141c39d (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200e700 (slot 7, overrides class_142014750::vf7; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 7 of 0x14200e700 vtable_14200e700 [code]
 *   slot 7 of 0x14200e768 vtable_14200e768 [code]
 *   slot 7 of 0x1420118b8 vtable_1420118b8 [code]
 * interface:
 *   signature: i64@rax class_14200e700__vf7(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420118b8::vf1 at 0x1413e130f, through class_1420118b8::vf7
 * virtual caller (likely): class_14200e700::vf1 at 0x1414197f4, through class_14200e700::vf7
 */
struct class_14200e700; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x52_16, f0x78_64 */

struct s_14141c2f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_14141c2f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141c2f0_32) == 32, "");

// 0x14141c2f0 class_14200e700__vf7 (198 bytes)
// likely: the result (heuristic)
uint64_t class_14200e700__vf7(struct class_14200e700 *this, uint32_t a2)
{
    uint64_t v1, v2, v9;
    uint32_t v3, v4, v5, v7;
    uint16_t v6;
    struct s_14141c2f0_32 *v8;

    v1 = this->f0x28_64;
    v2 = v1 & 0xfffffffffffff000;
    v3 = (int64_t)(v1 - v2 - 56) / 56;
    if (a2 != 12) {
        v4 = (uint32_t)*(uint16_u *)((*(uint64_u *)(*(uint64_u *)(v2 + 40) + ((uint64_t)v3 << 3) + 40) & 0xfffffffffffffffe) + 10) & 0xc;
        v5 = v4 == 0 ? a2 : v4;
    } else {
        v5 = a2;
    }
    v6 = this->f0x52_16;
    v7 = (uint32_t)v6 & 0xc;
    if (v7 == v5) {
        return v7;
    }
    v8 = (struct s_14141c2f0_32 *)this->f0x78_64;
    this->f0x52_16 = (v6 & 0xfff3) | (uint16_t)v5;
    v9 = (uint64_t)this + 112;
    while ((uint64_t)v8 != ((uint64_t)this == 0xffffffffffffff90 ? 0 : (uint64_t)this + 96)) {
        v9 = VCALL(v8, 7)(v8, v5) /* likely */;
        v8 = (struct s_14141c2f0_32 *)v8->f0x18_64;
    }
    return v9;
}
