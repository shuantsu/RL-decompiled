/* sub_1413950a0 @ 0x1413950a0
 * 122 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413950bf LoadLibraryA (import)
 *   0x1413950cf GetProcAddress (import)
 *   0x1413950f6 (indirect)
 *   0x141395106 InitializeCriticalSection (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200d630 "kernel32.dll"
 *   0x14200d640 "InitializeCriticalSectionAndSpinCount"
 * globals:
 *   0x14251fc7e g_14251fc7e read|write 1
 *   0x14251fc80 g_14251fc80 read|write 8
 * interface:
 *   signature: i64@rax sub_1413950a0(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413950a0 sub_1413950a0 (122 bytes)
// likely: the result; parameter a2 (heuristic)
void *sub_1413950a0(void *a1, uint32_t a2)
{
    uint64_t v1, v2;

    if (*(uint8_t *)&g_14251fc7e != 0) {
        v1 = *(uint64_u *)&g_14251fc80;
    } else {
        v2 = LoadLibraryA("kernel32.dll") /* likely */;
        v1 = GetProcAddress(v2, "InitializeCriticalSectionAndSpinCount") /* likely */;
        *(uint64_u *)&g_14251fc80 = v1;
        *(uint8_t *)&g_14251fc7e = 1;
    }
    if (v1 == 0) {
        InitializeCriticalSection() /* likely */;
        return a1;
    }
    ((fn_t)v1)(a1, a2) /* likely */;
    return a1;
}
