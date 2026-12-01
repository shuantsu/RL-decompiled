/* sub_14033a5e0 @ 0x14033a5e0
 * 120 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14033a5fd sub_1403ad9a0
 *   0x14033a609 sub_1403ae6f0
 *   0x14033a62b sub_1403ad9a0
 *   0x14033a637 sub_1403ae6f0
 * tail calls:
 *   sub_14033a060
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423de380 g_1423de380 read 8
 *   0x142471e78 g_142471e78 read|write 8
 * interface:
 *   signature: void sub_14033a5e0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14033a060_1; /* likely: accessed elsewhere (types.h) */

// 0x14033a5e0 sub_14033a5e0 (120 bytes)
// likely: that there is no result (heuristic)
void sub_14033a5e0(void)
{
    void *v1, *v3;
    struct s_14033a060_1 *v2;

    v1 = *(ptr_u *)&g_142471e78;
    if (v1 == NULL) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0() /* likely */;
        v1 = *(ptr_u *)&g_142471e78;
    }
    v2 = *(ptr_u *)&g_1423de380;
    if (v1 != NULL) {
        v3 = v1;
    } else {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0() /* likely */;
        v3 = *(ptr_u *)&g_142471e78;
    }
    sub_14033a060(v3, v2, v1); return;
}
