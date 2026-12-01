/* class_142008a50::vf66 @ 0x140cd7fa0
 * name: class_142008a50::vf66 (vtable); C name class_142008a50__vf66
 * 137 bytes, 9 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cd7feb sqrtf (import)
 *   0x140cd801b (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_142008a50 (slot 66, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 66 of 0x141dfaab0 vtable_141dfaab0 [code]
 *   slot 66 of 0x142008a50 vtable_142008a50 [code]
 * interface:
 *   signature: void class_142008a50__vf66(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cd7fa0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd7fa0_1) == 16, "");

struct class_142008a50; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_140cd7fa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd7fa0_32) == 656, "");

// 0x140cd7fa0 class_142008a50__vf66 (137 bytes)
// likely: that there is no result (heuristic)
void class_142008a50__vf66(struct class_142008a50 *this, struct s_140cd7fa0_1 *a2)
{
    float v1, v3, v6;
    uint128_t v2, v4, v5;
    void *v7;

    v1 = a2->f0x0_f32;
    if (f32_unordered(v1, 0.0f) || f32_lessgreater(v1, 0.0f)) {
        v2 = (uint128_t)as_u32(v1);
    } else {
        v3 = 1.0f / a2->f0xc_f32 / a2->f0xc_f32 + 1.0f;
        v4 = insert128(0x3f800000, as_u32(v3), 0, 32);
        if (0.0f > v3) {
            v5 = sqrtf(v4, 1.0f) /* likely */;
        } else {
            v5 = (uint128_t)as_u32(f32_sqrt(v3));
        }
        v6 = a2->f0x8_f32 / as_f32((uint32_t)v5) * 2.54f;
        a2->f0x0_f32 = v6;
        v2 = (uint128_t)as_u32(v6);
    }
    v7 = *(ptr_u *)(this->f0x28_64 + 648);
    if (v7 != NULL) {
        VCALL(v7, 1)(v7, v2) /* likely */;
    }
    return;
}
