/* sub_140a45b50 @ 0x140a45b50
 * 160 bytes, 5 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a45b66 QueryPerformanceCounter (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 * interface:
 *   signature: i32@rax sub_140a45b50(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a45b50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140a45b50_32 * */
    uint8_t _pad_0x48[56];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint8_t _pad_0x88[160];
    union { uint64_t f0x128_64; double f0x128_f64; };
    uint32_t f0x130_32;
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a45b50_0) == 312, "");

struct s_140a45b50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a45b50_32) == 348, "");

// 0x140a45b50 sub_140a45b50 (160 bytes)
// likely: the result (heuristic)
int32_t sub_140a45b50(struct s_140a45b50_0 *a1)
{
    struct s_140a45b50_32 *v1;
    uint32_t v2, v3, v6, v7;
    int32_t v4, v5, v8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140a45b50_32 *)a1->f0x40_64;
    QueryPerformanceCounter(&shadow_0) /* likely */;
    if (as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v1->f0x154_32)) > (double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - a1->f0x128_f64) {
        v2 = a1->f0x80_32;
        v3 = a1->f0x130_32;
        v4 = v1->f0x158_32;
        v5 = v3 - v2;
        if ((int32_t)(v5 < 0 ? v2 - v3 : (uint32_t)v5) <= v4 && (v6 = a1->f0x84_32, v7 = a1->f0x134_32, v8 = v7 - v6, (int32_t)(v8 < 0 ? v6 - v7 : (uint32_t)v8) <= v4)) {
            return 1;
        }
    }
    return 0;
}
