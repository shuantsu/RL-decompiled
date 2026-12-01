/* class_141d4b988::vf78 @ 0x140b39f40
 * name: class_141d4b988::vf78 (vtable); C name class_141d4b988__vf78
 * 137 bytes, 1 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b39f64 (indirect)
 *   0x140b39f9a sub_1402f0540
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141d4b988 (slot 78, overrides class_141d4b630::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141d4b988 vtable_141d4b988 [code]
 * interface:
 *   signature: f32@xmm0 class_141d4b988__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b39f40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[12];
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b39f40_1) == 312, "");

struct class_141d4b988; /* likely: a class, its layout is in types.h */

// 0x140b39f40 class_141d4b988__vf78 (137 bytes)
// likely: the result (heuristic)
float class_141d4b988__vf78(struct class_141d4b988 *this, struct s_140b39f40_1 *a2)
{
    void *v1, *v2;
    uint64_t v3, v5;
    uint128_t v4;
    float v6;

    v1 = (void *)VCALL(a2, 19)(a2, this) /* likely */;
    v2 = (void *)a2->f0x58_64;
    v3 = *(uint16_u *)(a2->f0x60_64 + ((int64_t)(int32_t)a2->f0x124_32 << 1)) * a2->f0x120_32;
    v4 = sub_1402f0540((void *)this + 112, a2->f0x134_32, a2->f0x10_64, v1);
    v5 = v3 + (uint64_t)v2 + 44;
    v6 = as_f32((uint32_t)v4) * 6.2831855f + *(float_u *)v5;
    *(float_u *)v5 = v6;
    return v6;
}
