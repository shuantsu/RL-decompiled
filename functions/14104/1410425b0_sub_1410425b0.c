/* sub_1410425b0 @ 0x1410425b0
 * 125 bytes, 7 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410425f1 sub_141041ed0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1410425b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410425b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410425b0_0) == 28, "");

// 0x1410425b0 sub_1410425b0 (125 bytes)
// likely: the result (heuristic)
int8_t sub_1410425b0(struct s_1410425b0_0 *a1, uint64_t a2, void *a3)
{
    void *v1;
    uint64_t v2, v3, v5;
    uint8_t v4;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x18_32;
    v3 = v2 * 48 + (uint64_t)v1;
    for (;;) {
        if ((uint64_t)v1 == v3) {
            v4 = 0;
            break;
        }
        if (*(uint64_u *)(v1 + 16) != a2) goto continue_b3;
        v5 = sub_141041ed0(v1 + 8, a3);
        if ((uint8_t)v5 == 0) {
            v4 = 1;
            break;
        }
    continue_b3:
        v2 = a1->f0x18_32;
        v1 = v1 + 48;
        v3 = v2 * 48 + a1->f0x10_64;
    }
    return v4;
}
