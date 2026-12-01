/* sub_141324d10 @ 0x141324d10
 * source (likely, from 2 reporter calls): providers\implementations\signature\rsa_sig.c:487-488
 * contains code of (likely; no name: none is this function's alone): setup_tbuf (providers\implementations\signature\rsa_sig.c:488)
 * 135 bytes, 4 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141324d17 __chkstk
 *   0x141324d30 sub_1412b6d90
 *   0x141324d45 sub_1411e16d0
 *   0x141324d56 sub_1411f1920
 *   0x141324d6e sub_1411f1a40
 *   0x141324d7f sub_1411f1b40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f952f8 "setup_tbuf"
 *   0x141ff3980 "providers\\implementations\\signature\\rsa_sig.c"
 * interface:
 *   signature: i32@rax sub_141324d10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141322790_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141324d10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1412b6d90_0 * */
    uint8_t _pad_0x18[160];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141324d10_0) == 192, "");

struct s_1412b6d90_0; /* likely: accessed elsewhere (types.h) */

// 0x141324d10 sub_141324d10 (135 bytes)
// likely: the result (heuristic)
int32_t sub_141324d10(struct s_141324d10_0 *a1)
{
    uint64_t v1;

    __chkstk();
    if (a1->f0xb8_64 == 0) {
        v1 = sub_1411e16d0((int64_t)(int32_t)sub_1412b6d90(a1->f0x10_64));
        a1->f0xb8_64 = v1;
        if (v1 == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", 488, "setup_tbuf");
            sub_1411f1b40(57, 0xc0100, 0) /* likely */;
            return 0;
        }
    }
    return 1;
}
