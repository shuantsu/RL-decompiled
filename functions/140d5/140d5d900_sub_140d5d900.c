/* sub_140d5d900 @ 0x140d5d900
 * 65 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d5d91c sub_1403391c0
 *   0x140d5d928 sub_14033a300
 * tail calls:
 *   sub_140308680
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423de3a0 g_1423de3a0 read|write 8
 * interface:
 *   signature: i64@rax sub_140d5d900(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403016d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403078b0_1; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140d5d900 sub_140d5d900 (65 bytes)
// likely: the result (heuristic)
uint64_t sub_140d5d900(struct s_1403016d0_0 *a1)
{
    struct s_1403078b0_1 *v1;

    v1 = *(ptr_u *)&g_1423de3a0;
    if (v1 == NULL) {
        *(uint64_u *)&g_1423de3a0 = sub_1403391c0(u"Core");
        sub_14033a300();
        v1 = *(ptr_u *)&g_1423de3a0;
    }
    return sub_140308680(a1, v1);
}
