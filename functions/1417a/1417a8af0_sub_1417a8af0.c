/* sub_1417a8af0 @ 0x1417a8af0
 * 95 bytes, 4 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a8b16 sub_141778dd0
 *   0x1417a8b1c sub_141747170
 *   0x1417a8b2a (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1417a8af0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417a8af0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[120];
    uint64_t f0x88_64; /* struct s_141778b20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a8af0_0) == 144, "");

struct s_141778b20_0; /* likely: accessed elsewhere (types.h) */

// 0x1417a8af0 sub_1417a8af0 (95 bytes)
// likely: the result (heuristic)
int32_t sub_1417a8af0(struct s_1417a8af0_0 *a1)
{
    struct s_141778b20_0 *v1;
    void *v2;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = (struct s_141778b20_0 *)a1->f0x88_64;
    if (v1 == NULL) {
        a1->f0x8_64 = 0;
    } else {
        sub_141778b20(v1);
        v2 = (void *)sub_141747170();
        VCALL(v2, 3)(v2, v1) /* likely */;
        a1->f0x88_64 = 0;
        a1->f0x8_64 = 0;
    }
    return 0;
}
