/* sub_14038b570 @ 0x14038b570
 * 70 bytes, 5 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b9ff0
 * calls:
 *   0x14038b58a sub_14038f5c0
 *   0x14038b59c sub_14038f0d0
 * tail calls:
 *   sub_14038f3c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14038b570(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14038b570_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint64_t f0x1e8_64; /* struct s_14038f0d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038b570_0) == 496, "");

struct s_14038f0d0_0; /* likely: accessed elsewhere (types.h) */

// 0x14038b570 sub_14038b570 (70 bytes)
// likely: that there is no result (heuristic)
void sub_14038b570(struct s_14038b570_0 *a1)
{
    struct s_14038f0d0_0 *v1;

    v1 = (struct s_14038f0d0_0 *)a1->f0x1e8_64;
    if (v1 == NULL) {
        v1 = (struct s_14038f0d0_0 *)sub_14038f5c0(200) /* likely */;
        if (v1 != NULL) {
            v1 = (struct s_14038f0d0_0 *)sub_14038f0d0(v1);
        }
        a1->f0x1e8_64 = (uint64_t)v1;
    }
    sub_14038f3c0(v1); return;
}
