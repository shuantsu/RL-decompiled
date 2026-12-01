/* class_141c071e8::vf4_off104 @ 0x14058eef0
 * name: class_141c071e8::vf4_off104 (vtable); C name class_141c071e8__vf4_off104
 * 57 bytes, 6 blocks, 12 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * class: class_141c071e8 (slot 4 of its table at +0x68, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 4 of 0x141c07260 vtable_141c07260 [code]
 * interface:
 *   signature: void class_141c071e8__vf4_off104(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c071e8::vf1 at 0x140591f63, through class_141c071e8::vf4_off104
 */
struct s_14058eef0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14058eef0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058eef0_0) == 64, "");

struct s_14058eef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    union { uint32_t f0x154_32; float f0x154_f32; };
    uint8_t _pad_0x158[8];
    uint8_t f0x160_8;
    uint8_t _pad_0x161[19];
    uint8_t f0x174_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058eef0_32) == 373, "");

// 0x14058eef0 class_141c071e8__vf4_off104 (57 bytes)
// likely: that there is no result (heuristic)
void class_141c071e8__vf4_off104(struct s_14058eef0_0 *a1)
{
    struct s_14058eef0_32 *v1;

    v1 = (struct s_14058eef0_32 *)a1->f0x38_64;
    if (v1->f0x154_f32 > 0.0009999999f) {
        return;
    }
    if (v1->f0x160_8 != 9 && (v1->f0x174_8 & 1) == 0) {
        return;
    }
    return;
}
