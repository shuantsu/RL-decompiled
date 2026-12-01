/* sub_140f92930 @ 0x140f92930
 * 262 bytes, 14 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f92951 EnterCriticalSection (import)
 *   0x140f92980 QueryPerformanceCounter (import)
 *   0x140f929b7 QueryPerformanceCounter (import)
 *   0x140f929da Sleep (import)
 *   0x140f929f9 WaitForSingleObject (import)
 *   0x140f92a15 GetCurrentThreadId (import)
 * structure: 8 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142518a2c g_142518a2c read 4
 * interface:
 *   signature: i64@rax sub_140f92930(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f92930_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f92930_1) == 64, "");

// 0x140f92930 sub_140f92930 (262 bytes)
// likely: the result (heuristic)
void *sub_140f92930(void *a1, struct s_140f92930_1 *a2)
{
    int32_t v1;
    uint32_t v2, v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    *(ptr_u *)a1 = a2;
    EnterCriticalSection((void *)a2 + 8) /* likely */;
    for (;;) {
        v1 = a2->f0x0_32;
        if (v1 < 1) {
            v2 = v1 - 1;
            v3 = a2->f0x0_32;
            a2->f0x0_32 = (uint32_t)v1 == v3 ? v2 : v3;
            if ((uint32_t)v1 == v3) {
                a2->f0x4_32 = (uint32_t)GetCurrentThreadId(v2) /* likely */;
                return a1;
            }
        } else {
            if (a2->f0x0_32 != 0) {
                shadow_0 = 0;
                shadow_1 = 0;
                QueryPerformanceCounter(&shadow_0) /* likely */;
                shadow_0 = shadow_0 + f64_to_i64_trunc(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)&g_142518a2c)) * 0.01);
                if (a2->f0x0_32 != 0) {
                    do {
                        pause();
                        QueryPerformanceCounter(&shadow_1) /* likely */;
                    } while ((int64_t)shadow_1 <= (int64_t)shadow_0 && a2->f0x0_32 != 0);
                }
                while (a2->f0x0_32 != 0) {
                    Sleep(1) /* likely */;
                }
            }
            a2->f0x30_32 = a2->f0x30_32 + 1;
            if (a2->f0x0_32 != 0) {
                WaitForSingleObject(a2->f0x38_64, 0xffffffff) /* likely */;
            }
            a2->f0x30_32 = a2->f0x30_32 - 1;
        }
    }
}
