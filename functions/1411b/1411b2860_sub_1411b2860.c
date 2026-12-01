/* sub_1411b2860 @ 0x1411b2860
 * source (likely, from 1 reporter call): ssl\statem\statem_lib.c:644
 * contains code of (likely; no name: none is this function's alone): tls_construct_key_update (ssl\statem\statem_lib.c:644)
 * 124 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b2867 __chkstk
 *   0x1411b2884 sub_1412058f0
 *   0x1411b288d sub_1411f1920
 *   0x1411b28a5 sub_1411f1a40
 *   0x1411b28ba sub_1411a0480
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a578 "ssl\\statem\\statem_lib.c"
 *   0x141f5a6f0 "tls_construct_key_update"
 * interface:
 *   signature: i32@rax sub_1411b2860(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1412058f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411b2860_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2972];
    uint32_t f0xb9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b2860_0) == 2976, "");

// 0x1411b2860 sub_1411b2860 (124 bytes)
// likely: the result (heuristic)
int32_t sub_1411b2860(struct s_1411b2860_0 *a1, struct s_1412058f0_0 *a2)
{
    __chkstk();
    if ((uint32_t)sub_1412058f0(a2, a1->f0xb9c_32, 1) != 0) {
        a1->f0xb9c_32 = 0xffffffff;
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\statem_lib.c", 644, "tls_construct_key_update");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0;
}
