/* class_141dfa818::vf4 @ 0x14136e370
 * name: class_141dfa818::vf4 (vtable); C name class_141dfa818__vf4
 * 186 bytes, 1 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136e3bf sub_140c6b2f0
 *   0x14136e3d0 sub_140c6b2f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141dfa818 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x141dfa818 vtable_141dfa818 [code]
 * interface:
 *   signature: void class_141dfa818__vf4(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, r11, xmm3, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14136e370_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136e370_1) == 32, "");

struct class_141dfa818; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x1e0_32, f0x1e4_32, f0x1e8_32, f0x1ec_32, f0x1f0_32, f0x1f4_32, f0x1f8_32, f0x1fc_32 */

struct s_140c6b2f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14136e370_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136e370_32) == 32, "");

// 0x14136e370 class_141dfa818__vf4 (186 bytes)
// likely: that there is no result (heuristic)
void class_141dfa818__vf4(struct class_141dfa818 *this, struct s_14136e370_1 *a2)
{
    struct s_14136e370_32 *v1;
    uint8_t local_48[32];
    uint8_t local_28[32];

    this->f0x10_32 = a2->f0x0_32;
    this->f0x14_32 = a2->f0x4_32;
    this->f0x18_32 = a2->f0x8_32;
    this->f0x1c_32 = a2->f0xc_32;
    this->f0x20_32 = a2->f0x10_32;
    this->f0x24_32 = a2->f0x14_32;
    this->f0x28_32 = a2->f0x18_32;
    this->f0x2c_32 = a2->f0x1c_32;
    v1 = (struct s_14136e370_32 *)sub_140c6b2f0(local_28, (void *)this + 16, sub_140c6b2f0(local_48, (void *)this + 288, (void *)this + 352));
    this->f0x1e0_32 = v1->f0x0_32;
    this->f0x1e4_32 = v1->f0x4_32;
    this->f0x1e8_32 = v1->f0x8_32;
    this->f0x1ec_32 = v1->f0xc_32;
    this->f0x1f0_32 = v1->f0x10_32;
    this->f0x1f4_32 = v1->f0x14_32;
    this->f0x1f8_32 = v1->f0x18_32;
    this->f0x1fc_32 = v1->f0x1c_32;
    return;
}
