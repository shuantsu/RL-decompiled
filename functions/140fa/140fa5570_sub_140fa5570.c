/* sub_140fa5570 @ 0x140fa5570
 * 238 bytes, 14 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa5586 EnterCriticalSection (import)
 *   0x140fa55b5 QueryPerformanceCounter (import)
 *   0x140fa55e7 QueryPerformanceCounter (import)
 *   0x140fa560a Sleep (import)
 *   0x140fa5629 WaitForSingleObject (import)
 *   0x140fa5645 GetCurrentThreadId (import)
 * structure: 8 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142518a2c g_142518a2c read 4
 * interface:
 *   signature: void sub_140fa5570(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fa5310_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140fa5570_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa5570_0) == 64, "");

// 0x140fa5570 sub_140fa5570 (238 bytes)
// likely: that there is no result (heuristic)
void sub_140fa5570(struct s_140fa5570_0 *a1)
{
    int32_t v1;
    uint32_t v2, v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    EnterCriticalSection((void *)a1 + 8) /* likely */;
    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 < 1) {
            v2 = v1 - 1;
            v3 = a1->f0x0_32;
            a1->f0x0_32 = (uint32_t)v1 == v3 ? v2 : v3;
            if ((uint32_t)v1 == v3) {
                a1->f0x4_32 = (uint32_t)GetCurrentThreadId(v2) /* likely */;
                return;
            }
        } else {
            if (a1->f0x0_32 != 0) {
                shadow_0 = 0;
                shadow_1 = 0;
                QueryPerformanceCounter(&shadow_0) /* likely */;
                shadow_0 = shadow_0 + f64_to_i64_trunc(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)&g_142518a2c)) * 0.01);
                if (a1->f0x0_32 != 0) {
                    do {
                        pause();
                        QueryPerformanceCounter(&shadow_1) /* likely */;
                    } while ((int64_t)shadow_1 <= (int64_t)shadow_0 && a1->f0x0_32 != 0);
                }
                while (a1->f0x0_32 != 0) {
                    Sleep(1) /* likely */;
                }
            }
            a1->f0x30_32 = a1->f0x30_32 + 1;
            if (a1->f0x0_32 != 0) {
                WaitForSingleObject(a1->f0x38_64, 0xffffffff) /* likely */;
            }
            a1->f0x30_32 = a1->f0x30_32 - 1;
        }
    }
}
