/* sub_140fe4800 @ 0x140fe4800
 * 35 bytes, 4 blocks, 11 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140fe4800(i64 a0@rcx, f32 a1@xmm1, i8 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, r8, xmm1}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe4800_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe4800_0) == 77, "");

// 0x140fe4800 sub_140fe4800 (35 bytes)
// likely: the result (heuristic)
int32_t sub_140fe4800(struct s_140fe4800_0 *a1, float a2, uint8_t a3)
{
    if (a2 >= 0.0f) {
        if (a3 <= 100) {
            a1->f0x48_f32 = a2;
            a1->f0x4c_8 = a3;
            return 1;
        }
    }
    return 31;
}
