/* sub_1400cd870 @ 0x1400cd870
 * 170 bytes, 8 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400cd8dd (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142001550 g_142001550 arg
 * interface:
 *   signature: i64@rax sub_1400cd870(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i8 a4@stack+0x28)  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400cd870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cd870_0) == 48, "");

// 0x1400cd870 sub_1400cd870 (170 bytes)
// likely: the result; parameter a4 (heuristic)
uint64_t sub_1400cd870(struct s_1400cd870_0 *a1, void *a2, void *a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v5, v6;

    v1 = a5;
    v2 = *(uint64_u *)a3;
    if (v2 == 0) {
        v3 = 0;
        v4 = 0;
    } else {
        v3 = 0;
        for (;;) {
            v5 = v2 - v3;
            v6 = v5 > 127 ? 128 : v5;
            v4 = VCALL(a2, 35)(a2, a4, &g_142001550, v6, 0, v1) /* likely */;
            if (v4 != 0) break;
            v3 = v3 + v6;
            if (v3 >= v2) {
                v4 = 0;
                break;
            }
        }
    }
    *(uint64_u *)a3 = v3;
    a1->f0x28_64 = a1->f0x28_64 - v3;
    return v4;
}
