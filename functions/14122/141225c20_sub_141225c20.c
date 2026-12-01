/* sub_141225c20 @ 0x141225c20
 * source (likely, from 3 reporter calls): crypto\ec\ec_lib.c:528-536
 * contains code of (likely; no name: none is this function's alone): EC_GROUP_set_seed (crypto\ec\ec_lib.c:536)
 * 235 bytes, 6 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141225c30 __chkstk
 *   0x141225c52 sub_1411e1720
 *   0x141225c83 sub_1411e16d0
 *   0x141225c91 sub_1411f1920
 *   0x141225ca9 sub_1411f1a40
 *   0x141225cba sub_1411f1b40
 *   0x141225cda memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84fa0 "crypto\\ec\\ec_lib.c"
 *   0x141f84fe0 "EC_GROUP_set_seed"
 * interface:
 *   signature: i64@rax sub_141225c20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f400_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_141225c20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141225c20_0) == 64, "");

// 0x141225c20 sub_141225c20 (235 bytes)
// likely: the result (heuristic)
uint64_t sub_141225c20(struct s_141225c20_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1;

    __chkstk();
    sub_1411e1720();
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    if (a3 == 0 || a2 == NULL) {
        return 1;
    }
    v1 = sub_1411e16d0(a3);
    a1->f0x30_64 = v1;
    if (v1 != 0) {
        memcpy(v1, a2, a3) /* likely */;
        a1->f0x38_64 = a3;
        return a3;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ec_lib.c", 536, "EC_GROUP_set_seed");
    sub_1411f1b40(16, 0xc0100, 0) /* likely */;
    return 0;
}
