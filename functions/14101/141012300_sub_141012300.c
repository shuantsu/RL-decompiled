/* sub_141012300 @ 0x141012300
 * 227 bytes, 11 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101232a void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141012349 class_141f1be08::class_141f1be08
 *   0x14101236b void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141012387 class_141f1be08::class_141f1be08
 *   0x1410123a9 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410123c1 class_141f1be08::class_141f1be08
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1be48 g_141f1be48 stored
 *   0x141f1be88 g_141f1be88 stored
 *   0x141f1bec8 g_141f1bec8 stored
 * interface:
 *   signature: i64@rax sub_141012300(i32 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1bec8; /* likely: a class, its layout is in types.h */

struct class_141f1be88; /* likely: a class, its layout is in types.h */

struct class_141f1be48; /* likely: a class, its layout is in types.h */

struct class_141f1be08; /* likely: a class, its layout is in types.h */

// 0x141012300 sub_141012300 (227 bytes)
// likely: the result (heuristic)
struct class_141f1be08 *sub_141012300(uint32_t a1)
{
    struct class_141f1be48 *v1;
    struct class_141f1be88 *v2;
    struct class_141f1bec8 *v3;

    if (a1 == 0) {
        v1 = (struct class_141f1be48 *)AK__MemoryMgr__Malloc(2, 152) /* likely */;
        if (v1 != NULL) {
            class_141f1be08__ctor((struct class_141f1be08 *)v1, 0, 1, 0);
            v1->vt = (void *)&g_141f1be48;
            return (struct class_141f1be08 *)v1;
        }
    } else if (a1 == 1) {
        v2 = (struct class_141f1be88 *)AK__MemoryMgr__Malloc(2, 152) /* likely */;
        if (v2 != NULL) {
            class_141f1be08__ctor((struct class_141f1be08 *)v2, 1, 1, 1);
            v2->vt = (void *)&g_141f1be88;
            return (struct class_141f1be08 *)v2;
        }
    } else {
        if (a1 != 2) {
            return NULL;
        }
        v3 = (struct class_141f1bec8 *)AK__MemoryMgr__Malloc(2, 152) /* likely */;
        if (v3 != NULL) {
            class_141f1be08__ctor((struct class_141f1be08 *)v3, 2, 0, 0);
            v3->vt = (void *)&g_141f1bec8;
            return (struct class_141f1be08 *)v3;
        }
    }
    return NULL;
}
