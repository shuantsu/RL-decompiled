/* sub_140f1dd50 @ 0x140f1dd50
 * 57 bytes, 7 blocks, 17 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423b8e30 g_1423b8e30 read 4
 * interface:
 *   signature: i32@rax sub_140f1dd50(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f1dd50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1dd50_0) == 36, "");

// 0x140f1dd50 sub_140f1dd50 (57 bytes)
// likely: the result (heuristic)
int32_t sub_140f1dd50(struct s_140f1dd50_0 *a1)
{
    float v1;

    if (*(uint32_u *)&g_1423b8e30 != 0) {
        return 0;
    }
    v1 = a1->f0x10_f32;
    if (((!f32_unordered(v1, 0.0f) && !f32_lessgreater(v1, 0.0f)) || (int32_t)a1->f0x20_32 > (int32_t)a1->f0x8_32) && (*(uint64_u *)((void *)a1 - 96) & 0x2000040200000000) == 0) {
        return 1;
    }
    return 0;
}
