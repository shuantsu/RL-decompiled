/* sub_1411e1a00 @ 0x1411e1a00
 * 120 bytes, 8 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e1a0b __chkstk
 *   0x1411e1a2c (indirect)
 *   0x1411e1a4f malloc (import)
 *   0x1411e1a65 memset (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14239d0c0 g_14239d0c0 write 4
 *   0x14239d0c8 g_14239d0c8 read 8
 * interface:
 *   signature: i64@rax sub_1411e1a00(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411e1a00 sub_1411e1a00 (120 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1411e1a00(uint64_t a1)
{
    uint64_t v1;
    void *v2;

    __chkstk();
    v1 = *(uint64_u *)&g_14239d0c8;
    if (v1 == (uint64_t)sub_1411e16d0) {
        if (a1 == 0) {
            return NULL;
        }
        *(uint32_u *)&g_14239d0c0 = 0;
        v2 = (void *)malloc() /* likely */;
    } else {
        v2 = (void *)((fn_t)v1)() /* likely */;
    }
    if (v2 != NULL) {
        memset(v2, 0, a1) /* likely */;
    }
    return v2;
}
