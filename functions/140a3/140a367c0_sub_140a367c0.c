/* sub_140a367c0 @ 0x140a367c0
 * 121 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a367fd QueryPerformanceCounter (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 * interface:
 *   signature: void sub_140a367c0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a367c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[160];
    union { uint64_t f0x128_64; double f0x128_f64; };
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a367c0_0) == 312, "");

// 0x140a367c0 sub_140a367c0 (121 bytes)
// likely: that there is no result (heuristic)
void sub_140a367c0(struct s_140a367c0_0 *a1, uint32_t a2)
{
    double v1;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (a2 == 0) {
        QueryPerformanceCounter(&shadow_2) /* likely */;
        v1 = (double)(int64_t)shadow_2 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
        a1->f0x130_64 = a1->f0x80_64;
        a1->f0x128_f64 = v1;
        return;
    }
    shadow_2 = 0xffffffffffffffff;
    a1->f0x130_64 = shadow_2;
    a1->f0x128_64 = 0xbff0000000000000;
    return;
}
