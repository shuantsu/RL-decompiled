/* sub_1411d8690 @ 0x1411d8690
 * source (likely, from 1 reporter call): ssl\statem\extensions_srvr.c:1268
 * contains code of (likely; no name: none is this function's alone): tls_construct_stoc_server_name (ssl\statem\extensions_srvr.c:1268)
 * 215 bytes, 10 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d869b __chkstk
 *   0x1411d86ed sub_1412058f0
 *   0x1411d86ff sub_1412058f0
 *   0x1411d8718 sub_1411f1920
 *   0x1411d8730 sub_1411f1a40
 *   0x1411d8745 sub_1411a0480
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f63d78 "ssl\\statem\\extensions_srvr.c"
 *   0x141f63fc8 "tls_construct_stoc_server_name"
 * interface:
 *   signature: i32@rax sub_1411d8690(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411d8690_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411d8690_32 * */
    uint8_t _pad_0x10[1216];
    uint32_t f0x4d0_32;
    uint8_t _pad_0x4d4[1668];
    uint32_t f0xb58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d8690_0) == 2908, "");

struct s_1412058f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411d8690_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411d8690_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d8690_32) == 200, "");

struct s_1411d8690_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d8690_33) == 97, "");

// 0x1411d8690 sub_1411d8690 (215 bytes)
// likely: the result (heuristic)
int32_t sub_1411d8690(struct s_1411d8690_0 *a1, struct s_1412058f0_0 *a2)
{
    struct s_1411d8690_32 *v1;
    int32_t v2;

    __chkstk();
    if (a1->f0xb58_32 != 1) {
        return 2;
    }
    if (a1->f0x4d0_32 != 0) {
        v1 = (struct s_1411d8690_32 *)a1->f0x8_64;
        if ((*(uint8_t *)(v1->f0xc0_64 + 96) & 8) != 0) {
            return 2;
        }
        v2 = v1->f0x0_32;
        if (v2 < 772 || v2 == 65536) {
            return 2;
        }
    }
    if ((uint32_t)sub_1412058f0(a2, 0, 2) != 0) {
        if ((uint32_t)sub_1412058f0(a2, 0, 2) != 0) {
            return 1;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 1268, "tls_construct_stoc_server_name");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0;
}
