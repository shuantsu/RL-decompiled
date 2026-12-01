/* sub_1417a8d30 @ 0x1417a8d30
 * 143 bytes, 5 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a8d5d sub_141778dd0
 *   0x1417a8d63 sub_141747170
 *   0x1417a8d71 (indirect)
 *   0x1417a8d85 sub_141771620
 *   0x1417a8d9e (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417a8d30(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417a8d30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[72];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[32];
    uint64_t f0x88_64; /* struct s_141778b20_0 * */
    uint8_t _pad_0x90[296];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a8d30_0) == 448, "");

struct s_141778b20_0; /* likely: accessed elsewhere (types.h) */

// 0x1417a8d30 sub_1417a8d30 (143 bytes)
// likely: that there is no result (heuristic)
void sub_1417a8d30(struct s_1417a8d30_0 *a1)
{
    struct s_141778b20_0 *v1;
    void *v2, *v3;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = (struct s_141778b20_0 *)a1->f0x88_64;
    if (v1 != NULL) {
        sub_141778b20(v1);
        v2 = (void *)sub_141747170();
        VCALL(v2, 3)(v2, v1) /* likely */;
        a1->f0x88_64 = 0;
    }
    a1->f0x8_64 = 0;
    sub_141771620((void *)a1 + 16);
    v3 = (void *)a1->f0x1b8_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1) /* likely */;
        a1->f0x1b8_64 = 0;
    }
    a1->f0x58_64 = 0;
    a1->f0x60_64 = 0;
    return;
}
