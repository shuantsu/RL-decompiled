/* sub_14143f2d0 @ 0x14143f2d0
 * 34 bytes, 1 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14143f2d0(i64 a0@rcx, f32 a1@xmm1, v128 a2@xmm2)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14143f2d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143f2d0_0) == 32, "");

// 0x14143f2d0 sub_14143f2d0 (34 bytes)
// likely: that there is no result (heuristic)
void sub_14143f2d0(struct s_14143f2d0_0 *a1, float a2, uint128_t a3)
{
    void *v1;

    a1->f0x18_f32 = a2;
    a1->f0x1c_32 = a3;
    v1 = (void *)a1->f0x8_64;
    VCALL(v1, 4)(v1, a1, insert128(a3, as_u32(as_f32((uint32_t)a3) * a1->f0x14_f32), 0, 32)) /* likely */; return;
}
