/* sub_14122c6a0 @ 0x14122c6a0
 * source (likely, from 1 reporter call): crypto\evp\pmeth_check.c:40
 * contains code of (likely; no name: none is this function's alone): try_provided_check (crypto\evp\pmeth_check.c:40)
 * 172 bytes, 5 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122c6ab __chkstk
 *   0x14122c6ea sub_1411fc080
 *   0x14122c6f4 sub_1411f1920
 *   0x14122c70c sub_1411f1a40
 *   0x14122c71c sub_1411f1b40
 *   0x14122c73c sub_141217e70
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f85710 "try_provided_check"
 *   0x141f85728 "crypto\\evp\\pmeth_check.c"
 * interface:
 *   signature: i64@rax sub_14122c6a0(i64 a0@rcx, i32 a1@rdx (likely), i32 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_14122c6a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[96];
    uint64_t f0x88_64; /* struct s_1411fc080_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122c6a0_0) == 144, "");

struct s_1411fc080_0; /* likely: accessed elsewhere (types.h) */

struct s_141217e70_0; /* likely: accessed elsewhere (types.h) */

// 0x14122c6a0 sub_14122c6a0 (172 bytes)
// likely: the result; parameter a2, a3 (heuristic)
uint64_t sub_14122c6a0(struct s_14122c6a0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v5;
    struct s_1411fc080_0 *v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = a1->f0x20_64;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = a1->f0x10_64;
    v3 = a1->f0x8_64;
    v4 = (struct s_1411fc080_0 *)a1->f0x88_64;
    shadow_0 = v1;
    v5 = sub_1411fc080(v4, v3, &shadow_0, v2);
    if (v5 != 0) {
        return sub_141217e70(shadow_0, v5, a2, a3) /* likely */;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\pmeth_check.c", 40, "try_provided_check");
    sub_1411f1b40(6, 134, 0) /* likely */;
    return 0;
}
