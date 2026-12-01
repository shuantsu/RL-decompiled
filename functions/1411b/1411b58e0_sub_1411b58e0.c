/* sub_1411b58e0 @ 0x1411b58e0
 * 171 bytes, 3 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b58e7 __chkstk
 *   0x1411b5934 sub_1411a37b0
 *   0x1411b5943 sub_1411a0500
 *   0x1411b5957 sub_14119e240
 *   0x1411b596f sub_14119e320
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411b58e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411b58e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[736];
    uint64_t f0x2e0_64;
    uint8_t _pad_0x2e8[56];
    uint64_t f0x320_64; /* struct s_140278d80_0 * */
    uint64_t f0x328_64; /* struct s_1407045a0_0 * */
    uint8_t _pad_0x330[1504];
    uint64_t f0x910_64; /* struct s_1411b58e0_32 * */
    uint8_t _pad_0x918[136];
    uint64_t f0x9a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b58e0_0) == 2472, "");

struct s_1411b58e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[752];
    uint64_t f0x2f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b58e0_32) == 760, "");

struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_1407045a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411b58e0 sub_1411b58e0 (171 bytes)
// likely: the result (heuristic)
int32_t sub_1411b58e0(struct s_1411b58e0_0 *a1)
{
    uint64_t v1;
    struct s_1407045a0_0 *v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    *(uint64_u *)(a1->f0x910_64 + 752) = a1->f0x2e0_64;
    v1 = sub_1411a37b0(a1->f0x9a0_64, a1->f0x910_64, &shadow_0, &shadow_1, 0, 0, 0, 0);
    if ((uint32_t)v1 != 0) {
        sub_14119e240(a1->f0x320_64);
        v2 = (struct s_1407045a0_0 *)a1->f0x328_64;
        a1->f0x320_64 = shadow_0;
        sub_14119e320(v2);
        a1->f0x328_64 = shadow_1;
        return 1;
    }
    sub_1411a0500(a1, (uint32_t)(v1 + 80));
    return 0;
}
