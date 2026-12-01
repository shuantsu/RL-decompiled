/* sub_140fa0810 @ 0x140fa0810
 * 249 bytes, 8 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa082e void* AK::MemoryMgr::Malloc(int, uint64_t)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f17248 g_141f17248 stored
 *   0x141f17258 g_141f17258 stored
 *   0x142517f78 g_142517f78 read|write 4
 *   0x142517f80 g_142517f80 read|write 8
 *   0x142517f88 g_142517f88 read|write 8
 *   0x142518a38 g_142518a38 read|write 8
 * interface:
 *   signature: i64@rax sub_140fa0810()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17258; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x40_64, f0x48_64, f0x60_64, f0x68_64, f0x90_64, f0x98_64, f0xb0_64, f0xb8_64, f0xd0_64, f0xd8_64, f0xe0_8, f0xe1_8 */

// 0x140fa0810 sub_140fa0810 (249 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140fa0810(void)
{
    void *v1;
    struct class_141f17258 *v2;

    v1 = *(ptr_u *)&g_142518a38;
    if (v1 != NULL) {
        return v1;
    }
    v2 = (struct class_141f17258 *)AK__MemoryMgr__Malloc(4, 240) /* likely */;
    if (v2 != NULL) {
        v2->f0x8_64 = 0;
        v2->vt = (void *)&g_141f17248;
        v2->f0x18_64 = *(uint64_u *)&g_142517f80;
        v2->f0x10_64 = 0;
        if (*(uint64_u *)&g_142517f88 != 0) {
            *(ptr_u *)(*(uint64_u *)&g_142517f80 + 16) = v2;
        } else {
            *(ptr_u *)&g_142517f88 = v2;
        }
        *(uint32_u *)&g_142517f78 = *(uint32_u *)&g_142517f78 + 1;
        *(ptr_u *)&g_142517f80 = v2;
        v2->vt = (void *)&g_141f17258;
        v2->f0x40_64 = 0;
        v2->f0x48_64 = 0;
        v2->f0x60_64 = 0;
        v2->f0x68_64 = 0;
        v2->f0x90_64 = 0;
        v2->f0x98_64 = 0;
        v2->f0xb0_64 = 0;
        v2->f0xb8_64 = 0;
        v2->f0xd0_64 = 0;
        v2->f0xd8_64 = 0;
        v2->f0xe1_8 = 0;
        *(ptr_u *)&g_142518a38 = v2;
        v2->f0xe0_8 = 1;
        *(uint8_t *)(*(uint64_u *)&g_142518a38 + 225) = 1;
        return *(ptr_u *)&g_142518a38;
    }
    *(uint64_u *)&g_142518a38 = 0;
    return NULL;
}
