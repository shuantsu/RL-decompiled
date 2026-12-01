/* sub_141018620 @ 0x141018620
 * 58 bytes, 5 blocks, 13 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141018620(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141018620_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141018620_0) == 196, "");

// 0x141018620 sub_141018620 (58 bytes)
// likely: that there is no result (heuristic)
void sub_141018620(struct s_141018620_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = a1->f0xc0_32;
    if (v1 != 3 && v1 != 4) {
        if (a1->f0xb4_32 == 0x7fffffff) {
            v2 = a1->f0xb8_32 + a2;
            a1->f0xc0_32 = 2;
            a1->f0xb4_32 = v2;
        }
    }
    return;
}
