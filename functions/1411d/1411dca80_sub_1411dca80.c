/* sub_1411dca80 @ 0x1411dca80
 * source (likely, from 1 reporter call): ssl\statem\extensions_clnt.c:399
 * contains code of (likely; no name: none is this function's alone): tls_construct_ctos_npn (ssl\statem\extensions_clnt.c:399)
 * 202 bytes, 8 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411dca8b __chkstk
 *   0x1411dcad0 sub_1412058f0
 *   0x1411dcae2 sub_1412058f0
 *   0x1411dcafb sub_1411f1920
 *   0x1411dcb13 sub_1411f1a40
 *   0x1411dcb28 sub_1411a0480
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64228 "ssl\\statem\\extensions_clnt.c"
 *   0x141f643a0 "tls_construct_ctos_npn"
 * interface:
 *   signature: i32@rax sub_1411dca80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411dca80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[576];
    uint64_t f0x240_64;
    uint8_t _pad_0x248[128];
    uint64_t f0x2c8_64;
    uint8_t _pad_0x2d0[1744];
    uint64_t f0x9a0_64; /* struct s_1411dca80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dca80_0) == 2472, "");

struct s_1412058f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411dca80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[704];
    uint64_t f0x2c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dca80_32) == 712, "");

// 0x1411dca80 sub_1411dca80 (202 bytes)
// likely: the result (heuristic)
int32_t sub_1411dca80(struct s_1411dca80_0 *a1, struct s_1412058f0_0 *a2)
{
    __chkstk();
    if (*(uint64_u *)(a1->f0x9a0_64 + 704) == 0 || (a1->f0x240_64 != 0 && a1->f0x2c8_64 != 0)) {
        return 2;
    }
    if ((uint32_t)sub_1412058f0(a2, 0x3374, 2) != 0) {
        if ((uint32_t)sub_1412058f0(a2, 0, 2) != 0) {
            return 1;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 399, "tls_construct_ctos_npn");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0;
}
