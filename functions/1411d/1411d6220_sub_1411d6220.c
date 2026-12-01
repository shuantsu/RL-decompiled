/* sub_1411d6220 @ 0x1411d6220
 * 86 bytes, 4 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d622b __chkstk
 *   0x1411d6245 sub_1411ec470
 * tail calls:
 *   sub_1411a5de0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1411d6220(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411d6220_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* struct s_1411ec200_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d6220_0) == 176, "");

struct s_1411ec200_0; /* likely: accessed elsewhere (types.h) */

// 0x1411d6220 sub_1411d6220 (86 bytes)
// likely: that there is no result (heuristic)
void sub_1411d6220(struct s_1411d6220_0 *a1, void *a2)
{
    struct s_1411ec200_0 *v1;

    __chkstk();
    v1 = (struct s_1411ec200_0 *)a1->f0xa8_64;
    if (v1 == NULL) {
        v1 = (struct s_1411ec200_0 *)sub_1411ec470();
        a1->f0xa8_64 = (uint64_t)v1;
        if (v1 == NULL) {
            return;
        }
    }
    sub_1411a5de0(v1, a2); return;
}
