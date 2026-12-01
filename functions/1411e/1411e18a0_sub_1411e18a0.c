/* sub_1411e18a0 @ 0x1411e18a0
 * 297 bytes, 13 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e18b0 __chkstk
 *   0x1411e18e7 (indirect)
 *   0x1411e190d malloc (import)
 *   0x1411e1936 sub_1411e1820
 *   0x1411e195b sub_14000b700
 *   0x1411e1983 sub_1411e16d0
 *   0x1411e1999 memcpy (import)
 *   0x1411e19ac sub_1411e1820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14239d0c0 g_14239d0c0 write 4
 *   0x14239d0c8 g_14239d0c8 read 8
 * interface:
 *   signature: i64@rax sub_1411e18a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i32 a4@stack+0x28)  [parameters likely, at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411e18a0 sub_1411e18a0 (297 bytes)
// likely: the result; parameter a4; the types of 2 variables (heuristic)
void *sub_1411e18a0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a5;
    __chkstk();
    if (a1 == NULL) {
        v2 = *(uint64_u *)&g_14239d0c8;
        if (v2 != (uint64_t)sub_1411e16d0) {
            return (void *)((fn_t)v2)(a3, a4, v1) /* likely */;
        }
        if (a3 == 0) {
            v3 = NULL;
        } else {
            *(uint32_u *)&g_14239d0c0 = 0;
            v3 = (void *)malloc(a3, a2, a3, v2) /* likely */;
        }
        return v3;
    }
    if (a3 == 0) {
        sub_1411e1820(a1, a2, a4, v1) /* likely */;
        return NULL;
    }
    if (a3 < a2) {
        sub_14000b700(a1 + a3, a2 - a3);
        return a1;
    }
    v4 = (void *)sub_1411e16d0(a3);
    if (v4 != NULL) {
        memcpy(v4, a1, a2) /* likely */;
        sub_1411e1820(a1, a2, a4, v1) /* likely */;
    }
    return v4;
}
