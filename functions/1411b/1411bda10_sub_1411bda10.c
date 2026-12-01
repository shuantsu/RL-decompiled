/* sub_1411bda10 @ 0x1411bda10
 * 191 bytes, 4 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411bda17 __chkstk
 *   0x1411bda47 sub_1412044e0
 *   0x1411bda61 sub_141213be0
 *   0x1411bda77 sub_14000b700
 *   0x1411bda91 sub_141229620
 *   0x1411bdaaf __security_check_cookie
 *   0x1411bdac4 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1411bda10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411bda10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2464];
    uint64_t f0x9a0_64; /* pointer */
    uint8_t _pad_0x9a8[584];
    uint64_t f0xbf0_64; /* struct s_141214390_0 * */
    uint64_t f0xbf8_64; /* struct s_14126fdd0_1 * */
    uint8_t _pad_0xc00[16];
    uint64_t f0xc10_64;
    uint64_t f0xc18_64; /* struct s_141213be0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bda10_0) == 3104, "");

struct s_141213be0_2; /* likely: accessed elsewhere (types.h) */

struct s_14126fdd0_1; /* likely: accessed elsewhere (types.h) */

struct s_141214390_0; /* likely: accessed elsewhere (types.h) */

// 0x1411bda10 sub_1411bda10 (191 bytes)
// likely: the result (heuristic)
int32_t sub_1411bda10(struct s_1411bda10_0 *a1)
{
    uint64_t v1;
    uint8_t local_48[48];

    __chkstk();
    if ((int32_t)sub_1412044e0(*(uint64_u *)a1->f0x9a0_64, local_48, 48, 0) /* likely */ >= 1) {
        a1->f0xc18_64 = sub_141213be0(local_48, 48, a1->f0xc18_64);
        sub_14000b700(local_48, 48);
        v1 = sub_141229620(a1->f0xc18_64, a1->f0xbf0_64, a1->f0xbf8_64);
        a1->f0xc10_64 = v1;
        if (v1 != 0) {
            return 1;
        }
    }
    return 0;
}
