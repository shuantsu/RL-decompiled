/* sub_14192ae20 @ 0x14192ae20
 * 444 bytes, 20 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14192ae67 sub_14192cb80
 *   0x14192aec6 sub_14192c590
 *   0x14192aed8 sub_14192c1e0
 *   0x14192af06 sub_14192bf30
 *   0x14192af18 sub_14192bbd0
 *   0x14192af6b sub_14192b8f0
 *   0x14192af7d sub_14192b5b0
 *   0x14192afab sub_14192b330
 *   0x14192afbd sub_14192b050
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14192ae20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14192ae20_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14192ae20_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64; /* struct s_14192ae20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192ae20_3) == 40, "");

struct s_14192ae20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64; /* struct s_14192ae20_3 * */
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint64_t f0x34_64;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192ae20_0) == 64, "");

struct s_14192cb80_1; /* likely: accessed elsewhere (types.h) */

struct s_14192cb80_2; /* likely: accessed elsewhere (types.h) */

struct s_14192ae20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_14192b5b0_1 * */
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192ae20_32) == 48, "");

struct s_14192b5b0_1; /* likely: accessed elsewhere (types.h) */

struct s_14192cb80_3; /* likely: accessed elsewhere (types.h) */

// 0x14192ae20 sub_14192ae20 (444 bytes)
// likely: the result (heuristic)
int8_t sub_14192ae20(struct s_14192ae20_0 *a1, struct s_14192cb80_1 *a2, struct s_14192cb80_2 *a3, struct s_14192ae20_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_14192cb80_3 *v1;
    uint64_t v2, v3;
    uint32_t v4;
    struct s_14192ae20_32 *v5, *v9, *v13, *v16;
    struct s_14192b5b0_1 *v6, *v10, *v14, *v17;
    void *v7, *v11, *v15, *v18;
    uint8_t v8, v12;

    v1 = (struct s_14192cb80_3 *)a5;
    v2 = a6;
    a1->f0x10_64 = (uint64_t)a4;
    if (a4 == NULL) {
        return 0;
    }
    v3 = a4->f0x8_64;
    a1->f0x18_64 = v3;
    if (v3 == 0) {
        return 0;
    }
    if ((uint32_t)sub_14192cb80(a1, a2, a3, v1, v2) != 0) {
        return 1;
    }
    v4 = a4->f0x10_32;
    if (((uint8_t)~(v4 >> 1) & 1) == 0) {
        if (((uint8_t)v4 & 1) == 0) {
            v5 = (struct s_14192ae20_32 *)a4->f0x20_64;
            v6 = (struct s_14192b5b0_1 *)v5->f0x10_64;
            v7 = (void *)v6 + ((uint64_t)v5->f0x8_32 << 5);
            if ((a1->f0x8_8 & 0x10) == 0) {
                sub_14192bbd0(a1, v6, v7);
                return 1;
            }
            sub_14192bf30(a1, v6, v7);
            return 1;
        }
        v8 = a1->f0x8_8 & 0x10;
        v9 = (struct s_14192ae20_32 *)a4->f0x20_64;
        a1->f0x28_64 = v9->f0x18_64;
        a1->f0x30_32 = v9->f0x20_32;
        a1->f0x34_64 = v9->f0x24_64;
        a1->f0x3c_32 = v9->f0x2c_32;
        v10 = (struct s_14192b5b0_1 *)v9->f0x10_64;
        v11 = (void *)v10 + (uint64_t)v9->f0x8_32 * 20;
        if (v8 == 0) {
            sub_14192c1e0(a1, v10, v11);
            return 1;
        }
        sub_14192c590(a1, v10, v11);
        return 1;
    }
    if (((uint8_t)v4 & 1) != 0) {
        v12 = a1->f0x8_8 & 0x10;
        v13 = (struct s_14192ae20_32 *)a4->f0x20_64;
        a1->f0x28_64 = v13->f0x18_64;
        a1->f0x30_32 = v13->f0x20_32;
        a1->f0x34_64 = v13->f0x24_64;
        a1->f0x3c_32 = v13->f0x2c_32;
        v14 = (struct s_14192b5b0_1 *)v13->f0x10_64;
        v15 = (void *)v14 + (uint64_t)v13->f0x8_32 * 24;
        if (v12 == 0) {
            sub_14192b5b0(a1, v14, v15);
            return 1;
        }
        sub_14192b8f0(a1, v14, v15);
        return 1;
    }
    v16 = (struct s_14192ae20_32 *)a4->f0x20_64;
    v17 = (struct s_14192b5b0_1 *)v16->f0x10_64;
    v18 = (void *)v17 + (uint64_t)v16->f0x8_32 * 36;
    if ((a1->f0x8_8 & 0x10) != 0) {
        sub_14192b330(a1, v17, v18);
        return 1;
    }
    sub_14192b050(a1, v17, v18);
    return 1;
}
