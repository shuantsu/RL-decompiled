/* sub_14040c150 @ 0x14040c150
 * 52 bytes, 5 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14040c176 sub_140324c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14040c150(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14040c150_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040c150_0) == 16, "");

// 0x14040c150 sub_14040c150 (52 bytes)
// likely: that there is no result (heuristic)
void sub_14040c150(struct s_14040c150_0 *a1)
{
    int32_t v1;
    uint64_t v2;

    v1 = a1->f0x8_32;
    if (a1->f0xc_32 != (uint32_t)v1) {
        a1->f0xc_32 = v1;
        v2 = a1->f0x0_64;
        if (v2 != 0 || v1 >= 1) {
            a1->f0x0_64 = sub_140324c10(v2, (uint32_t)v1, 8) /* likely */;
        }
    }
    return;
}
