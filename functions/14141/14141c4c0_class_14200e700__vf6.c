/* class_14200e700::vf6 @ 0x14141c4c0
 * name: class_14200e700::vf6 (vtable); C name class_14200e700__vf6
 * 198 bytes, 9 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14141c517 sub_1413c5b40
 *   0x14141c56d (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200e700 (slot 6, overrides class_142014750::vf6; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 6 of 0x14200e700 vtable_14200e700 [code]
 *   slot 6 of 0x14200e768 vtable_14200e768 [code]
 *   slot 6 of 0x1420118b8 vtable_1420118b8 [code]
 * interface:
 *   signature: i64@rax class_14200e700__vf6(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200e700; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x52_16, f0x78_64 */

struct s_14141c4c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_14141c4c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141c4c0_32) == 32, "");

// 0x14141c4c0 class_14200e700__vf6 (198 bytes)
// likely: the result (heuristic)
uint64_t class_14200e700__vf6(struct class_14200e700 *this, uint32_t a2)
{
    uint64_t v1, v2, v8;
    bool v3;
    uint32_t v4, v6;
    uint16_t v5;
    struct s_14141c4c0_32 *v7;

    v1 = this->f0x28_64;
    v2 = v1 & 0xfffffffffffff000;
    v3 = sub_1413c5b40((*(uint64_u *)(*(uint64_u *)(v2 + 40) + ((uint64_t)(uint32_t)((int64_t)(v1 - v2 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe) + 64, 2) == 0;
    if (v3) {
        v4 = a2;
    } else {
        v4 = a2 | 0x80;
    }
    v5 = this->f0x52_16;
    v6 = (uint32_t)v5 & 0x80;
    if (v6 == v4) {
        return v6;
    }
    v7 = (struct s_14141c4c0_32 *)this->f0x78_64;
    this->f0x52_16 = (v5 & 0xff7f) | (uint16_t)v4;
    v8 = (uint64_t)this + 112;
    while ((uint64_t)v7 != ((uint64_t)this == 0xffffffffffffff90 ? 0 : (uint64_t)this + 96)) {
        v8 = VCALL(v7, 6)(v7, v4) /* likely */;
        v7 = (struct s_14141c4c0_32 *)v7->f0x18_64;
    }
    return v8;
}
