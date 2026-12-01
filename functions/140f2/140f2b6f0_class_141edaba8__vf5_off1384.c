/* class_141edaba8::vf5_off1384 @ 0x140f2b6f0
 * name: class_141edaba8::vf5_off1384 (vtable); C name class_141edaba8__vf5_off1384
 * 61 bytes, 4 blocks, 12 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140f2bba0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141edaba8 (slot 5 of its table at +0x568, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 5 of 0x141edb400 vtable_141edb400 [code]
 * interface:
 *   signature: void class_141edaba8__vf5_off1384(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a tail call or code the analysis does not follow may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f2b6f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1664];
    uint32_t f0x680_32;
    uint8_t _pad_0x684[24];
    union { uint32_t f0x69c_32; float f0x69c_f32; };
    uint8_t _pad_0x6a0[4];
    union { uint32_t f0x6a4_32; float f0x6a4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2b6f0_0) == 1704, "");

// 0x140f2b6f0 class_141edaba8__vf5_off1384 (61 bytes)
// likely: that there is no result (heuristic)
void class_141edaba8__vf5_off1384(struct s_140f2b6f0_0 *a1, uint128_t a2)
{
    if (*(uint8_t *)((void *)a1 - 1181) == 3 && (int32_t)a1->f0x680_32 >= 1) {
        a1->f0x6a4_f32 = f32_max_x86(a1->f0x6a4_f32 - as_f32((uint32_t)a2) * a1->f0x69c_f32, 0.0f);
    }
    sub_140f2bba0(a1, a2); return;
}
