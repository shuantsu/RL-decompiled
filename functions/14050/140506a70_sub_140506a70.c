/* sub_140506a70 @ 0x140506a70
 * 80 bytes, 4 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140506a7d GetOutermost
 *   0x140506a8b GetOutermost
 *   0x140506a93 sub_1403ada40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140506a70(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ac990_0; /* likely: accessed elsewhere (types.h) */

struct s_140506a70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140506a70_32) == 300, "");

// 0x140506a70 sub_140506a70 (80 bytes)
// likely: the result (heuristic)
int32_t sub_140506a70(struct s_1403ac990_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = *(uint32_u *)(GetOutermost(a1) + 296);
    v2 = GetOutermost(a1);
    v3 = sub_1403ada40();
    if ((v1 >> 17) & 1 || v2 == v3) {
        return 1;
    }
    return 0;
}
