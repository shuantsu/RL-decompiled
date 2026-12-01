/* sub_141052640 @ 0x141052640
 * 363 bytes, 10 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141052654 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14105266d class_141f20220::class_141f20220
 *   0x14105272a sub_141066f50
 *   0x14105275d sub_141031380
 *   0x141052774 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f17970 g_141f17970 stored
 *   0x141f1e9d8 g_141f1e9d8 stored
 *   0x141f1ec70 g_141f1ec70 stored
 *   0x141f1ec98 g_141f1ec98 stored
 *   0x141f1ed38 g_141f1ed38 stored
 * interface:
 *   signature: i64@rax sub_141052640()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1e9d8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x24_32, f0x108_64, f0x110_64, f0x118_32, f0x120_32, f0x124_8, f0x128_32, f0x130_64, f0x138_64, f0x140_64, f0x148_64, f0x150_64, f0x158_64, f0x160_64, f0x168_64, … (21 in all) */

// 0x141052640 sub_141052640 (363 bytes)
// likely: the result (heuristic)
struct class_141f1e9d8 *sub_141052640(void)
{
    struct class_141f1e9d8 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = (struct class_141f1e9d8 *)AK__MemoryMgr__Malloc(2, 408) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    class_141f20220__ctor((struct class_141f20220 *)v1);
    v1->f0x124_8 = 2;
    v1->f0x110_64 = 0;
    v1->vt = (void *)&g_141f1e9d8;
    v1->f0x118_32 = 0;
    v1->f0x8_64 = (uint64_t)&g_141f17970;
    v2 = (void *)v1 + 16;
    *(ptr_u *)v2 = (void *)&g_141f1ec70;
    v1->class_141f1cf80_base.vt = (void *)&g_141f1ec98;
    v1->f0x108_64 = (uint64_t)&g_141f1ed38;
    v1->f0x120_32 = 0;
    v1->f0x128_32 = 0;
    v1->f0x130_64 = 0;
    v1->f0x138_64 = 0;
    v1->f0x140_64 = 0;
    v1->f0x148_64 = 0;
    v1->f0x150_64 = 0;
    v1->f0x158_64 = 0;
    v1->f0x160_64 = 0;
    v1->f0x168_64 = 0;
    v1->f0x170_64 = 0;
    v1->f0x178_64 = 0;
    v1->f0x180_32 = 0;
    v1->f0x188_64 = 0;
    v1->f0x190_8 = 0;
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
