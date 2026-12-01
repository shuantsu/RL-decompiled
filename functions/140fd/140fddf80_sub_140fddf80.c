/* sub_140fddf80 @ 0x140fddf80
 * 199 bytes, 4 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fddfa2 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fddfb2 class_141f1cea8::class_141f1cea8
 *   0x140fddfcf InitializeCriticalSection (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1a660 g_141f1a660 stored
 * interface:
 *   signature: i64@rax sub_140fddf80(i32 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a660; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x50_32, f0x58_64, f0x60_64, f0x68_64, f0x70_32, f0x74_32, f0x78_8, f0x7c_32, f0x80_64, f0x88_64, f0x90_64, f0x98_64, f0xa0_64, f0xa8_64, … (18 in all) */

// 0x140fddf80 sub_140fddf80 (199 bytes)
// likely: the result (heuristic)
void *sub_140fddf80(uint32_t a1, uint32_t a2)
{
    struct class_141f1a660 *v1;

    v1 = (struct class_141f1a660 *)AK__MemoryMgr__Malloc(2, 192) /* likely */;
    if (v1 != NULL) {
        class_141f1cea8__ctor((struct class_141f1cea8 *)v1);
        v1->vt = (void *)&g_141f1a660;
        v1->f0x18_64 = 0;
        v1->f0x20_64 = 0;
        InitializeCriticalSection((void *)v1 + 40) /* likely */;
        v1->f0x50_32 = 0;
        v1->f0x58_64 = 0;
        v1->f0x68_64 = 0;
        v1->f0x70_32 = 0;
        v1->f0x60_64 = 0;
        v1->f0x78_8 = 0;
        v1->f0x7c_32 = a2;
        v1->f0x80_64 = 0;
        v1->f0x90_64 = 0;
        v1->f0x98_64 = 0;
        v1->f0xa8_64 = 0;
        v1->f0xb0_64 = 0;
        v1->f0xb8_64 = 0;
        v1->f0x88_64 = 0;
        v1->f0xa0_64 = 0;
        v1->f0x74_32 = a1;
    }
    return (void *)v1;
}
