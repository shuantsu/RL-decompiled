/* sub_14122a750 @ 0x14122a750
 * 94 bytes, 9 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122a760 __chkstk
 *   0x14122a779 free (import)
 *   0x14122a788 free (import)
 *   0x14122a795 free (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14122a750(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14122a750_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_14122a750_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122a750_0) == 48, "");

// 0x14122a750 sub_14122a750 (94 bytes)
// likely: that there is no result (heuristic)
void sub_14122a750(struct s_14122a750_0 *a1)
{
    uint64_t v1, v2;

    if (a1 == NULL) {
        return;
    }
    __chkstk();
    do {
        v1 = a1->f0x18_64;
        if (v1 != 0) {
            free(v1) /* likely */;
        }
        v2 = a1->f0x20_64;
        if (v2 != 0) {
            free(v2) /* likely */;
        }
        a1 = (struct s_14122a750_0 *)a1->f0x28_64;
        free() /* likely */;
    } while (a1 != NULL);
    return;
}
