/* sub_14039dd10 @ 0x14039dd10
 * 91 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14039dd3d sub_140324c10
 *   0x14039dd5d memcpy (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b66dd0 u"..\\..\\Engine\\"
 * interface:
 *   signature: i64@rax sub_14039dd10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14039dd10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039dd10_0) == 16, "");

// 0x14039dd10 sub_14039dd10 (91 bytes)
// likely: the result (heuristic)
struct s_14039dd10_0 *sub_14039dd10(struct s_14039dd10_0 *a1)
{
    uint64_t v1;
    int32_t v2;

    a1->f0x0_64 = 0;
    a1->f0x8_32 = 14;
    a1->f0xc_32 = 14;
    v1 = sub_140324c10(0, 28, 8) /* likely */;
    a1->f0x0_64 = v1;
    v2 = a1->f0x8_32;
    if (v2 != 0) {
        memcpy(v1, u"..\\..\\Engine\\", (int64_t)v2 << 1) /* likely */;
    }
    return a1;
}
