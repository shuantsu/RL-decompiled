/* sub_1419248f0 @ 0x1419248f0
 * 508 bytes, 20 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14192493c sub_1419260b0
 *   0x1419249a9 sub_141925e70
 *   0x1419249c0 sub_1419259f0
 *   0x1419249f3 sub_141925870
 *   0x141924a0a sub_1419254a0
 *   0x141924a62 sub_141925280
 *   0x141924a79 sub_141924f20
 *   0x141924aac sub_141924dc0
 *   0x141924ac3 sub_141924b20
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1419248f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419248f0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_1419248f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64; /* struct s_1419248f0_33 * */
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint64_t f0x34_64;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419248f0_0) == 64, "");

struct s_1419260b0_2; /* likely: accessed elsewhere (types.h) */

struct s_1419248f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141924f20_1 * */
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419248f0_32) == 48, "");

struct s_141924f20_1; /* likely: accessed elsewhere (types.h) */

struct s_1419248f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64; /* struct s_1419248f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419248f0_33) == 40, "");

// 0x1419248f0 sub_1419248f0 (508 bytes)
// likely: the result (heuristic)
int8_t sub_1419248f0(struct s_1419248f0_0 *a1, void *a2, struct s_1419260b0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v3;
    struct s_1419248f0_33 *v2;
    uint32_t v4, v5;
    struct s_1419248f0_32 *v6, *v10, *v14, *v17;
    struct s_141924f20_1 *v7, *v11, *v15, *v18;
    void *v8, *v12, *v16, *v19;
    uint8_t v9, v13;

    v1 = a6;
    v2 = (struct s_1419248f0_33 *)a5;
    a1->f0x10_64 = (uint64_t)v2;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x8_64;
    a1->f0x18_64 = v3;
    if (v3 == 0) {
        return 0;
    }
    if ((uint32_t)sub_1419260b0(a1, a2, a3, a4, v1) != 0) {
        return 1;
    }
    v4 = v2->f0x10_32;
    v5 = ((uint32_t)1 << ((uint8_t)a4 & 0x1f)) - 1;
    if (((uint8_t)~(v4 >> 1) & 1) == 0) {
        if (((uint8_t)v4 & 1) == 0) {
            v6 = (struct s_1419248f0_32 *)v2->f0x20_64;
            v7 = (struct s_141924f20_1 *)v6->f0x10_64;
            v8 = (void *)v7 + ((uint64_t)v6->f0x8_32 << 5);
            if ((a1->f0x8_8 & 0x10) == 0) {
                sub_1419254a0(a1, v7, v8, v5);
                return 1;
            }
            sub_141925870(a1, v7, v8, v5);
            return 1;
        }
        v9 = a1->f0x8_8 & 0x10;
        v10 = (struct s_1419248f0_32 *)v2->f0x20_64;
        a1->f0x28_64 = v10->f0x18_64;
        a1->f0x30_32 = v10->f0x20_32;
        a1->f0x34_64 = v10->f0x24_64;
        a1->f0x3c_32 = v10->f0x2c_32;
        v11 = (struct s_141924f20_1 *)v10->f0x10_64;
        v12 = (void *)v11 + (uint64_t)v10->f0x8_32 * 20;
        if (v9 == 0) {
            sub_1419259f0(a1, v11, v12, v5);
            return 1;
        }
        sub_141925e70(a1, v11, v12, v5);
        return 1;
    }
    if (((uint8_t)v4 & 1) != 0) {
        v13 = a1->f0x8_8 & 0x10;
        v14 = (struct s_1419248f0_32 *)v2->f0x20_64;
        a1->f0x28_64 = v14->f0x18_64;
        a1->f0x30_32 = v14->f0x20_32;
        a1->f0x34_64 = v14->f0x24_64;
        a1->f0x3c_32 = v14->f0x2c_32;
        v15 = (struct s_141924f20_1 *)v14->f0x10_64;
        v16 = (void *)v15 + (uint64_t)v14->f0x8_32 * 24;
        if (v13 == 0) {
            sub_141924f20(a1, v15, v16, v5);
            return 1;
        }
        sub_141925280(a1, v15, v16, v5);
        return 1;
    }
    v17 = (struct s_1419248f0_32 *)v2->f0x20_64;
    v18 = (struct s_141924f20_1 *)v17->f0x10_64;
    v19 = (void *)v18 + (uint64_t)v17->f0x8_32 * 36;
    if ((a1->f0x8_8 & 0x10) != 0) {
        sub_141924dc0(a1, v18, v19, v5);
        return 1;
    }
    sub_141924b20(a1, v18, v19, v5);
    return 1;
}
