/* sub_140655040 @ 0x140655040
 * 51 bytes, 10 blocks, 21 instructions; found by Pointer (Medium confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_140655040(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140655040_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140655040_0) == 33, "");

// 0x140655040 sub_140655040 (51 bytes)
// likely: the result (heuristic)
float sub_140655040(struct s_140655040_0 *a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0) {
        return as_f32(a1->f0x10_32);
    }
    v1 = a1->f0x20_8;
    if (a2 != 1) {
        if (v1 == 2 || v1 == 4) {
            return as_f32(a1->f0x10_32);
        }
        if (v1 != 3) {
            return as_f32(a1->f0x18_32);
        }
    } else if (v1 == (uint8_t)a2 || v1 == 4) {
        return as_f32(a1->f0x10_32);
    }
    return as_f32(a1->f0x14_32);
}
