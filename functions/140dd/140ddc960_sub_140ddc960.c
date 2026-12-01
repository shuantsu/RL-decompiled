/* sub_140ddc960 @ 0x140ddc960
 * 199 bytes, 9 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ddc969 malloc (import)
 *   0x140ddc99c (indirect)
 *   0x140ddc9ad malloc (import)
 *   0x140ddc9e9 InitializeCriticalSection (import)
 *   0x140ddc9f8 SetCriticalSectionSpinCount (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a68380 g_141a68380 stored
 *   0x141e4bb10 g_141e4bb10 stored
 *   0x141e4bd98 g_141e4bd98 stored
 *   0x1423b8e90 g_1423b8e90 read|write 8
 * interface:
 *   signature: void sub_140ddc960()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e4bd98; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct class_141e4bb10; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x140ddc960 sub_140ddc960 (199 bytes)
// likely: that there is no result (heuristic)
void sub_140ddc960(void)
{
    struct class_141e4bd98 *v1;
    struct class_141e4bb10 *v2;
    uint64_t v3;
    void *v4;

    v1 = (struct class_141e4bd98 *)malloc(16) /* likely */;
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->vt = (void *)&g_141e4bd98;
    }
    *(ptr_u *)&g_1423b8e90 = v1;
    if ((uint32_t)v1->vt->vf12(v1) /* likely */ == 0) {
        v2 = (struct class_141e4bb10 *)malloc(64) /* likely */;
        if (v2 != NULL) {
            v3 = *(uint64_u *)&g_1423b8e90;
            v2->vt = (void *)&g_141e4bb10;
            v2->f0x8_64 = v3;
            v4 = (void *)v2 + 24;
            v2->f0x10_64 = (uint64_t)&g_141a68380;
            InitializeCriticalSection(v4) /* likely */;
            SetCriticalSectionSpinCount(v4, 4000) /* likely */;
            *(ptr_u *)&g_1423b8e90 = v2;
            return;
        }
        *(uint64_u *)&g_1423b8e90 = 0;
    }
    return;
}
