/* sub_140a233b0 @ 0x140a233b0
 * 89 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a233cd sub_1409d7800
 *   0x140a233d9 sub_1409db740
 *   0x140a233ec sub_1406cfdc0
 * tail calls:
 *   sub_14033a060
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1425008c8 g_1425008c8 read|write 8
 *   0x142500b50 g_142500b50 read 8
 * interface:
 *   signature: void sub_140a233b0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14033a060_1; /* likely: accessed elsewhere (types.h) */

// 0x140a233b0 sub_140a233b0 (89 bytes)
// likely: that there is no result (heuristic)
void sub_140a233b0(void)
{
    uint64_t v1;
    struct s_14033a060_1 *v2;

    v1 = *(uint64_u *)&g_1425008c8;
    if (v1 == 0) {
        *(uint64_u *)&g_1425008c8 = sub_1409d7800(u"Engine");
        sub_1409db740();
        v1 = *(uint64_u *)&g_1425008c8;
    }
    v2 = *(ptr_u *)&g_142500b50;
    sub_14033a060(sub_1406cfdc0(), v2, v1); return;
}
