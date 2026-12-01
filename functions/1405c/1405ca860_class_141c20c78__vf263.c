/* class_141c20c78::vf263 @ 0x1405ca860
 * name: class_141c20c78::vf263 (vtable); C name class_141c20c78__vf263
 * 203 bytes, 3 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405ca894 sub_1403a6150
 *   0x1405ca8a4 (indirect)
 *   0x1405ca8d7 sub_1403a6150
 *   0x1405ca8e7 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c21508 u"Common"
 *   0x141c21518 u"Max"
 * class: class_141c20c78 (slot 263, introduced)
 * vtable slots:
 *   slot 263 of 0x141c20c78 vtable_141c20c78 [code]
 * interface:
 *   signature: i64@rax class_141c20c78__vf263(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c20c78; /* likely: a class, its layout is in types.h */

struct s_1405ca860_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[13];
    uint8_t f0xa9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ca860_1) == 170, "");

struct s_1405ca860_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ca860_32) == 8, "");

struct s_1405ca860_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ca860_33) == 8, "");

// 0x1405ca860 class_141c20c78__vf263 (203 bytes)
// likely: the result (heuristic)
uint64_t class_141c20c78__vf263(struct class_141c20c78 *this, struct s_1405ca860_1 *a2)
{
    uint64_t v1, v2, v3, v4;
    uint8_t v5;
    uint32_t local_28;
    uint32_t local_18;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (uint64_t)this->vt->vf261;
    v2 = ((fn_t)v1)(this, &local_28, *(uint64_u *)sub_1403a6150(shadow_0, u"Common", 0)) /* likely */;
    if (!(as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0x98_32)) >= as_f32(local_28))) {
        a2->f0xa9_8 = 0;
        return v2;
    }
    v3 = (uint64_t)this->vt->vf261;
    v4 = ((fn_t)v3)(this, &local_18, *(uint64_u *)sub_1403a6150(shadow_0, u"Max", 0)) /* likely */;
    v5 = (as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0x98_32)) >= as_f32(local_18)) + 1;
    a2->f0xa9_8 = v5;
    return (v4 & 0xffffffffffffff00) | v5;
}
