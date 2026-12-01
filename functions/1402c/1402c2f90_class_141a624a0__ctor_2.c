/* class_141a624a0::class_141a624a0 (2) @ 0x1402c2f90
 * name: class_141a624a0::class_141a624a0 (2) (vtable); C name class_141a624a0__ctor_2
 * 371 bytes, 1 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b6ad0
 * calls:
 *   0x1402c2fbb class_141a60b88::class_141a60b88
 *   0x1402c30e0 sub_1402c5990
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x141a624a0 g_141a624a0 stored
 * constructor candidate of class_141a624a0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141a624a0__ctor_2(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, r8, r9, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a624a0; /* likely: a class, its layout is in types.h; fields used here: f0x224_64, f0x230_64, f0x238_8, f0x2a0_64, f0x2a8_64, f0x2b0_64, f0x2b8_64, f0x2e0_64, f0x2e8_8, f0x2ec_64, f0x2f4_64, f0x2fc_64, f0x304_64, f0x35c_8 */

// 0x1402c2f90 class_141a624a0__ctor_2 (371 bytes)
// likely: the result (heuristic)
struct class_141a624a0 *class_141a624a0__ctor_2(struct class_141a624a0 *this, float a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t local_d8;
    uint32_t local_c8;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint64_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint8_t local_3c;
    uint128_t local_38;
    uint64_t local_28;

    local_d8 = (uint64_t)this;
    class_141a60b88__ctor((struct class_141a60b88 *)this);
    this->vt = (void *)&g_141a624a0;
    this->f0x238_8 = 1;
    this->f0x230_64 = 0;
    this->f0x224_64 = 0;
    this->f0x2a0_64 = 0;
    this->f0x2a8_64 = 0;
    this->f0x2b0_64 = 0;
    this->f0x2b8_64 = 0;
    this->f0x2e0_64 = 0;
    this->f0x2e8_8 = 0;
    this->f0x2ec_64 = 0;
    this->f0x2f4_64 = 0;
    this->f0x2fc_64 = 0;
    this->f0x304_64 = 0;
    this->f0x35c_8 = 0;
    local_c8 = as_u32(a2);
    local_c0 = a3;
    local_78 = a4;
    local_68 = *(uint128_u *)a5;
    local_58 = u128(0x3f000000, 0x0);
    local_48 = 0;
    local_44 = 0x3f4ccccd;
    local_40 = 0x3f800000;
    local_3c = 0;
    local_38 = u128(0x3c23d70a3c23d70a, 0x3c23d70a3ba3d70a);
    local_28 = 0;
    local_b8 = 0x3f800000;
    local_a8 = 0x3f80000000000000;
    local_98 = u128(0x3f800000, 0x0);
    local_88 = 0;
    sub_1402c5990(this, &local_c8);
    return this;
}
