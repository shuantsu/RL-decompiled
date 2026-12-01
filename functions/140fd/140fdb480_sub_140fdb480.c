/* sub_140fdb480 @ 0x140fdb480
 * 72 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fdb48e void* AK::MemoryMgr::Malloc(int, uint64_t)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f1a5d8 g_141f1a5d8 stored
 *   0x142518618 g_142518618 write 8
 * interface:
 *   signature: i32@rax sub_140fdb480()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a5d8; /* likely: a class, its layout is in types.h */

// 0x140fdb480 sub_140fdb480 (72 bytes)
// likely: the result (heuristic)
int32_t sub_140fdb480(void)
{
    struct class_141f1a5d8 *v1;

    v1 = (struct class_141f1a5d8 *)AK__MemoryMgr__Malloc(16, 8) /* likely */;
    if (v1 == NULL) {
        *(uint64_u *)&g_142518618 = 0;
        return 52;
    }
    v1->vt = (void *)&g_141f1a5d8;
    *(ptr_u *)&g_142518618 = v1;
    return 1;
}
