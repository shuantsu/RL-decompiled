/* sub_140f80df0 @ 0x140f80df0
 * 61 bytes, 1 blocks, 14 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_140f80df0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm2}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f80df0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f80df0_1) == 12, "");

struct s_140f80df0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f80df0_0) == 12, "");

// 0x140f80df0 sub_140f80df0 (61 bytes)
// likely: that there is no result (heuristic)
void sub_140f80df0(struct s_140f80df0_0 *a1, struct s_140f80df0_1 *a2, float a3, void *a4, uint64_t a5)
{
    void *v1;

    v1 = (void *)a5;
    *(uint32_u *)a4 = f32_to_i32_trunc((a2->f0x0_f32 - a1->f0x0_f32) / a3 + 0.5f);
    *(uint32_u *)v1 = f32_to_i32_trunc((a2->f0x8_f32 - a1->f0x8_f32) / a3 + 0.5f);
    return;
}
