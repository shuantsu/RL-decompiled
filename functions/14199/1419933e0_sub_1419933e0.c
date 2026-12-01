/* sub_1419933e0 @ 0x1419933e0
 * 78 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14199340b memset (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1419933e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419933e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1040];
    uint32_t f0x410_32;
    uint8_t _pad_0x414[4];
    uint64_t f0x418_64;
    uint32_t f0x420_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419933e0_0) == 1060, "");

// 0x1419933e0 sub_1419933e0 (78 bytes)
// likely: the result (heuristic)
int32_t sub_1419933e0(struct s_1419933e0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = a1->f0x420_32;
    a1->f0x420_32 = v1 + 1;
    if (v1 != -1) {
        return a1->f0x420_32;
    }
    v2 = a1->f0x418_64;
    if (v2 != 0) {
        memset(v2, 0, (uint64_t)a1->f0x410_32 << 2) /* likely */;
    }
    v3 = a1->f0x410_32;
    a1->f0x420_32 = v3;
    return v3;
}
