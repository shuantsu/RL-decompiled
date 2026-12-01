/* sub_1402ab620 @ 0x1402ab620
 * 49 bytes, 6 blocks, 17 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1402ab620(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ab620_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ab620_0) == 36, "");

// 0x1402ab620 sub_1402ab620 (49 bytes)
// likely: the result (heuristic)
int8_t sub_1402ab620(struct s_1402ab620_0 *a1)
{
    if (!(a1->f0x14_f32 >= 0.0f)) {
        return 0;
    }
    if (a1->f0x18_f32 >= 0.0f) {
        if (a1->f0x1c_f32 >= 0.0f) {
            if (a1->f0x20_f32 >= 0.0f) {
                return 1;
            }
        }
    }
    return 0;
}
