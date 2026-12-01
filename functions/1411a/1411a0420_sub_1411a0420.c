/* sub_1411a0420 @ 0x1411a0420
 * 19 bytes, 1 blocks, 6 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411a0420(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411a0420_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[16];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[4];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[12];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a0420_0) == 120, "");

// 0x1411a0420 sub_1411a0420 (19 bytes)
// likely: the result (heuristic)
int32_t sub_1411a0420(struct s_1411a0420_0 *a1)
{
    a1->f0x64_32 = 1;
    a1->f0x48_32 = 0;
    a1->f0x5c_32 = 0;
    a1->f0x74_32 = 0;
    return 0;
}
