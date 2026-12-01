/* class_1420107d0::vf24 @ 0x1413ccbc0
 * name: class_1420107d0::vf24 (vtable); C name class_1420107d0__vf24
 * 111 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ccc11 sub_1413cb9f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 5 loads from read-only memory folded
 * class: class_1420107d0 (slot 24, introduced; also inherited by 12 classes)
 * vtable slots:
 *   slot 24 of 0x1420107d0 vtable_1420107d0 [code]
 *   slot 24 of 0x142010a78 vtable_142010a78 [code]
 *   slot 24 of 0x142010d80 vtable_142010d80 [code]
 *   slot 24 of 0x142011168 vtable_142011168 [code]
 *   slot 24 of 0x142011a40 vtable_142011a40 [code]
 *   slot 24 of 0x1420133e0 vtable_1420133e0 [code]
 *   slot 24 of 0x14201ade0 vtable_14201ade0 [code]
 *   slot 24 of 0x142052058 vtable_142052058 [code]
 *   slot 24 of 0x1420523e0 vtable_1420523e0 [code]
 *   slot 24 of 0x142052d08 vtable_142052d08 [code]
 *   slot 24 of 0x142053880 vtable_142053880 [code]
 *   slot 24 of 0x142053f30 vtable_142053f30 [code]
 *   slot 24 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: f64@xmm0 class_1420107d0__vf24(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420107d0; /* likely: a class, its layout is in types.h */

struct s_1413ccbc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ccbc0_32) == 8, "");

// 0x1413ccbc0 class_1420107d0__vf24 (111 bytes)
// likely: the result (heuristic)
double class_1420107d0__vf24(struct class_1420107d0 *this)
{
    double v1;
    uint64_t local_68;
    uint128_t local_60;
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    local_48 = 0x3f800000;
    local_60 = u128(0x4059000000000000, 0x4059000000000000);
    local_68 = 0;
    local_38 = 0x3f80000000000000;
    local_28 = u128(0x4059000000000000, 0x0);
    local_50 = 0;
    local_18 = 0;
    v1 = as_f64((uint64_t)v_sitof32to64x2((uint64_t)*(uint32_u *)(sub_1413cb9f0(this, &local_68) + 4))) * 0.05;
    return v1;
}
