/* sub_141324120 @ 0x141324120
 * 63 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141324127 __chkstk
 *   0x141324140 sub_1412b6d90
 * tail calls:
 *   sub_14000b700
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141324120(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141322790_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141324120_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1412b6d90_0 * */
    uint8_t _pad_0x18[160];
    uint64_t f0xb8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141324120_0) == 192, "");

struct s_1412b6d90_0; /* likely: accessed elsewhere (types.h) */

// 0x141324120 sub_141324120 (63 bytes)
// likely: that there is no result (heuristic)
void sub_141324120(struct s_141324120_0 *a1)
{
    int64_t v1;

    __chkstk();
    if (a1->f0xb8_64 == 0) {
        return;
    }
    v1 = sub_1412b6d90(a1->f0x10_64);
    sub_14000b700(a1->f0xb8_64, (int64_t)(int32_t)v1); return;
}
