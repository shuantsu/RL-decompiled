/* sub_1411670a0 @ 0x1411670a0
 * 139 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fa660
 * calls:
 *   0x1411670b9 (indirect)
 *   0x1411670cc sub_141124330
 *   0x1411670f0 memset (import)
 *   0x141167114 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142398520 g_142398520 read 8
 * interface:
 *   signature: i64@rax sub_1411670a0()  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411670a0 sub_1411670a0 (139 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1411670a0(void)
{
    void *v1;
    uint64_t local_28;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = (void *)((fn_t)*(uint64_u *)&g_142398520)(248, 16) /* likely */;
    if (v1 == NULL) {
        sub_141124330(248);
    }
    if (v1 == NULL) {
        return NULL;
    }
    memset(v1, 0, 248) /* likely */;
    local_28 = (uint64_t)sub_1411669e0;
    eh_vector_constructor_iterator(v1, 24, 8, sub_1403002c0);
    return v1;
}
