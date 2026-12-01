/* sub_1411e67d0 @ 0x1411e67d0
 * source (likely, from 1 reporter call): crypto\x509\x_pubkey.c:987
 * 127 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e67d7 __chkstk
 *   0x1411e67e5 sub_141237bc0
 *   0x1411e6818 sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64ed0 "crypto\\x509\\x_pubkey.c"
 * interface:
 *   signature: i32@rax sub_1411e67d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e67d0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1411e67d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141237bc0_0 * */
    uint64_t f0x8_64; /* struct s_1411e67d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e67d0_0) == 16, "");

struct s_141237bc0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e67d0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e67d0_32) == 20, "");

// 0x1411e67d0 sub_1411e67d0 (127 bytes)
// likely: the result (heuristic)
int32_t sub_1411e67d0(struct s_1411e67d0_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5;

    v1 = a6;
    v2 = a5;
    __chkstk();
    v3 = sub_141237bc0(a1->f0x0_64, a2, a3, a4);
    if ((uint32_t)v3 == 0) {
        return v3;
    }
    if (v2 != 0) {
        sub_1411e1720();
        *(uint64_u *)(a1->f0x8_64 + 8) = v2;
        *(uint32_u *)a1->f0x8_64 = v1;
        v4 = a1->f0x8_64 + 16;
        *(uint32_u *)v4 = *(uint32_u *)v4 & 0xfffffff0;
        v5 = a1->f0x8_64 + 16;
        *(uint32_u *)v5 = *(uint32_u *)v5 | 8;
    }
    return 1;
}
