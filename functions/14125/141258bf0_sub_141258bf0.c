/* sub_141258bf0 @ 0x141258bf0
 * source (likely, from 1 reporter call): crypto\evp\evp_rand.c:96
 * contains code of (likely; no name: none is this function's alone): EVP_RAND_enable_locking (crypto\evp\evp_rand.c:96)
 * 89 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141258bf5 __chkstk
 *   0x141258c14 sub_1411f1920
 *   0x141258c2c sub_1411f1a40
 *   0x141258c3d sub_1411f1b40
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f8e6f8 "crypto\\evp\\evp_rand.c"
 *   0x141f8e710 "EVP_RAND_enable_locking"
 * interface:
 *   signature: i64@rax sub_141258bf0(i64 a0@rcx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412589b0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141258bf0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141258bf0_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141258bf0_0) == 16, "");

struct s_141258bf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141258bf0_32) == 120, "");

// 0x141258bf0 sub_141258bf0 (89 bytes)
// likely: the result (heuristic)
uint64_t sub_141258bf0(struct s_141258bf0_0 *a1)
{
    uint64_t v1;

    __chkstk();
    v1 = *(uint64_u *)(a1->f0x0_64 + 112);
    if (v1 == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\evp_rand.c", 96, "EVP_RAND_enable_locking");
        sub_1411f1b40(6, 213, 0) /* likely */;
        return 0;
    }
    return ((fn_t)v1)(a1->f0x8_64) /* likely */;
}
