/* sub_140f8f5c0 @ 0x140f8f5c0
 * 72 bytes, 3 blocks, 23 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140f8f5c0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r8, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f8f5c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[4];
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8f5c0_0) == 100, "");

// 0x140f8f5c0 sub_140f8f5c0 (72 bytes)
// likely: the result (heuristic)
int32_t sub_140f8f5c0(struct s_140f8f5c0_0 *a1, void *a2)
{
    if (a2 != NULL) {
        return (*(uint32_u *)a2 << ((uint8_t)(a1->f0x5c_32 + a1->f0x60_32) & 0x1f)) | (((uint32_t)((int64_t)((uint64_t)a2 - a1->f0x50_64) / 104) + 1) << ((uint8_t)a1->f0x60_32 & 0x1f));
    }
    return 0;
}
