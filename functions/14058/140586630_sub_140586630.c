/* sub_140586630 @ 0x140586630
 * 133 bytes, 5 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140586647 sub_140324960
 *   0x140586666 sub_1402d7bd0
 *   0x140586687 sub_140324c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140586630(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140586630_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140586630_1) == 16, "");

// 0x140586630 sub_140586630 (133 bytes)
// likely: the result (heuristic)
void *sub_140586630(uint64_t a1, struct s_140586630_1 *a2)
{
    uint64_t v1, v5, v6, v7;
    int32_t v2, v3, v4;

    v1 = sub_140324960(a1, 8) /* likely */;
    v2 = a2->f0x8_32;
    v3 = a2->f0xc_32;
    v4 = v2 + 1;
    a2->f0x8_32 = v4;
    if (v4 > v3) {
        v5 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 8);
        a2->f0xc_32 = v5;
        v6 = a2->f0x0_64;
        if (v6 != 0 || (int32_t)v5 >= 1) {
            a2->f0x0_64 = sub_140324c10(v6, (uint32_t)(v5 << 3), 8) /* likely */;
        }
    }
    v7 = (int64_t)v2 << 3;
    *(uint64_u *)(v7 + a2->f0x0_64) = v1;
    return *(ptr_u *)(v7 + a2->f0x0_64);
}
