/* sub_140772820 @ 0x140772820
 * 124 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14077283d sub_1403ad9a0
 *   0x140772849 sub_1403ae6f0
 *   0x14077286f sub_1405f1d80
 *   0x14077287b sub_1405f54c0
 * tail calls:
 *   sub_14033a060
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f9ee0 g_1424f9ee0 read|write 8
 *   0x1424fdc78 g_1424fdc78 read 8
 * interface:
 *   signature: void sub_140772820()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14033a060_1; /* likely: accessed elsewhere (types.h) */

// 0x140772820 sub_140772820 (124 bytes)
// likely: that there is no result (heuristic)
void sub_140772820(void)
{
    uint64_t v1;
    void *v2;
    struct s_14033a060_1 *v3;

    v1 = *(uint64_u *)&g_142471e78;
    if (v1 == 0) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v1 = *(uint64_u *)&g_142471e78;
    }
    v2 = *(ptr_u *)&g_1424f9ee0;
    v3 = *(ptr_u *)&g_1424fdc78;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424f9ee0 = sub_1405f1d80(u"Engine");
        sub_1405f54c0();
        v2 = *(ptr_u *)&g_1424f9ee0;
    }
    sub_14033a060(v2, v3, v1); return;
}
