/* sub_1411dd920 @ 0x1411dd920
 * source (likely, from 1 reporter call): ssl\statem\extensions_clnt.c:314
 * contains code of (likely; no name: none is this function's alone): tls_construct_ctos_sig_algs (ssl\statem\extensions_clnt.c:314)
 * 303 bytes, 14 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411dd92b __chkstk
 *   0x1411dd988 sub_1411acb10
 *   0x1411dd99c sub_1412058f0
 *   0x1411dd9ad sub_141205b70
 *   0x1411dd9be sub_141205b70
 *   0x1411dd9d5 sub_1411ac9d0
 *   0x1411dd9e1 sub_1412051a0
 *   0x1411dd9ed sub_1412051a0
 *   0x1411dda0b sub_1411f1920
 *   0x1411dda23 sub_1411f1a40
 *   0x1411dda38 sub_1411a0480
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64228 "ssl\\statem\\extensions_clnt.c"
 *   0x141f64358 "tls_construct_ctos_sig_algs"
 * interface:
 *   signature: i32@rax sub_1411dd920(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411dd920_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411dd920_32 * */
    uint8_t _pad_0x10[2548];
    uint32_t f0xa04_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dd920_0) == 2568, "");

struct s_1412051a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411dd920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1411dd920_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dd920_32) == 200, "");

struct s_1411dd920_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dd920_33) == 97, "");

// 0x1411dd920 sub_1411dd920 (303 bytes)
// likely: the result (heuristic)
int32_t sub_1411dd920(struct s_1411dd920_0 *a1, struct s_1412051a0_0 *a2)
{
    int32_t v1;
    uint64_t v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = a1->f0xa04_32;
    if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) != 0) {
        if (v1 == 256 || v1 > 65277) {
            return 2;
        }
    } else if (v1 <= 770) {
        return 2;
    }
    v2 = sub_1411acb10(a1, 1, &shadow_0);
    if ((uint32_t)sub_1412058f0(a2, 13, 2) != 0) {
        if ((uint32_t)sub_141205b70(a2, 2) != 0) {
            if ((uint32_t)sub_141205b70(a2, 2) != 0) {
                if ((uint32_t)sub_1411ac9d0(a1, a2, shadow_0, v2) != 0) {
                    if ((uint32_t)sub_1412051a0(a2) != 0) {
                        if ((uint32_t)sub_1412051a0(a2) != 0) {
                            return 1;
                        }
                    }
                }
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 314, "tls_construct_ctos_sig_algs");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0;
}
