/* sub_14153fde0 @ 0x14153fde0
 * registered (likely) as "addRequestHeader" in the table at 0x142024490 (9 entries)
 * 118 bytes, 6 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14153fdee sub_1414e28c0
 *   0x14153fe2a sub_1414f5e30
 *   0x14153fe4b sub_141376760
 * tail calls:
 *   sub_1415329c0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200cb5c "XML"
 *   0x142024908 "XML.addRequestHeader is not implemented."
 * interface:
 *   signature: void sub_14153fde0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_14153fde0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153fde0_0) == 24, "");

// 0x14153fde0 sub_14153fde0 (118 bytes)
// likely: that there is no result (heuristic)
void sub_14153fde0(struct s_14153fde0_0 *a1)
{
    uint64_t v1;
    void *v2;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if ((uint8_t)sub_1414e28c0(a1, 28) == 0) {
        sub_1415329c0(a1, "XML") /* likely */; return;
    }
    v1 = a1->f0x10_64;
    if ((v1 == 0 ? 0 : v1 - 32) != 0) {
        v2 = (void *)sub_1414f5e30(a1);
        if (v2 != NULL) {
            shadow_1 = 0x34000;
            sub_141376760(v2, &shadow_1, "XML.addRequestHeader is not implemented.") /* likely */;
        }
    }
    return;
}
