/* sub_141574050 @ 0x141574050
 * 251 bytes, 10 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157406a sub_141621d70
 *   0x14157407c class_14202a4c8::class_14202a4c8
 *   0x1415740e8 sub_141658de0
 *   0x1415740f5 sub_141616fd0
 *   0x141574100 sub_14161d0f0
 *   0x14157411f sub_141650600
 *   0x141574126 sub_141650390
 *   0x14157412e sub_141561600
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141574050(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14154b240_1 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_141574050_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141574050_33 * */
    uint8_t _pad_0x88[64];
    uint64_t f0xc8_64; /* struct s_141658de0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141574050_0) == 208, "");

struct class_14202a4c8; /* likely: a class, its layout is in types.h */

struct s_141574050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141574050_32) == 36, "");

struct s_141574050_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[16];
    uint64_t f0x110_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141574050_33) == 280, "");

struct s_141658de0_0; /* likely: accessed elsewhere (types.h) */

struct s_141576ad0_1; /* likely: accessed elsewhere (types.h) */

// 0x141574050 sub_141574050 (251 bytes)
// likely: the result (heuristic)
void *sub_141574050(struct s_141574050_0 *a1, void *a2)
{
    struct class_14202a4c8 *v1;
    struct s_141574050_32 *v2;
    uint32_t v3, v8;
    struct s_141574050_33 *v4;
    struct s_141658de0_0 *v5;
    uint64_t v6, v7;
    uint32_t local_28;

    v1 = (struct class_14202a4c8 *)sub_141621d70(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_141574050_32 *)class_14202a4c8__ctor(v1, a1);
    }
    v3 = v2->f0x20_32 + 1;
    *(ptr_u *)a2 = v2;
    v2->f0x20_32 = v3 & 0x8fbfffff;
    v4 = (struct s_141574050_33 *)a1->f0x80_64;
    v5 = (struct s_141658de0_0 *)a1->f0xc8_64;
    if (v4->f0xf8_64 == 0) {
        v6 = 0;
    } else {
        v7 = v4->f0xf8_64 - 1;
        v6 = *(uint64_u *)(*(uint64_u *)(v4->f0x110_64 + (v7 >> 6 << 3)) + (uint64_t)((uint32_t)v7 & 0x3f) * 136 + 8);
    }
    sub_141658de0(v5, v6, (void *)v4 + 144);
    sub_14161d0f0(v5, sub_141616fd0(&local_28, *(uint64_u *)a2));
    v8 = local_28;
    if ((uint8_t)(v8 & 0x1f) >= 10) {
        if (((uint8_t)(v8 >> 9) & 1) == 0) {
            sub_141650390(&local_28);
        } else {
            sub_141650600(&local_28);
        }
    }
    sub_141561600(*(uint64_u *)a2);
    return a2;
}
