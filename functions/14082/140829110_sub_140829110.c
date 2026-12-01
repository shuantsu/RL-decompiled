/* sub_140829110 @ 0x140829110
 * 89 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082912d sub_1406b8ac0
 *   0x140829139 sub_1406bc770
 *   0x14082914c sub_1406cbb00
 * tail calls:
 *   sub_14033a060
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fb828 g_1424fb828 read|write 8
 *   0x1424feba8 g_1424feba8 read 8
 * interface:
 *   signature: void sub_140829110()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14033a060_1; /* likely: accessed elsewhere (types.h) */

// 0x140829110 sub_140829110 (89 bytes)
// likely: that there is no result (heuristic)
void sub_140829110(void)
{
    uint64_t v1;
    struct s_14033a060_1 *v2;

    v1 = *(uint64_u *)&g_1424fb828;
    if (v1 == 0) {
        *(uint64_u *)&g_1424fb828 = sub_1406b8ac0(u"Engine");
        sub_1406bc770();
        v1 = *(uint64_u *)&g_1424fb828;
    }
    v2 = *(ptr_u *)&g_1424feba8;
    sub_14033a060(sub_1406cbb00(), v2, v1); return;
}
