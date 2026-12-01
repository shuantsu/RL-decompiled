/* sub_1419f58c0 @ 0x1419f58c0
 * 55 bytes, 5 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * funclet: SEH __except filter of sub_140dbda30; the exception handler calls it with that function's frame in rdx
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1419f58c0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419f58c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419f58c0_1) == 36, "");

// 0x1419f58c0 sub_1419f58c0 (55 bytes)
// likely: the result (heuristic)
int32_t sub_1419f58c0(void *a1, struct s_1419f58c0_1 *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)*(uint64_u *)a1;
    if (v1 == 0xc06d007e || v1 == 0xc06d007f) {
        a2->f0x20_32 = 1;
    } else {
        a2->f0x20_32 = 0;
    }
    return a2->f0x20_32;
}
