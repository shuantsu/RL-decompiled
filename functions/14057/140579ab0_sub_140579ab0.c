/* sub_140579ab0 @ 0x140579ab0
 * 44 bytes, 5 blocks, 11 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140579ab0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140579ab0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1084];
    union { uint32_t f0x43c_32; float f0x43c_f32; };
    uint32_t f0x440_32;
    uint8_t _pad_0x444[132];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140579ab0_0) == 1228, "");

// 0x140579ab0 sub_140579ab0 (44 bytes)
// likely: the result (heuristic)
int32_t sub_140579ab0(struct s_140579ab0_0 *a1)
{
    if (a1->f0x440_32 != 0 && a1->f0x4c8_32 == 0) {
        if (100.0f > a1->f0x43c_f32) {
            return 1;
        }
    }
    return 0;
}
