/* sub_1416e4830 @ 0x1416e4830
 * 229 bytes, 9 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e48a3 sub_1416ef210
 *   0x1416e48f4 sub_1416f6810
 *   0x1416e48fe sub_1416f5a20
 *   0x1416e4908 sub_1416f59e0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416e4830(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416e4830_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[64];
    uint64_t f0x140_64;
    uint8_t _pad_0x148[104];
    uint64_t f0x1b0_64;
    uint8_t _pad_0x1b8[1184];
    uint8_t f0x658_8;
    uint8_t _pad_0x659[2];
    uint8_t f0x65b_8;
    uint8_t _pad_0x65c[932];
    uint32_t f0xa00_32;
    uint8_t _pad_0xa04[1179];
    uint8_t f0xe9f_8;
    uint8_t _pad_0xea0[504];
    uint64_t f0x1098_64;
    uint8_t _pad_0x10a0[8];
    uint64_t f0x10a8_64;
    uint8_t _pad_0x10b0[1131];
    uint8_t f0x151b_8;
    uint8_t f0x151c_8;
    uint8_t _pad_0x151d[2];
    uint8_t f0x151f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e4830_0) == 5408, "");

struct s_1416e4830_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1016];
    uint8_t f0x3f8_8;
    uint8_t _pad_0x3f9[55];
    uint64_t f0x430_64; /* struct s_1416e4830_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e4830_1) == 1080, "");

struct s_1416e4830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e4830_32) == 132, "");

struct s_1416ef210_0; /* likely: accessed elsewhere (types.h) */

// 0x1416e4830 sub_1416e4830 (229 bytes)
// likely: the result (heuristic)
int32_t sub_1416e4830(struct s_1416e4830_0 *a1, struct s_1416e4830_1 *a2)
{
    uint8_t v1;
    struct s_1416ef210_0 *v2;
    uint128_t v3;
    uint8_t local_18[16];

    if (a2 != NULL) {
        a2->f0x3f8_8 = 0;
        if (a1->f0x151b_8 != 0 && (*(uint32_u *)(a2->f0x430_64 + 128) & 0x1000) == 0) {
            a1->f0x151b_8 = 0;
        }
    }
    v1 = a1->f0xe9f_8;
    a1->f0x151f_8 = 0;
    a1->f0x151c_8 = 0;
    if (v1 == 0) {
        if (a1->f0xa00_32 == 6) {
            a1->f0xa00_32 = 1;
        }
    } else {
        a1->f0xa00_32 = 6;
    }
    v2 = (struct s_1416ef210_0 *)sub_1416ef210(local_18);
    *(uint128_u *)((void *)a1 + 280) = *(uint128_u *)v2;
    v3 = *(uint128_u *)v2;
    a1->f0x658_8 = 1;
    a1->f0xf8_64 = 0;
    *(uint128_u *)((void *)a1 + 296) = v3;
    a1->f0x1b0_64 = a1->f0x10a8_64;
    a1->f0x140_64 = a1->f0x1098_64;
    a1->f0x65b_8 = 0;
    sub_1416f6810(a1);
    sub_1416f5a20(a1, 0);
    sub_1416f59e0(a1, 0);
    return 0;
}
