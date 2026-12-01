/* sub_14120ca00 @ 0x14120ca00
 * 91 bytes, 4 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120ca07 __chkstk
 *   0x14120ca26 FindClose (import)
 *   0x14120ca2f free (import)
 *   0x14120ca47 _errno (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14120ca00(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14120ca00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[592];
    uint64_t f0x250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120ca00_32) == 600, "");

// 0x14120ca00 sub_14120ca00 (91 bytes)
// likely: the result (heuristic)
int32_t sub_14120ca00(void *a1)
{
    struct s_14120ca00_32 *v1;

    __chkstk();
    if (a1 != NULL) {
        v1 = *(ptr_u *)a1;
        if (v1 != NULL) {
            FindClose(v1->f0x250_64) /* likely */;
            free(*(uint64_u *)a1) /* likely */;
            *(uint64_u *)a1 = 0;
            return 1;
        }
    }
    *(uint32_u *)_errno() /* likely */ = 22;
    return 0;
}
