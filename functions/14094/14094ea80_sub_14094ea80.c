/* sub_14094ea80 @ 0x14094ea80
 * 107 bytes, 7 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14094eac8 sub_1407354c0
 * tail calls:
 *   sub_1407354c0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14094ea80(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14094ea80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[20];
    uint64_t f0x98_64; /* struct s_1407354c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094ea80_0) == 160, "");

struct s_1407354c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14094ea80 sub_14094ea80 (107 bytes)
// likely: that there is no result (heuristic)
void sub_14094ea80(struct s_14094ea80_0 *a1, uint32_t a2)
{
    uint64_t v1;
    int32_t v2, v3;

    if (a2 != 0) {
        sub_1407354c0(a1->f0x98_64); return;
    }
    if ((int32_t)a1->f0x80_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            sub_1407354c0(*(uint64_u *)(a1->f0x78_64 + v1));
            v3 = v2 + 1;
            v1 = v1 + 8;
            v2 = v3;
        } while (v2 < (int32_t)a1->f0x80_32);
    }
    return;
}
