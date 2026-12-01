/* sub_141275130 @ 0x141275130
 * 135 bytes, 3 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127513b __chkstk
 *   0x141275146 sub_1411ab670
 *   0x141275151 virtual int AK::WriteBytesCount::Count(void) const
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141275130(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_140337720_0; /* likely: accessed elsewhere (types.h) */

struct s_141275130_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141275130_32) == 32, "");

// 0x141275130 sub_141275130 (135 bytes)
// likely: the result (heuristic)
uint64_t sub_141275130(struct s_140337720_0 *a1)
{
    struct s_141275130_32 *v1;
    uint64_t v2;

    __chkstk();
    v1 = (struct s_141275130_32 *)sub_1411ab670(a1);
    if ((uint32_t)AK__WriteBytesCount__Count(a1) != 4) {
        return 0;
    }
    v2 = (v1->f0x18_64 ^ 0xfffffffe) | (v1->f0x8_64 ^ 0xffffffff00000000) | ~v1->f0x10_64 | (v1->f0x0_64 ^ 1);
    return ~(-v2 | v2) >> 63;
}
