/* sub_14048de70 @ 0x14048de70
 * 77 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14048de99 sub_1403a9c70
 *   0x14048deac (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fbd60 g_1424fbd60 read 8
 * interface:
 *   signature: i32@rax sub_14048de70(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9ac80; /* likely: a class, its layout is in types.h */

// 0x14048de70 sub_14048de70 (77 bytes)
// likely: the result (heuristic)
int32_t sub_14048de70(struct class_141b9ac80 *a1)
{
    void *v1;
    uint64_t v2, v3;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)(uint64_t)a1->vt;
    v2 = *(uint64_u *)&g_1424fbd60;
    shadow_0 = 0;
    v3 = *(uint64_u *)(v1 + 536);
    ((fn_t)v3)(a1, sub_1403a9c70(a1, v2, 0), &shadow_0, 0) /* likely */;
    return shadow_0;
}
