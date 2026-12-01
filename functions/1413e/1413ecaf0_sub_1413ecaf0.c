/* sub_1413ecaf0 @ 0x1413ecaf0
 * 210 bytes, 10 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ecb16 sub_141374040
 *   0x1413ecb57 sub_141374e20
 *   0x1413ecb7d sub_141374e20
 *   0x1413ecb8f sub_141374e20
 *   0x1413ecbb8 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142011f38 "   "
 * globals:
 *   0x14200c36c g_14200c36c arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413ecaf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413ecaf0 sub_1413ecaf0 (210 bytes)
// likely: that there is no result (heuristic)
void sub_1413ecaf0(void *a1, uint64_t a2)
{
    int32_t v1, v3;
    uint64_t v2;
    void *v4, *v5, *v6, *v8;
    uint32_t v7;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1 == NULL) {
        return;
    }
    sub_141374040(&shadow_0, "   ");
    if (*(int32_u *)a1 >= 1) {
        v1 = 0;
        do {
            v2 = shadow_0 & 0xfffffffffffffffc;
            sub_141374e20(a1 + 8, v2 + 12, *(uint64_u *)v2 & 0x7fffffffffffffff);
            v3 = v1 + 1;
            v1 = v3;
        } while (v1 < *(int32_u *)a1);
    }
    v4 = a1 + 8;
    sub_141374e20(v4, a2, 0xffffffffffffffff);
    sub_141374e20(v4, &g_14200c36c, 0xffffffffffffffff);
    v5 = (void *)(shadow_0 & 0xfffffffffffffffc);
    v6 = v5 + 8;
    v7 = *(uint32_u *)v6;
    *(uint32_u *)v6 = v7 - 1;
    if (v7 == 1) {
        v8 = *(ptr_u *)&g_14251f348;
        VCALL(v8, 12)(v8, v5) /* likely */;
    }
    return;
}
