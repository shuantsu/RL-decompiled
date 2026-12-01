/* sub_14119cf90 @ 0x14119cf90
 * source (likely, from 1 reporter call): ssl\ssl_lib.c:6005
 * contains code of (likely; no name: none is this function's alone): SSL_set0_tmp_dh_pkey (ssl\ssl_lib.c:6005)
 * 163 bytes, 3 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119cf9b __chkstk
 *   0x14119cfac sub_1411fb180
 *   0x14119cfc4 sub_1411a7280
 *   0x14119cfcd sub_1411f1920
 *   0x14119cfe5 sub_1411f1a40
 *   0x14119cff6 sub_1411f1b40
 *   0x14119d013 sub_1411fa4c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f55b48 "ssl\\ssl_lib.c"
 *   0x141f55dd8 "SSL_set0_tmp_dh_pkey"
 * interface:
 *   signature: i32@rax sub_14119cf90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_14119cf90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2192];
    uint64_t f0x890_64; /* struct s_14119cf90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119cf90_0) == 2200, "");

struct s_1411fa4c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14119cf90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411fa4c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119cf90_32) == 16, "");

// 0x14119cf90 sub_14119cf90 (163 bytes)
// likely: the result (heuristic)
int32_t sub_14119cf90(struct s_14119cf90_0 *a1, struct s_1411fa4c0_0 *a2)
{
    int64_t v1;

    __chkstk();
    v1 = sub_1411fb180(a2);
    if ((uint32_t)sub_1411a7280(a1, 0x40007, (uint32_t)v1, 0, a2) != 0) {
        sub_1411fa4c0(*(uint64_u *)(a1->f0x890_64 + 8));
        *(ptr_u *)(a1->f0x890_64 + 8) = a2;
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\ssl_lib.c", 6005, "SSL_set0_tmp_dh_pkey");
    sub_1411f1b40(20, 394, 0) /* likely */;
    return 0;
}
