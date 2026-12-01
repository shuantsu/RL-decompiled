/* sub_1404f66c0 @ 0x1404f66c0
 * 173 bytes, 4 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404f66e6 sub_140550b60
 *   0x1404f66ed sub_140550b30
 *   0x1404f66ff sub_1403ab3f0
 *   0x1404f672c sub_1403963c0
 *   0x1404f6745 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bd6eb0 u"InMaterial: %s GameThread: %d RenderThread: %d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i64@rax sub_1404f66c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd6178; /* likely: a class, its layout is in types.h; fields used here: f0x2a8_8, f0x2a8_32 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1404f66c0 sub_1404f66c0 (173 bytes)
// likely: the result (heuristic)
void *sub_1404f66c0(void *a1, struct class_141bd6178 *a2)
{
    uint64_t v1, v2, v3, v4;
    uint64_t local_18;
    uint8_t local_10[8];

    *(ptr_u *)a1 = a2;
    if ((a2->f0x2a8_8 & 4) != 0) {
        v1 = sub_140550b60();
        v2 = sub_140550b30();
        sub_1403ab3f0(a2, &local_18, 0);
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"InMaterial: %s GameThread: %d RenderThread: %d", *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0, (uint32_t)v2, (uint32_t)v1) /* likely */;
        *(uint64_u *)local_10 = 0;
        v3 = local_18;
        if (v3 != 0) {
            sub_140324820(v3) /* likely */;
        }
    }
    v4 = *(uint64_u *)a1 + 680;
    *(uint32_u *)v4 = *(uint32_u *)v4 | 4;
    return a1;
}
