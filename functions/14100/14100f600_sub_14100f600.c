/* sub_14100f600 @ 0x14100f600
 * 30 bytes, 3 blocks, 8 instructions; found by TailTarget (Medium confidence); state ok
 * tail calls:
 *   sub_14104e750
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14100f600(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14100f600_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100f600_0) == 132, "");

// 0x14100f600 sub_14100f600 (30 bytes)
// likely: that there is no result (heuristic)
void sub_14100f600(struct s_14100f600_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x78_64;
    if (v1 == NULL) {
        a1->f0x80_32 = 0;
        return;
    }
    sub_14104e750(v1, 0); return;
}
