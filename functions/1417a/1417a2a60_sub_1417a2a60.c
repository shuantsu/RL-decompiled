/* sub_1417a2a60 @ 0x1417a2a60
 * 131 bytes, 7 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a2a78 sub_141747170
 *   0x1417a2a87 (indirect)
 *   0x1417a2a9c sub_141747170
 *   0x1417a2aac (indirect)
 *   0x1417a2ac0 sub_141747170
 *   0x1417a2ad0 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417a2a60(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14179e750_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1417a2a60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a2a60_0) == 32, "");

// 0x1417a2a60 sub_1417a2a60 (131 bytes)
// likely: that there is no result (heuristic)
void sub_1417a2a60(struct s_1417a2a60_0 *a1)
{
    void *v1, *v2, *v3;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if (a1->f0x0_64 == 0) {
        if (a1->f0x18_64 != 0) {
            v1 = (void *)sub_141747170();
            VCALL(v1, 3)(v1, a1->f0x18_64) /* likely */;
            a1->f0x18_64 = 0;
        }
        if (a1->f0x10_64 != 0) {
            v2 = (void *)sub_141747170();
            VCALL(v2, 3)(v2, a1->f0x10_64) /* likely */;
            a1->f0x10_64 = 0;
        }
    } else {
        v3 = (void *)sub_141747170();
        VCALL(v3, 3)(v3, a1->f0x0_64) /* likely */;
        a1->f0x0_64 = 0;
    }
    return;
}
