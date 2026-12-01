/* sub_1410278b0 @ 0x1410278b0
 * 309 bytes, 18 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410278ef sub_14104f7d0
 *   0x14102793e sub_140fe0560
 *   0x14102795e sub_140fe0aa0
 *   0x14102798c (indirect)
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c10 g_142517c10 read 8
 * interface:
 *   signature: void sub_1410278b0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary or a tail call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410278b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[272];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[340];
    uint64_t f0x270_64; /* struct s_140fe0560_1 * */
    uint64_t f0x278_64; /* pointer */
    uint8_t _pad_0x280[40];
    uint32_t f0x2a8_32;
    uint8_t _pad_0x2ac[78];
    uint8_t f0x2fa_8;
    uint8_t _pad_0x2fb[1];
    uint8_t f0x2fc_8;
    uint8_t f0x2fd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410278b0_0) == 766, "");

struct s_140fe0560_1; /* likely: accessed elsewhere (types.h) */

struct s_1410278b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410278b0_32) == 33, "");

// 0x1410278b0 sub_1410278b0 (309 bytes)
// likely: that there is no result (heuristic)
void sub_1410278b0(struct s_1410278b0_0 *a1, uint8_t a2)
{
    uint8_t v1, v4;
    void *v2;
    struct s_140fe0560_1 *v3;

    v1 = a1->f0x2fd_8;
    if ((v1 & 1) == 0) {
        a1->f0x2fd_8 = ((((a2 << 1) ^ v1) & 0xe) ^ v1) | 1;
    }
    if ((a1->f0x2fc_8 & 0x40) != 0) {
        VCALL(a1, 0)(a1, 0, 0) /* likely */; return;
    }
    v2 = (void *)a1->f0x278_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_14104f7d0(v2) != 0) {
            VCALL(a1, 0)(a1, 0, 0) /* likely */; return;
        }
    }
    a1->f0x2fc_8 = a1->f0x2fc_8 | 0x20;
    v3 = (struct s_140fe0560_1 *)a1->f0x270_64;
    if (v3 != NULL) {
        sub_140fe0560(*(uint64_u *)&g_142517c10, v3, 0x2000000, 0.0, 0, 4, 0);
        if (*(uint8_t *)(*(uint64_u *)&g_142517c10 + 32) == 0) {
            sub_140fe0aa0(__noarg, v3, a1 == NULL ? 0 : (uint64_t)a1 + 16);
            a1->f0x270_64 = 0;
        }
    }
    if (a1->f0x270_64 != 0) {
        return;
    }
    if ((a1->f0x2fa_8 & 0x78) != 0) {
        v4 = a1->f0x2fd_8;
        a1->f0x2a8_32 = 0;
        a1->f0x118_32 = 0;
        if ((v4 & 1) == 0) {
            a1->f0x2fd_8 = (v4 & 0xf1) | 1;
        }
        VCALL(a1, 0)(a1, 0, 0) /* likely */; return;
    }
    VCALL(a1, 0)(a1, 0, 1) /* likely */;
    return;
}
