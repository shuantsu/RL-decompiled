/* sub_14105c300 @ 0x14105c300
 * 124 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105c310 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14105c31d sub_141037750
 *   0x14105c32d sub_141038090
 *   0x14105c341 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14105c362 sub_141038180
 *   0x14105c36f void AK::MemoryMgr::Free(int, void*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1f968 g_141f1f968 stored
 * interface:
 *   signature: i64@rax sub_14105c300()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141037750_0; /* likely: accessed elsewhere (types.h) */

struct s_141037690_0; /* likely: accessed elsewhere (types.h) */

struct class_141f1f968; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x14105c300 sub_14105c300 (124 bytes)
// likely: the result (heuristic)
struct class_141f1f968 *sub_14105c300(void)
{
    struct s_141037750_0 *v1;
    struct s_141037690_0 *v2;
    struct class_141f1f968 *v3;

    v1 = (struct s_141037750_0 *)AK__MemoryMgr__Malloc(6, 120) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_141037690_0 *)sub_141037750(v1);
    if (v2 == NULL) {
        return NULL;
    }
    if ((uint32_t)sub_141038090(v2) == 1) {
        v3 = (struct class_141f1f968 *)AK__MemoryMgr__Malloc(6, 16) /* likely */;
        if (v3 != NULL) {
            v3->vt = (void *)&g_141f1f968;
            v3->f0x8_64 = (uint64_t)v2;
            return v3;
        }
        sub_141038180(v2);
        AK__MemoryMgr__Free(6) /* likely */;
    }
    return NULL;
}
