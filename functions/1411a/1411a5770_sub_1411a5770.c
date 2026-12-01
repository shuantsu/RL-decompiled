/* sub_1411a5770 @ 0x1411a5770
 * 63 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a5777 __chkstk
 *   0x1411a5782 sub_1411c3740
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411a5770(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411a5770_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2464];
    uint64_t f0x9a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a5770_0) == 2472, "");

// 0x1411a5770 sub_1411a5770 (63 bytes)
// likely: the result (heuristic)
void *sub_1411a5770(struct s_1411a5770_0 *a1)
{
    uint8_t v1;

    __chkstk();
    v1 = (uint8_t)(sub_1411c3740(a1) >> 8);
    if (v1 > 13) {
        return NULL;
    }
    return *(ptr_u *)(a1->f0x9a0_64 + ((uint64_t)v1 << 3) + 1320);
}
