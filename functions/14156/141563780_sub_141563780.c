/* sub_141563780 @ 0x141563780
 * 121 bytes, 10 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415637cf sub_1416202b0
 *   0x1415637d6 sub_141620270
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141563780(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rax, rcx, rdx, r8, xmm0}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141563780_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141563780_2) == 16, "");

struct s_141563780_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141563780_0) == 16, "");

// 0x141563780 sub_141563780 (121 bytes)
// likely: that there is no result (heuristic)
void sub_141563780(struct s_141563780_0 *a1, uint64_t a2, struct s_141563780_2 *a3)
{
    uint32_t v1;

    if (a2 == 0) {
        return;
    }
    do {
        if (a1 == NULL) goto continue_b7;
        a1->f0x0_32 = a3->f0x0_32;
        a1->f0x8_64 = a3->f0x8_64;
        *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)((void *)a3 + 16);
        v1 = a3->f0x0_32;
        if ((uint8_t)(v1 & 0x1f) < 10) goto continue_b7;
        if (((uint8_t)(v1 >> 9) & 1) == 0) {
            sub_141620270(a3);
        } else {
            sub_1416202b0(a3);
        }
    continue_b7:
        a1 = (void *)a1 + 32;
        a3 = (void *)a3 + 32;
        a2 = a2 - 1;
    } while (a2 != 0);
    return;
}
