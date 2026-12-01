/* sub_141258170 @ 0x141258170
 * source (likely, from 1 reporter call): crypto\conf\conf_lib.c:191
 * contains code of (likely; no name: none is this function's alone): NCONF_new_ex (crypto\conf\conf_lib.c:191)
 * 106 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141258177 __chkstk
 *   0x14125818a sub_1412a44c0
 *   0x141258192 (indirect)
 *   0x14125819a sub_1411f1920
 *   0x1412581b2 sub_1411f1a40
 *   0x1412581c3 sub_1411f1b40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8d7a8 "crypto\\conf\\conf_lib.c"
 *   0x141f8d7c0 "NCONF_new_ex"
 * interface:
 *   signature: i64@rax sub_141258170(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141258170_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141258170_1) == 16, "");

struct s_141258170_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141258170_16) == 48, "");

// 0x141258170 sub_141258170 (106 bytes)
// likely: the result (heuristic)
struct s_141258170_16 *sub_141258170(uint64_t a1, struct s_141258170_1 *a2)
{
    struct s_141258170_16 *v1;

    __chkstk();
    if (a2 == NULL) {
        a2 = (struct s_141258170_1 *)sub_1412a44c0();
    }
    v1 = (struct s_141258170_16 *)((fn_t)a2->f0x8_64)(a2) /* likely */;
    if (v1 != NULL) {
        v1->f0x28_64 = a1;
        return v1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\conf\\conf_lib.c", 191, "NCONF_new_ex");
    sub_1411f1b40(14, 0xc0100, 0) /* likely */;
    return NULL;
}
