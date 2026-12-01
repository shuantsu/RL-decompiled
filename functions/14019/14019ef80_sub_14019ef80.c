/* sub_14019ef80 @ 0x14019ef80
 * 139 bytes, 8 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c4e70
 * calls:
 *   0x14019ef8d class_141bff430::class_141bff430
 *   0x14019efab GetCurrentThreadId (import)
 *   0x14019efbd (indirect)
 *   0x14019efcb sub_14054abe0
 *   0x14019eff0 sub_140550340
 *   0x14019eff7 (indirect)
 * tail calls:
 *   atexit
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b85978 g_141b85978 addr|stored
 *   0x1424f6978 g_1424f6978 read 8
 *   0x1424f6fc0 g_1424f6fc0 read|write|arg 8
 * interface:
 *   signature: void sub_14019ef80()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14019ef80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14019ef80_32) == 56, "");

// 0x14019ef80 sub_14019ef80 (139 bytes)
// likely: that there is no result (heuristic)
void sub_14019ef80(void)
{
    struct s_14019ef80_32 *v1;
    uint64_t v2, v4;
    void *v3;

    class_141bff430__ctor((struct class_141bff430 *)&g_1424f6fc0);
    *(ptr_u *)&g_1424f6fc0 = (void *)&g_141b85978;
    if (*(uint64_u *)&g_1424f6978 == 0) {
        v1 = (struct s_14019ef80_32 *)&g_141b85978;
    } else {
        v2 = GetCurrentThreadId() /* likely */;
        v3 = *(ptr_u *)&g_1424f6978;
        if ((uint32_t)v2 != (uint32_t)VCALL(v3, 6)(v3) /* likely */) {
            sub_14054abe0(&g_1424f6fc0);
            atexit(sub_141a09d20); return;
        }
        v1 = *(ptr_u *)&g_1424f6fc0;
    }
    v4 = v1->f0x30_64;
    if (v4 != (uint64_t)sub_140550340) {
        ((fn_t)v4)(&g_1424f6fc0) /* likely */;
        atexit(sub_141a09d20); return;
    }
    sub_140550340(&g_1424f6fc0);
    atexit(sub_141a09d20); return;
}
