/* sub_1413801a0 @ 0x1413801a0
 * 133 bytes, 8 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413801c3 (indirect)
 *   0x1413801d4 (indirect)
 *   0x141380201 sub_14135f3c0
 *   0x14138020e sub_14135f700
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200ca78 "Loader failed to open '%s'"
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141dfd8c8 slot 3, class_141dffab0 slot 3
 * vtable slots:
 *   slot 3 of 0x141dfd8c8 vtable_141dfd8c8 [code]
 *   slot 3 of 0x141dffab0 vtable_141dffab0 [code]
 * interface:
 *   signature: i64@rax sub_1413801a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9 (likely), i32 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413801a0_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413801a0_16) == 8, "");

// 0x1413801a0 sub_1413801a0 (133 bytes)
// likely: the result; parameter a4 (heuristic)
struct s_1413801a0_16 *sub_1413801a0(void *a1, uint64_t a2, void *a3, uint32_t a4, uint32_t a5)
{
    struct s_1413801a0_16 *v1;
    bool v2;

    v1 = (struct s_1413801a0_16 *)VCALL(a1, 1)(a1, a2, a4, a5) /* likely */;
    v2 = v1 == NULL;
    if (!v2) {
        if ((uint32_t)VCALL(v1, 8)(v1) /* likely */ == 0) {
            return v1;
        }
    }
    if (a3 != NULL) {
        sub_14135f3c0(a3, "Loader failed to open '%s'", a2) /* likely */;
    }
    if (!v2) {
        sub_14135f700(v1);
    }
    return NULL;
}
