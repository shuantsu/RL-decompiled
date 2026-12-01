/* sub_1414b0620 @ 0x1414b0620
 * registered (likely) as "clear" in the table at 0x1420176b0 (7 entries)
 * 99 bytes, 6 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b0635 (indirect)
 * tail calls:
 *   sub_141740530
 *   sub_14150d4a0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142019470 "StyleSheet"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * interface:
 *   signature: void sub_1414b0620(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414b0620_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_14150d4a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b0620_0) == 56, "");

struct s_14150d4a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414b0620 sub_1414b0620 (99 bytes)
// likely: that there is no result (heuristic)
void sub_1414b0620(struct s_1414b0620_0 *a1)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "StyleSheet") /* likely */; return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ == 31) {
        v2 = (void *)a1->f0x10_64;
        v3 = v2 == NULL ? 0 : (uint64_t)v2 - 32;
        if (v3 == 0) {
            return;
        }
        sub_141740530(v3 + 104); return;
    }
    sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "StyleSheet") /* likely */; return;
}
