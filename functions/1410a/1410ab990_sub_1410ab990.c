/* sub_1410ab990 @ 0x1410ab990
 * 181 bytes, 13 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410ab9ad SetEvent (import)
 *   0x1410ab9c1 WaitForSingleObject (import)
 *   0x1410ab9cb CloseHandle (import)
 *   0x1410ab9d9 CloseHandle (import)
 *   0x1410ab9ec CloseHandle (import)
 *   0x1410ab9ff CloseHandle (import)
 *   0x1410aba15 CloseHandle (import)
 *   0x1410aba2b CloseHandle (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410ab990(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23bc0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_32, f0x64_32 */

// 0x1410ab990 sub_1410ab990 (181 bytes)
// likely: that there is no result (heuristic)
void sub_1410ab990(struct class_141f23bc0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    v1 = a1->f0x40_64;
    if (v1 != 0) {
        SetEvent(v1) /* likely */;
        v2 = a1->f0x10_64;
        if (v2 != 0) {
            WaitForSingleObject(v2, 0xffffffff) /* likely */;
            CloseHandle(a1->f0x10_64) /* likely */;
            a1->f0x10_64 = 0;
        }
        CloseHandle(a1->f0x40_64) /* likely */;
        a1->f0x40_64 = 0;
    }
    v3 = a1->f0x10_64;
    if (v3 != 0) {
        CloseHandle(v3) /* likely */;
        a1->f0x10_64 = 0;
    }
    v4 = a1->f0x50_64;
    if (v4 != 0) {
        CloseHandle(v4) /* likely */;
        a1->f0x50_64 = 0;
    }
    v5 = a1->f0x58_64;
    a1->f0x60_32 = 0;
    if (v5 != 0) {
        CloseHandle(v5) /* likely */;
        a1->f0x58_64 = 0;
    }
    v6 = a1->f0x48_64;
    a1->f0x64_32 = 0;
    if (v6 != 0) {
        CloseHandle(v6) /* likely */;
        a1->f0x48_64 = 0;
    }
    return;
}
