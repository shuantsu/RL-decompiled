/* sub_14108d340 @ 0x14108d340
 * 12 bytes, 2 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_141092a70
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14108d340(i64 a0@rcx)  [parameters proven; result proven]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108d340_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108d340_0) == 24, "");

// 0x14108d340 sub_14108d340 (12 bytes)
void sub_14108d340(struct s_14108d340_0 *a1)
{
    if (a1->f0x10_64 != 0) {
        sub_141092a70(a1); return;
    }
    return;
}
