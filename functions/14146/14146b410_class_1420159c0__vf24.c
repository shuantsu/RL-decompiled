/* class_1420159c0::vf24 @ 0x14146b410
 * name: class_1420159c0::vf24 (vtable); C name class_1420159c0__vf24
 * 149 bytes, 1 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146b476 sub_141470340
 *   0x14146b498 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed; P5 5 loads from read-only memory folded
 * class: class_1420159c0 (slot 24, overrides class_1420107d0::vf24) [likely]
 * vtable slots:
 *   slot 24 of 0x1420159c0 vtable_1420159c0 [code]
 * interface:
 *   signature: f64@xmm0 class_1420159c0__vf24(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420159c0; /* likely: a class, its layout is in types.h */

// 0x14146b410 class_1420159c0__vf24 (149 bytes)
// likely: the result (heuristic)
double class_1420159c0__vf24(struct class_1420159c0 *this)
{
    uint8_t local_78[8];
    uint128_t local_70;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    local_58 = 0x3f800000;
    local_70 = u128(0x4059000000000000, 0x4059000000000000);
    *(uint64_u *)local_78 = 0;
    local_48 = 0x3f80000000000000;
    local_38 = u128(0x4059000000000000, 0x0);
    local_60 = 0;
    local_28 = 0;
    sub_141470340(this, local_78, 0);
    return as_f64((uint64_t)v_sitof32to64x2((uint64_t)*(uint32_u *)&local_78[4])) * 0.05;
}
