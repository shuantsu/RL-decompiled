/* sub_1411d82c0 @ 0x1411d82c0
 * source (likely, from 1 reporter call): ssl\statem\extensions_srvr.c:1291
 * contains code of (likely; no name: none is this function's alone): tls_construct_stoc_maxfragmentlen (ssl\statem\extensions_srvr.c:1291)
 * 230 bytes, 8 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d82cb __chkstk
 *   0x1411d8301 sub_1412058f0
 *   0x1411d8312 sub_141205b70
 *   0x1411d8332 sub_1412058f0
 *   0x1411d833e sub_1412051a0
 *   0x1411d8357 sub_1411f1920
 *   0x1411d836f sub_1411f1a40
 *   0x1411d8384 sub_1411a0480
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f63d78 "ssl\\statem\\extensions_srvr.c"
 *   0x141f63fe8 "tls_construct_stoc_maxfragmentlen"
 * interface:
 *   signature: i32@rax sub_1411d82c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411d82c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2320];
    uint64_t f0x910_64; /* struct s_1411d82c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d82c0_0) == 2328, "");

struct s_1412051a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411d82c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[856];
    uint8_t f0x358_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d82c0_32) == 857, "");

// 0x1411d82c0 sub_1411d82c0 (230 bytes)
// likely: the result (heuristic)
int32_t sub_1411d82c0(struct s_1411d82c0_0 *a1, struct s_1412051a0_0 *a2)
{
    __chkstk();
    if ((uint8_t)(*(uint8_t *)(a1->f0x910_64 + 856) - 1) > 3) {
        return 2;
    }
    if ((uint32_t)sub_1412058f0(a2, 1, 2) != 0) {
        if ((uint32_t)sub_141205b70(a2, 2) != 0) {
            if ((uint32_t)sub_1412058f0(a2, *(uint8_t *)(a1->f0x910_64 + 856), 1) != 0) {
                if ((uint32_t)sub_1412051a0(a2) != 0) {
                    return 1;
                }
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 1291, "tls_construct_stoc_maxfragmentlen");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0;
}
