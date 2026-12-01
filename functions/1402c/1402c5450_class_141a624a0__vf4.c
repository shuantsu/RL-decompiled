/* class_141a624a0::vf4 @ 0x1402c5450
 * name: class_141a624a0::vf4 (vtable); C name class_141a624a0__vf4
 * 736 bytes, 1 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402c5460 class_141a60b88::vf4
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a629d0 "btRigidBodyFloatData"
 * class: class_141a624a0 (slot 4, overrides class_141a60b88::vf4) [likely]
 * vtable slots:
 *   slot 4 of 0x141a624a0 vtable_141a624a0 [code]
 * interface:
 *   signature: i64@rax class_141a624a0__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a60b88::vf5 at 0x14027f091, through class_141a60b88::vf4
 * virtual caller (likely): class_141a624a0::vf5 at 0x1402c5774, through class_141a624a0::vf4
 */
struct s_1402c5450_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
    uint32_t f0x150_32;
    uint32_t f0x154_32;
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
    uint32_t f0x160_32;
    uint32_t f0x164_32;
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
    uint32_t f0x170_32;
    uint32_t f0x174_32;
    uint32_t f0x178_32;
    uint32_t f0x17c_32;
    uint32_t f0x180_32;
    uint32_t f0x184_32;
    uint32_t f0x188_32;
    uint32_t f0x18c_32;
    uint32_t f0x190_32;
    uint32_t f0x194_32;
    uint32_t f0x198_32;
    uint32_t f0x19c_32;
    uint32_t f0x1a0_32;
    uint32_t f0x1a4_32;
    uint32_t f0x1a8_32;
    uint32_t f0x1ac_32;
    uint32_t f0x1b0_32;
    uint32_t f0x1b4_32;
    uint32_t f0x1b8_32;
    uint32_t f0x1bc_32;
    uint32_t f0x1c0_32;
    uint32_t f0x1c4_32;
    uint32_t f0x1c8_32;
    uint32_t f0x1cc_32;
    uint32_t f0x1d0_32;
    uint32_t f0x1d4_32;
    uint32_t f0x1d8_32;
    uint32_t f0x1dc_32;
    uint32_t f0x1e0_32;
    uint32_t f0x1e4_32;
    uint32_t f0x1e8_32;
    uint32_t f0x1ec_32;
    uint32_t f0x1f0_32;
    uint32_t f0x1f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c5450_1) == 504, "");

struct class_141a624a0; /* likely: a class, its layout is in types.h; fields used here: f0x130_32, f0x134_32, f0x138_32, f0x13c_32, f0x140_32, f0x144_32, f0x148_32, f0x14c_32, f0x150_32, f0x154_32, f0x158_32, f0x15c_32, f0x160_32, f0x164_32, f0x168_32, f0x16c_32, … (58 in all) */

// 0x1402c5450 class_141a624a0__vf4 (736 bytes)
// likely: the result (heuristic)
uint64_t class_141a624a0__vf4(struct class_141a624a0 *this, struct s_1402c5450_1 *a2, void *a3)
{
    class_141a60b88__vf4((struct class_141a60b88 *)this, a2, a3);
    a2->f0x110_32 = this->f0x130_32;
    a2->f0x114_32 = this->f0x134_32;
    a2->f0x118_32 = this->f0x138_32;
    a2->f0x11c_32 = this->f0x13c_32;
    a2->f0x120_32 = this->f0x140_32;
    a2->f0x124_32 = this->f0x144_32;
    a2->f0x128_32 = this->f0x148_32;
    a2->f0x12c_32 = this->f0x14c_32;
    a2->f0x130_32 = this->f0x150_32;
    a2->f0x134_32 = this->f0x154_32;
    a2->f0x138_32 = this->f0x158_32;
    a2->f0x13c_32 = this->f0x15c_32;
    a2->f0x140_32 = this->f0x160_32;
    a2->f0x144_32 = this->f0x164_32;
    a2->f0x148_32 = this->f0x168_32;
    a2->f0x14c_32 = this->f0x16c_32;
    a2->f0x150_32 = this->f0x170_32;
    a2->f0x154_32 = this->f0x174_32;
    a2->f0x158_32 = this->f0x178_32;
    a2->f0x15c_32 = this->f0x17c_32;
    a2->f0x1d0_32 = this->f0x180_32;
    a2->f0x160_32 = this->f0x390_32;
    a2->f0x164_32 = this->f0x394_32;
    a2->f0x168_32 = this->f0x398_32;
    a2->f0x16c_32 = this->f0x39c_32;
    a2->f0x170_32 = this->f0x190_32;
    a2->f0x174_32 = this->f0x194_32;
    a2->f0x178_32 = this->f0x198_32;
    a2->f0x17c_32 = this->f0x19c_32;
    a2->f0x180_32 = this->f0x1a0_32;
    a2->f0x184_32 = this->f0x1a4_32;
    a2->f0x188_32 = this->f0x1a8_32;
    a2->f0x18c_32 = this->f0x1ac_32;
    a2->f0x190_32 = this->f0x1b0_32;
    a2->f0x194_32 = this->f0x1b4_32;
    a2->f0x198_32 = this->f0x1b8_32;
    a2->f0x19c_32 = this->f0x1bc_32;
    a2->f0x1a0_32 = this->f0x1c0_32;
    a2->f0x1a4_32 = this->f0x1c4_32;
    a2->f0x1a8_32 = this->f0x1c8_32;
    a2->f0x1ac_32 = this->f0x1cc_32;
    a2->f0x1b0_32 = this->f0x1d0_32;
    a2->f0x1b4_32 = this->f0x1d4_32;
    a2->f0x1b8_32 = this->f0x1d8_32;
    a2->f0x1bc_32 = this->f0x1dc_32;
    a2->f0x1c0_32 = this->f0x1e0_32;
    a2->f0x1c4_32 = this->f0x1e4_32;
    a2->f0x1c8_32 = this->f0x1e8_32;
    a2->f0x1cc_32 = this->f0x1ec_32;
    a2->f0x1d4_32 = this->f0x1f0_32;
    a2->f0x1d8_32 = this->f0x1f4_32;
    a2->f0x1f4_32 = this->f0x1f8_8;
    a2->f0x1dc_32 = this->f0x1fc_32;
    a2->f0x1e0_32 = this->f0x200_32;
    a2->f0x1e4_32 = this->f0x204_32;
    a2->f0x1e8_32 = this->f0x208_32;
    a2->f0x1ec_32 = this->f0x20c_32;
    a2->f0x1f0_32 = this->f0x210_32;
    return (uint64_t)"btRigidBodyFloatData";
}
