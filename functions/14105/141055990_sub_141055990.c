/* sub_141055990 @ 0x141055990
 * 236 bytes, 10 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410559a0 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410559b9 class_141f20220::class_141f20220
 *   0x141055a14 sub_141066f50
 *   0x141055a47 sub_141031380
 *   0x141055a59 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f17970 g_141f17970 stored
 *   0x141f1ed40 g_141f1ed40 stored
 *   0x141f1efd8 g_141f1efd8 stored
 *   0x141f1f000 g_141f1f000 stored
 * interface:
 *   signature: i64@rax sub_141055990()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1ed40; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x24_32, f0x108_64, f0x110_64, f0x120_64, f0x128_8 */

// 0x141055990 sub_141055990 (236 bytes)
// likely: the result (heuristic)
struct class_141f1ed40 *sub_141055990(void)
{
    struct class_141f1ed40 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = (struct class_141f1ed40 *)AK__MemoryMgr__Malloc(2, 304) /* likely */;
    if (v1 == NULL) {
        return v1;
    }
    class_141f20220__ctor((struct class_141f20220 *)v1);
    v1->f0x128_8 = 0;
    v1->vt = (void *)&g_141f1ed40;
    v1->f0x108_64 = 0;
    v1->f0x8_64 = (uint64_t)&g_141f17970;
    v2 = (void *)v1 + 16;
    *(ptr_u *)v2 = (void *)&g_141f1efd8;
    v1->class_141f1cf80_base.vt = (void *)&g_141f1f000;
    v1->f0x110_64 = 0;
    v1->f0x120_64 = 0;
    if ((uint32_t)sub_141066f50(v1) == 1) {
        return v1;
    }
    v3 = v1->f0x24_32;
    v1->f0x24_32 = v3 - 1;
    if (v3 == 1) {
        v4 = *(uint64_u *)(*(uint64_u *)v2 + 24);
        if (v4 == (uint64_t)sub_140fbdd20) {
            sub_141031380(v2, 0);
            return NULL;
        }
        ((fn_t)v4)(v2) /* likely */;
    }
    return NULL;
}
