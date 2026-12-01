/* sub_141269b40 @ 0x141269b40
 * source (likely, from 1 reporter call): crypto\ec\ec_pmeth.c:130
 * contains code of (likely; no name: none is this function's alone): pkey_ec_sign (crypto\ec\ec_pmeth.c:130)
 * 219 bytes, 12 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141269b53 __chkstk
 *   0x141269b72 sub_141238f50
 *   0x141269b7d sub_14127a5f0
 *   0x141269b92 sub_1411f1920
 *   0x141269baa sub_1411f1a40
 *   0x141269bb9 sub_1411f1b40
 *   0x141269bcb sub_14119d490
 *   0x141269bf3 sub_14127c9c0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f95030 "crypto\\ec\\ec_pmeth.c"
 *   0x141f95058 "pkey_ec_sign"
 * interface:
 *   signature: i64@rax sub_141269b40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141269b40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1411fc570_0 * */
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64; /* struct s_141269b40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141269b40_0) == 160, "");

struct s_141269b40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141269b40_32) == 16, "");

struct s_1411fc570_0; /* likely: accessed elsewhere (types.h) */

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141269b40 sub_141269b40 (219 bytes)
// likely: the result (heuristic)
uint64_t sub_141269b40(struct s_141269b40_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint32_t a5)
{
    struct s_141269b40_32 *v1;
    struct s_1402790a0_0 *v2;
    int32_t v3;
    uint64_t v4, v6, v7;
    void *v5;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = (struct s_141269b40_32 *)a1->f0x98_64;
    v2 = (struct s_1402790a0_0 *)sub_141238f50(a1->f0x88_64);
    v3 = (uint32_t)sub_14127a5f0(v2);
    if (v3 < 1) {
        return 0;
    }
    if (a2 == 0) {
        v4 = v3;
        *(uint64_u *)a3 = v4;
        return 1;
    }
    if (*(uint64_u *)a3 < (uint64_t)v3) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_pmeth.c", 130, "pkey_ec_sign");
        sub_1411f1b40(16, 100, 0) /* likely */;
        return 0;
    }
    v5 = (void *)v1->f0x8_64;
    if (v5 == NULL) {
        v6 = 64;
    } else {
        sub_14119d490(v5, /*out rax*/ &v6);
    }
    v7 = sub_14127c9c0((uint32_t)v6, a4, a5, a2, &shadow_0, v2) /* likely */;
    if ((int32_t)v7 < 1) {
        return v7;
    }
    v4 = shadow_0;
    *(uint64_u *)a3 = v4;
    return 1;
}
