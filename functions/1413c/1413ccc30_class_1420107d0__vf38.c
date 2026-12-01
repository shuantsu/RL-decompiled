/* class_1420107d0::vf38 @ 0x1413ccc30
 * name: class_1420107d0::vf38 (vtable); C name class_1420107d0__vf38
 * 99 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ccc81 sub_1413cb9f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * class: class_1420107d0 (slot 38, introduced; also inherited by 13 classes)
 * vtable slots:
 *   slot 38 of 0x1420107d0 vtable_1420107d0 [code]
 *   slot 38 of 0x142010a78 vtable_142010a78 [code]
 *   slot 38 of 0x142010d80 vtable_142010d80 [code]
 *   slot 38 of 0x142011168 vtable_142011168 [code]
 *   slot 38 of 0x142011a40 vtable_142011a40 [code]
 *   slot 38 of 0x1420133e0 vtable_1420133e0 [code]
 *   slot 38 of 0x1420159c0 vtable_1420159c0 [code]
 *   slot 38 of 0x14201ade0 vtable_14201ade0 [code]
 *   slot 38 of 0x142052058 vtable_142052058 [code]
 *   slot 38 of 0x1420523e0 vtable_1420523e0 [code]
 *   slot 38 of 0x142052d08 vtable_142052d08 [code]
 *   slot 38 of 0x142053880 vtable_142053880 [code]
 *   slot 38 of 0x142053f30 vtable_142053f30 [code]
 *   slot 38 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: void class_1420107d0__vf38(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420107d0; /* likely: a class, its layout is in types.h */

struct s_1413ccc30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ccc30_32) == 96, "");

// 0x1413ccc30 class_1420107d0__vf38 (99 bytes)
// likely: that there is no result (heuristic)
void class_1420107d0__vf38(struct class_1420107d0 *this)
{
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
    sub_1413cb9f0(this, &local_68);
    return;
}
