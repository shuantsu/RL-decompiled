/* sub_1411a7880 @ 0x1411a7880
 * 174 bytes, 3 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a788b __chkstk
 *   0x1411a78e2 sub_1411a9eb0
 *   0x1411a78ea sub_1411a9f60
 *   0x1411a78fd sub_1411cfc20
 *   0x1411a791e sub_1411be000
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1411a7880(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411a7880_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1411a7880_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411a9f60_0 * */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[3896];
    uint64_t f0xf50_64;
    uint64_t f0xf58_64;
    uint64_t f0xf60_64;
    uint32_t f0xf68_32;
    uint8_t _pad_0xf6c[4];
    uint64_t f0xf70_64;
    uint8_t _pad_0xf78[8];
    uint64_t f0xf80_64;
    uint32_t f0xf88_32;
    uint8_t _pad_0xf8c[4];
    uint64_t f0xf90_64;
    uint64_t f0xf98_64;
    uint64_t f0xfa0_64;
    uint64_t f0xfa8_64;
    uint8_t _pad_0xfb0[8];
    uint64_t f0xfb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a7880_0) == 4032, "");

struct s_1411a9f60_0; /* likely: accessed elsewhere (types.h) */

// 0x1411a7880 sub_1411a7880 (174 bytes)
// likely: that there is no result (heuristic)
void sub_1411a7880(struct s_1411a7880_0 *a1)
{
    __chkstk();
    a1->f0xc_32 = 240;
    a1->f0xf50_64 = 0;
    a1->f0xf58_64 = 0;
    a1->f0xf60_64 = 0;
    a1->f0xf68_32 = 0;
    a1->f0xf70_64 = 0;
    a1->f0xf80_64 = 0;
    a1->f0xf88_32 = 0;
    a1->f0xf90_64 = 0;
    a1->f0xf98_64 = 0;
    sub_1411a9eb0((void *)a1 + 32);
    sub_1411a9f60(a1->f0x0_64);
    a1->f0x10_64 = 0;
    sub_1411cfc20((void *)a1 + 1616, 32);
    a1->f0xfa0_64 = 0;
    a1->f0xfa8_64 = 0;
    if (a1->f0xfb8_64 != 0) {
        sub_1411be000(a1);
    }
    return;
}
