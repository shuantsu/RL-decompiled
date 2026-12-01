/* sub_1409dab60 @ 0x1409dab60
 * 89 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409dab7d sub_1405b75e0
 *   0x1409dab89 sub_1405bb330
 *   0x1409dab9c sub_1406c4ce0
 * tail calls:
 *   sub_14033a060
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7c98 g_1424f7c98 read|write 8
 *   0x1425008a0 g_1425008a0 read 8
 * interface:
 *   signature: void sub_1409dab60()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14033a060_1; /* likely: accessed elsewhere (types.h) */

// 0x1409dab60 sub_1409dab60 (89 bytes)
// likely: that there is no result (heuristic)
void sub_1409dab60(void)
{
    uint64_t v1;
    struct s_14033a060_1 *v2;

    v1 = *(uint64_u *)&g_1424f7c98;
    if (v1 == 0) {
        *(uint64_u *)&g_1424f7c98 = sub_1405b75e0(u"Engine");
        sub_1405bb330();
        v1 = *(uint64_u *)&g_1424f7c98;
    }
    v2 = *(ptr_u *)&g_1425008a0;
    sub_14033a060(sub_1406c4ce0(), v2, v1); return;
}
