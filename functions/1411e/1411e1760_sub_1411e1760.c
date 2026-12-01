/* sub_1411e1760 @ 0x1411e1760
 * 186 bytes, 13 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e1765 __chkstk
 *   0x1411e17f1 (indirect)
 *   0x1411e17fa free (import)
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 *   malloc (import)
 *   realloc (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14239d0c0 g_14239d0c0 write 4
 *   0x14239d0c8 g_14239d0c8 read 8
 *   0x14239d0d0 g_14239d0d0 read 8
 *   0x14239d0d8 g_14239d0d8 read 8
 * interface:
 *   signature: i64@rax sub_1411e1760(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i32 a3@r9 (likely))  [parameters likely, at least these (an indirect call or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411e1760 sub_1411e1760 (186 bytes)
// likely: the result; parameter a3, a4 (heuristic)
uint64_t sub_1411e1760(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3;

    __chkstk();
    v1 = *(uint64_u *)&g_14239d0d0;
    if (v1 != (uint64_t)sub_1411e1760) {
        return ((fn_t)v1)(a1, a2, a3, a4) /* likely */;
    }
    if (a1 != NULL) {
        if (a2 != 0) {
            return realloc(a1, a2, a3, a4) /* likely */;
        }
        v2 = *(uint64_u *)&g_14239d0d8;
        if (v2 == (uint64_t)sub_1411e1720) {
            free(a1, sub_1411e1720) /* likely */;
            return 0;
        }
        ((fn_t)v2)(a1, a3, (uint32_t)a4) /* likely */;
        return 0;
    }
    v3 = *(uint64_u *)&g_14239d0c8;
    if (v3 != (uint64_t)sub_1411e16d0) {
        return ((fn_t)v3)(a2, a3, (uint32_t)a4, a4) /* likely */;
    }
    if (a2 == 0) {
        return 0;
    }
    *(uint32_u *)&g_14239d0c0 = 0;
    return malloc(a2, sub_1411e1760, a3, a4) /* likely */;
}
