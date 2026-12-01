/* sub_141492630 @ 0x141492630
 * 116 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149264f sub_141477480
 *   0x141492699 sub_1414771f0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141492630(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414925b0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141492630_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414771f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141492630_0) == 48, "");

struct s_1414771f0_0; /* likely: accessed elsewhere (types.h) */

// 0x141492630 sub_141492630 (116 bytes)
// likely: the result (heuristic)
uint64_t sub_141492630(struct s_141492630_0 *a1)
{
    struct s_1414771f0_0 *v1, *v3;
    uint64_t v2;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_1c;
    uint32_t local_14;
    uint8_t local_10;

    v1 = (struct s_1414771f0_0 *)a1->f0x28_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_141477480(v1, 0x7fffffff);
    if (v2 == 0) {
        v3 = (struct s_1414771f0_0 *)a1->f0x28_64;
        local_38 = 0xffffffffffffffff;
        local_30 = v2;
        local_28 = v2;
        local_14 = v2;
        local_48 = v2;
        local_40 = v2;
        local_20 = 0x7fffffff;
        local_1c = 0xffffffffff000000;
        local_10 = 24;
        v2 = sub_1414771f0(v3, &local_48);
    }
    return v2;
}
