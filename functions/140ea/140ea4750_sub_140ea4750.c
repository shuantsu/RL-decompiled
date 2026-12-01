/* sub_140ea4750 @ 0x140ea4750
 * 123 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea475e QueryPerformanceCounter (import)
 *   0x140ea479f sub_1403963c0
 *   0x140ea47bf sub_1403963c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141e99c20 u"%s %5.2f sec total."
 *   0x141e99c48 u"%s %5.2f ms total."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 * interface:
 *   signature: void sub_140ea4750(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ea4750_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    union { uint64_t f0x8_64; double f0x8_f64; };
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea4750_0) == 32, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ea4750 sub_140ea4750 (123 bytes)
// likely: that there is no result (heuristic)
void sub_140ea4750(struct s_140ea4750_0 *a1)
{
    uint64_t v1;
    double v2;
    struct s_1403963c0_0 *v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    QueryPerformanceCounter(&shadow_0) /* likely */;
    v1 = a1->f0x18_64;
    v2 = (double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - a1->f0x8_f64;
    v3 = *(ptr_u *)&g_1422b1420;
    if (a1->f0x0_32 == 0) {
        sub_1403963c0(v3, u"%s %5.2f ms total.", v1, v2 * 1000.0) /* likely */;
        return;
    }
    sub_1403963c0(v3, u"%s %5.2f sec total.", v1, v2) /* likely */;
    return;
}
