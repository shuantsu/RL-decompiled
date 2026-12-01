/* sub_1411d61c0 @ 0x1411d61c0
 * 86 bytes, 4 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d61cb __chkstk
 *   0x1411d61e5 sub_1411ec470
 * tail calls:
 *   SSL_add_dir_cert_subjects_to_stack
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1411d61c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rdi, r8, r9, r10, r11, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411d61c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* struct s_1411ec200_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d61c0_0) == 176, "");

struct s_1411ec200_0; /* likely: accessed elsewhere (types.h) */

// 0x1411d61c0 sub_1411d61c0 (86 bytes)
// likely: that there is no result (heuristic)
void sub_1411d61c0(struct s_1411d61c0_0 *a1, void *a2)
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
    SSL_add_dir_cert_subjects_to_stack(v1, a2); return;
}
