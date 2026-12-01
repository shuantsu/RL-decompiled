/* sub_140412340 @ 0x140412340
 * 141 bytes, 3 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140412377 sub_14076eeb0
 *   0x140412383 sub_140772720
 *   0x1404123b3 sub_1403b7ad0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424fdc70 g_1424fdc70 read|write 8
 * interface:
 *   signature: i64@rax sub_140412340(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b7ad0_1; /* likely: accessed elsewhere (types.h) */

struct s_1403b7ad0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140412340 sub_140412340 (141 bytes)
// likely: the result (heuristic)
void *sub_140412340(uint64_t a1, struct s_1403b7ad0_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_1403b7ad0_0 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_1424fdc70;
    v2 = *(uint64_u *)&g_1423b8e68;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424fdc70 = sub_14076eeb0(u"Engine");
        sub_140772720();
        v1 = *(ptr_u *)&g_1424fdc70;
    }
    return (void *)sub_1403b7ad0(v1, a2, a3, a4, 0, v2, 0, 0, 0);
}
