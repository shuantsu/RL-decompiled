/* sub_141481850 @ 0x141481850
 * 69 bytes, 4 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14148187c sub_141487620
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141481850(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141481850_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141481850_0) == 56, "");

struct s_141481850_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141487620_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141481850_32) == 32, "");

struct s_141487620_0; /* likely: accessed elsewhere (types.h) */

// 0x141481850 sub_141481850 (69 bytes)
// likely: that there is no result (heuristic)
void sub_141481850(struct s_141481850_0 *a1)
{
    uint64_t v1;

    if (a1->f0x30_64 != 0) {
        v1 = 0;
        do {
            sub_141487620(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + (v1 << 3)) + 24));
            v1 = v1 + 1;
        } while (v1 < a1->f0x30_64);
    }
    return;
}
