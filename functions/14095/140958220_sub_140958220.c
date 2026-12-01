/* sub_140958220 @ 0x140958220
 * 69 bytes, 6 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140958241 sub_14095bbd0
 *   0x140958255 sub_14094f3f0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140958220(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14094f3f0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140958220_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140958220_0) == 152, "");

// 0x140958220 sub_140958220 (69 bytes)
// likely: that there is no result (heuristic)
void sub_140958220(struct s_140958220_0 *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = a1->f0x90_64;
    if (a2 == v1) {
        return;
    }
    if (v1 != 0) {
        sub_14095bbd0(a1);
    }
    a1->f0x90_64 = a2;
    if (a2 != 0) {
        sub_14094f3f0(a1);
    }
    return;
}
