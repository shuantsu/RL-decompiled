/* sub_141016d20 @ 0x141016d20
 * 279 bytes, 13 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141016d5d void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141016d7a class_141f1bf18::class_141f1bf18
 *   0x141016d9c void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141016db5 class_141f1bf18::class_141f1bf18
 *   0x141016dcd void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141016de6 class_141f1bf18::class_141f1bf18
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1bf60 g_141f1bf60 stored
 *   0x141f1bfa8 g_141f1bfa8 stored
 *   0x141f1bff0 g_141f1bff0 stored
 * interface:
 *   signature: i64@rax sub_141016d20(i32 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1bff0; /* likely: a class, its layout is in types.h; fields used here: f0x108_8 */

struct class_141f1bfa8; /* likely: a class, its layout is in types.h */

struct class_141f1bf60; /* likely: a class, its layout is in types.h; fields used here: f0x118_64, f0x120_64, f0x128_64, f0x130_64, f0x138_8 */

// 0x141016d20 sub_141016d20 (279 bytes)
// likely: the result (heuristic)
void *sub_141016d20(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    struct class_141f1bf18 *v1;

    if (a1 == 0) {
        v1 = (struct class_141f1bf18 *)AK__MemoryMgr__Malloc(0, 320) /* likely */;
        if (v1 != NULL) {
            class_141f1bf18__ctor(v1, a2, a3, a4);
            v1->vt = (void *)&g_141f1bf60;
            *(uint64_u *)((void *)v1 + 280) = 0;
            *(uint64_u *)((void *)v1 + 288) = 0;
            *(uint64_u *)((void *)v1 + 296) = 0;
            *(uint64_u *)((void *)v1 + 304) = 0;
            *(uint8_t *)((void *)v1 + 312) = 0;
            return (void *)v1;
        }
    } else if (a1 == 1) {
        v1 = (struct class_141f1bf18 *)AK__MemoryMgr__Malloc(0, 272) /* likely */;
        if (v1 != NULL) {
            class_141f1bf18__ctor(v1, a2, a3, a4);
            v1->vt = (void *)&g_141f1bfa8;
            return (void *)v1;
        }
    } else {
        if (a1 != 2) {
            return NULL;
        }
        v1 = (struct class_141f1bf18 *)AK__MemoryMgr__Malloc(0, 272) /* likely */;
        if (v1 != NULL) {
            class_141f1bf18__ctor(v1, a2, a3, a4);
            *(uint8_t *)((void *)v1 + 264) = 0;
            v1->vt = (void *)&g_141f1bff0;
            return (void *)v1;
        }
    }
    return NULL;
}
