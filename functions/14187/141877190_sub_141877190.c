/* sub_141877190 @ 0x141877190
 * 84 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418771b7 sub_141884e00
 *   0x1418771d4 sub_141884e00
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141877190(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141877190_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141877190_0) == 72, "");

// 0x141877190 sub_141877190 (84 bytes)
// likely: that there is no result (heuristic)
void sub_141877190(struct s_141877190_0 *a1)
{
    void *v1, *v2, *v3, *v4;

    v1 = (void *)a1->f0x38_64;
    v2 = (void *)(v1 == NULL ? 0 : (uint64_t)v1 - 8);
    if (*(uint32_u *)(v2 + 408) == 4) {
        sub_141884e00(v2);
    }
    v3 = (void *)a1->f0x40_64;
    v4 = (void *)(v3 == NULL ? 0 : (uint64_t)v3 - 8);
    if (*(uint32_u *)(v4 + 408) == 4) {
        sub_141884e00(v4);
    }
    return;
}
