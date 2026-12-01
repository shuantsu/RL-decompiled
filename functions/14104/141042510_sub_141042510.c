/* sub_141042510 @ 0x141042510
 * 148 bytes, 9 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141042562 sub_141041ed0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141042510(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141042510_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141042510_0) == 28, "");

// 0x141042510 sub_141042510 (148 bytes)
// likely: the result (heuristic)
int8_t sub_141042510(struct s_141042510_0 *a1, uint64_t a2, void *a3, uint8_t a4)
{
    uint64_t v1, v2;

    v1 = a1->f0x10_64;
    v2 = a1->f0x18_32;
    if (v1 == v2 * 48 + v1) {
        return 0;
    }
    for (;;) {
        if (*(uint64_u *)(v1 + 24) != a2) goto continue_b5;
        if (a4 == 0) break;
        v2 = sub_141041ed0(v1 + 8, a3);
        if ((uint8_t)v2 == 0) break;
    continue_b5:
        v2 = a1->f0x18_32;
        v1 = v1 + 48;
        if (v1 == v2 * 48 + a1->f0x10_64) {
            return 0;
        }
    }
    return 1;
}
