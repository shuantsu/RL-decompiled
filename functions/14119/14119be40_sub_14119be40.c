/* sub_14119be40 @ 0x14119be40
 * source (likely, from 16 reporter calls): ssl\ssl_lib.c:1212-1265
 * 902 bytes, 13 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119be4f __chkstk
 *   0x14119be77 sub_1411e5650
 *   0x14119be83 sub_14119db30
 *   0x14119be94 sub_1411ecfc0
 *   0x14119bea0 sub_1411a79c0
 *   0x14119beb0 sub_1411e3050
 *   0x14119bebd sub_1411e2750
 *   0x14119bece sub_1411e2830
 *   0x14119bedf sub_1411e2830
 *   0x14119bef3 sub_1411ef680
 *   0x14119beff sub_1411ec2e0
 *   0x14119bf0b sub_1411ec2e0
 *   0x14119bf17 sub_1411ec2e0
 *   0x14119bf23 sub_1411ec2e0
 *   0x14119bf35 sub_1411a1d60
 *   0x14119bf41 sub_1411a14d0
 *   0x14119bf4d sub_1411a14d0
 *   0x14119bf66 sub_1411e1720
 *   0x14119bf6e sub_14119d9a0
 *   0x14119bf7a sub_1411a6b10
 *   0x14119bf93 sub_1411e1720
 *   0x14119bfac sub_1411e1720
 *   0x14119bfb8 sub_14119ac60
 *   0x14119bfd1 sub_1411e1720
 *   0x14119bfea sub_1411e1720
 *   0x14119c003 sub_1411e1720
 *   0x14119c01c sub_1411e1720
 *   0x14119c02f sub_1411ec580
 *   0x14119c042 sub_1411ec580
 *   0x14119c04e sub_141201550
 *   0x14119c067 sub_1411e1720
 *   0x14119c080 sub_1411e1720
 *   0x14119c099 sub_1411e1720
 *   0x14119c0b2 sub_1411e1720
 *   0x14119c0d7 sub_1411e1720
 *   0x14119c0f0 sub_1411e1720
 *   0x14119c109 sub_1411e1720
 *   0x14119c115 sub_1411f85e0
 *   0x14119c128 sub_1411ec580
 *   0x14119c13b sub_1411ec580
 *   0x14119c14e sub_1411ec580
 *   0x14119c15f (indirect)
 *   0x14119c169 sub_14119ac60
 *   0x14119c175 sub_141200860
 *   0x14119c18e sub_1411e1720
 *   0x14119c19a sub_1411ec2e0
 *   0x14119c1a6 sub_1411ecb70
 *   0x14119c1bb sub_1411e1720
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f55b48 "ssl\\ssl_lib.c"
 * interface:
 *   signature: void sub_14119be40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, rsi, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_14119be40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_1411e2830_0 * */
    uint64_t f0x18_64; /* struct s_1411e2830_0 * */
    uint64_t f0x20_64; /* struct s_1411e2750_0 * */
    uint8_t _pad_0x28[96];
    uint64_t f0x88_64; /* struct s_1411ef680_0 * */
    uint8_t _pad_0x90[1096];
    uint64_t f0x4d8_64; /* struct s_1411e5650_0 * */
    uint8_t _pad_0x4e0[56];
    uint64_t f0x518_64; /* struct s_1411ec2e0_0 * */
    uint64_t f0x520_64; /* struct s_1411ec2e0_0 * */
    uint64_t f0x528_64; /* struct s_1411ec2e0_0 * */
    uint64_t f0x530_64; /* struct s_1411ec2e0_0 * */
    uint8_t _pad_0x538[856];
    uint64_t f0x890_64; /* struct s_1411a6b10_0 * */
    uint8_t _pad_0x898[120];
    uint64_t f0x910_64; /* struct s_1411a14d0_0 * */
    uint64_t f0x918_64; /* struct s_1411a14d0_0 * */
    uint64_t f0x920_64;
    uint8_t _pad_0x928[120];
    uint64_t f0x9a0_64; /* struct s_14119ac60_0 * */
    uint64_t f0x9a8_64; /* struct s_1411ec580_0 * */
    uint8_t _pad_0x9b0[24];
    uint64_t f0x9c8_64; /* struct s_1411ec580_0 * */
    uint64_t f0x9d0_64; /* struct s_1411ec580_0 * */
    uint32_t f0x9d8_32;
    uint8_t _pad_0x9dc[116];
    uint64_t f0xa50_64;
    uint8_t _pad_0xa58[8];
    uint64_t f0xa60_64;
    uint8_t _pad_0xa68[8];
    uint64_t f0xa70_64; /* struct s_1411ec580_0 * */
    uint64_t f0xa78_64; /* struct s_1411ec580_0 * */
    uint64_t f0xa80_64;
    uint8_t _pad_0xa88[24];
    uint64_t f0xaa0_64;
    uint8_t _pad_0xaa8[8];
    uint64_t f0xab0_64;
    uint8_t _pad_0xab8[8];
    uint64_t f0xac0_64;
    uint8_t _pad_0xac8[8];
    uint64_t f0xad0_64;
    uint8_t _pad_0xad8[40];
    uint64_t f0xb00_64;
    uint8_t _pad_0xb08[8];
    uint64_t f0xb10_64;
    uint8_t _pad_0xb18[24];
    uint64_t f0xb30_64;
    uint8_t _pad_0xb38[24];
    uint64_t f0xb50_64; /* struct s_14119be40_32 * */
    uint8_t _pad_0xb58[24];
    uint64_t f0xb70_64; /* struct s_1411ec580_0 * */
    uint8_t _pad_0xb78[8];
    uint64_t f0xb80_64; /* struct s_14119ac60_0 * */
    uint64_t f0xb88_64; /* struct s_1411ec2e0_0 * */
    uint8_t _pad_0xb90[24];
    uint64_t f0xba8_64;
    uint8_t _pad_0xbb0[16];
    uint64_t f0xbc0_64; /* struct s_1411f8b00_0 * */
    uint8_t _pad_0xbc8[4184];
    uint64_t f0x1c20_64; /* pointer */
    uint8_t _pad_0x1c28[48];
    uint64_t f0x1c58_64;
    uint8_t _pad_0x1c60[56];
    uint64_t f0x1c98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119be40_0) == 7328, "");

struct s_1411e5650_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e2830_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e2750_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ef680_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec2e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411a14d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411a6b10_0; /* likely: accessed elsewhere (types.h) */

struct s_14119ac60_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_14119be40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119be40_32) == 656, "");

struct s_1411f8b00_0; /* likely: accessed elsewhere (types.h) */

// 0x14119be40 sub_14119be40 (902 bytes)
// likely: that there is no result (heuristic)
void sub_14119be40(struct s_14119be40_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    struct s_1411e2750_0 *v3;
    struct s_1411e2830_0 *v4;
    struct s_1411ef680_0 *v5;
    void *v6;

    if (a1 == NULL) {
        return;
    }
    __chkstk();
    v1 = a1->f0x9d8_32;
    a1->f0x9d8_32 = v1 - 1;
    if (v1 > 1) {
        return;
    }
    sub_1411e5650(a1->f0x4d8_64);
    sub_14119db30((void *)a1 + 1248);
    sub_1411ecfc0(0, a1, (void *)a1 + 2488);
    sub_1411a79c0((void *)a1 + 3144);
    if (a1->f0x20_64 != 0) {
        v2 = sub_1411e3050(a1->f0x18_64);
        v3 = (struct s_1411e2750_0 *)a1->f0x20_64;
        a1->f0x18_64 = v2;
        sub_1411e2750(v3);
        a1->f0x20_64 = 0;
    }
    sub_1411e2830(a1->f0x18_64);
    v4 = (struct s_1411e2830_0 *)a1->f0x10_64;
    a1->f0x18_64 = 0;
    sub_1411e2830(v4);
    v5 = (struct s_1411ef680_0 *)a1->f0x88_64;
    a1->f0x10_64 = 0;
    sub_1411ef680(v5);
    sub_1411ec2e0(a1->f0x520_64);
    sub_1411ec2e0(a1->f0x528_64);
    sub_1411ec2e0(a1->f0x530_64);
    sub_1411ec2e0(a1->f0x518_64);
    if (a1->f0x910_64 != 0) {
        sub_1411a1d60(a1);
        sub_1411a14d0(a1->f0x910_64);
    }
    sub_1411a14d0(a1->f0x918_64);
    sub_1411e1720();
    sub_14119d9a0(a1);
    sub_1411a6b10(a1->f0x890_64);
    sub_1411e1720();
    sub_1411e1720();
    sub_14119ac60(a1->f0xb80_64);
    sub_1411e1720();
    sub_1411e1720();
    sub_1411e1720();
    sub_1411e1720();
    sub_1411ec580(a1->f0xa78_64, sub_1411ff9d0);
    sub_1411ec580(a1->f0xa70_64, sub_141205050);
    sub_141201550(a1->f0xb70_64);
    sub_1411e1720();
    sub_1411e1720();
    sub_1411e1720();
    sub_1411e1720();
    if (a1->f0xb50_64 != 0) {
        sub_1411e1720();
    }
    sub_1411e1720();
    sub_1411e1720();
    sub_1411f85e0(a1->f0xbc0_64);
    sub_1411ec580(a1->f0x9c8_64, sub_1411ff1d0);
    sub_1411ec580(a1->f0x9d0_64, sub_1411ff1d0);
    sub_1411ec580(a1->f0x9a8_64, sub_1411e7f20);
    v6 = (void *)a1->f0x8_64;
    if (v6 != NULL) {
        VTCALL(v6, 4)(a1) /* likely */;
    }
    sub_14119ac60(a1->f0x9a0_64);
    sub_141200860(a1->f0x1c20_64);
    sub_1411e1720();
    sub_1411ec2e0(a1->f0xb88_64);
    sub_1411ecb70(a1->f0x1c58_64);
    sub_1411e1720();
    return;
}
