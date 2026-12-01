/* sub_140add850 @ 0x140add850
 * 124 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140add86d sub_1403ad9a0
 *   0x140add879 sub_1403ae6f0
 *   0x140add89f sub_140b250f0
 *   0x140add8ab sub_140b2a990
 * tail calls:
 *   sub_14033a060
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x142508b00 g_142508b00 read 8
 *   0x142508ef0 g_142508ef0 read|write 8
 * interface:
 *   signature: void sub_140add850()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14033a060_1; /* likely: accessed elsewhere (types.h) */

// 0x140add850 sub_140add850 (124 bytes)
// likely: that there is no result (heuristic)
void sub_140add850(void)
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
    v2 = *(ptr_u *)&g_142508ef0;
    v3 = *(ptr_u *)&g_142508b00;
    if (v2 == NULL) {
        *(uint64_u *)&g_142508ef0 = sub_140b250f0(u"Engine");
        sub_140b2a990();
        v2 = *(ptr_u *)&g_142508ef0;
    }
    sub_14033a060(v2, v3, v1); return;
}
