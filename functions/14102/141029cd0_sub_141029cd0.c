/* sub_141029cd0 @ 0x141029cd0
 * 259 bytes, 16 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141029d04 sub_1410295f0
 *   0x141029d21 sub_14102d800
 *   0x141029d4a sub_14102d800
 *   0x141029d64 sub_140fe08b0
 *   0x141029d6f sub_14100f180
 *   0x141029d80 sub_14104e500
 *   0x141029da2 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c10 g_142517c10 read 8
 *   0x142518a60 g_142518a60 read|write 4
 * interface:
 *   signature: i32@rax sub_141029cd0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141029cd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64; /* pointer */
    uint8_t _pad_0x98[472];
    uint64_t f0x270_64; /* struct s_140fe08b0_1 * */
    uint8_t _pad_0x278[48];
    uint32_t f0x2a8_32;
    uint8_t _pad_0x2ac[78];
    uint8_t f0x2fa_8;
    uint8_t _pad_0x2fb[1];
    uint8_t f0x2fc_8;
    uint8_t _pad_0x2fd[31];
    uint32_t f0x31c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141029cd0_0) == 800, "");

struct s_140fe08b0_1; /* likely: accessed elsewhere (types.h) */

// 0x141029cd0 sub_141029cd0 (259 bytes)
// likely: the result (heuristic)
int32_t sub_141029cd0(struct s_141029cd0_0 *a1, void *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v4, v6;
    uint64_t v2;
    struct s_140fe08b0_1 *v3;
    void *v5;

    if (*(uint32_u *)a2 != 0) {
        a1->f0x2a8_32 = 0;
        sub_1410295f0(a1, 1, 0x1000000, *(uint64_u *)a2);
    }
    if (a3 == 1 || (a1->f0x2fa_8 & 7) == 1) {
        v1 = a1->f0x31c_32;
        a1->f0x2fc_8 = a1->f0x2fc_8 | 0x40;
        a1->f0x31c_32 = v1 == 0 ? 1 : v1;
        v2 = sub_14102d800(1, a1);
        v3 = (struct s_140fe08b0_1 *)a1->f0x270_64;
        v4 = v2;
        if (v3 != NULL) {
            sub_140fe08b0(*(uint64_u *)&g_142517c10, v3);
        }
        sub_14100f180((void *)a1 + 24, 1);
        v5 = (void *)a1->f0x90_64;
        if (v5 != NULL) {
            sub_14104e500(v5);
        }
    } else {
        v4 = (uint32_t)sub_14102d800(0, a1);
    }
    if (v4 != 1) {
        v6 = v4;
    } else {
        if ((a1->f0x2fa_8 & 7) == 2) {
            VCALL(a1, 0)(a1, 0, 0) /* likely */;
        }
        if (a4 != 0) {
            *(uint32_u *)&g_142518a60 = *(uint32_u *)&g_142518a60 + 1;
            return v4;
        }
        v6 = v4;
    }
    return v6;
}
