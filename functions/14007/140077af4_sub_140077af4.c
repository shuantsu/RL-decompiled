/* sub_140077af4 @ 0x140077af4
 * 22 bytes, 1 blocks, 6 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140077af4(i64 a0@rcx (unused), i8 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rdx, rbx, r10, r11}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140077af4_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[83];
    uint8_t f0x53_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140077af4_32) == 84, "");

// 0x140077af4 sub_140077af4 (22 bytes)
// likely: the result (heuristic)
int32_t sub_140077af4(uint64_t a1, uint8_t a2)
{
    uint64_t rax; // = rax at entry
    struct s_140077af4_32 *r11; // = r11 at entry
    uint64_t r10; // = r10 at entry
    void *rbx; // = rbx at entry
    void *v1, *v2;

    v1 = (void *)r11 + 83;
    *(uint8_t *)v1 = *(uint8_t *)v1 + (uint8_t)r10;
    v2 = rbx - 61;
    *(uint8_t *)v2 = *(uint8_t *)v2 + a2;
    return (uint32_t)rax | 0x4d0d000d;
}
