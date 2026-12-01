/* sub_1418f7a80 @ 0x1418f7a80
 * 429 bytes, 20 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f7ab8 sub_1418fba90
 *   0x1418f7b17 sub_1418fb6e0
 *   0x1418f7b29 sub_1418fa570
 *   0x1418f7b57 sub_1418fa400
 *   0x1418f7b69 sub_1418f9330
 *   0x1418f7bbc sub_1418f9180
 *   0x1418f7bce sub_1418f8780
 *   0x1418f7bfc sub_1418f8630
 *   0x1418f7c0e sub_1418f7c90
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1418f7a80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418f7a80_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1418f7a80_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64; /* struct s_1418f7a80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f7a80_3) == 40, "");

struct s_1418f7a80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64; /* struct s_1418f7a80_3 * */
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint64_t f0x34_64;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f7a80_0) == 64, "");

struct s_1418fba90_1; /* likely: accessed elsewhere (types.h) */

struct s_1418fba90_2; /* likely: accessed elsewhere (types.h) */

struct s_1418f7a80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_1418f8780_1 * */
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f7a80_32) == 48, "");

struct s_1418f8780_1; /* likely: accessed elsewhere (types.h) */

// 0x1418f7a80 sub_1418f7a80 (429 bytes)
// likely: the result (heuristic)
int8_t sub_1418f7a80(struct s_1418f7a80_0 *a1, struct s_1418fba90_1 *a2, struct s_1418fba90_2 *a3, struct s_1418f7a80_3 *a4)
{
    uint64_t v1;
    uint32_t v2;
    struct s_1418f7a80_32 *v3, *v7, *v11, *v14;
    struct s_1418f8780_1 *v4, *v8, *v12, *v15;
    void *v5, *v9, *v13, *v16;
    uint8_t v6, v10;

    a1->f0x10_64 = (uint64_t)a4;
    if (a4 == NULL) {
        return 0;
    }
    v1 = a4->f0x8_64;
    a1->f0x18_64 = v1;
    if (v1 == 0) {
        return 0;
    }
    if ((uint32_t)sub_1418fba90(a1, a2, a3) != 0) {
        return 1;
    }
    v2 = a4->f0x10_32;
    if (((uint8_t)~(v2 >> 1) & 1) == 0) {
        if (((uint8_t)v2 & 1) == 0) {
            v3 = (struct s_1418f7a80_32 *)a4->f0x20_64;
            v4 = (struct s_1418f8780_1 *)v3->f0x10_64;
            v5 = (void *)v4 + ((uint64_t)v3->f0x8_32 << 5);
            if ((a1->f0x8_8 & 0x10) == 0) {
                sub_1418f9330(a1, v4, v5);
                return 1;
            }
            sub_1418fa400(a1, v4, v5);
            return 1;
        }
        v6 = a1->f0x8_8 & 0x10;
        v7 = (struct s_1418f7a80_32 *)a4->f0x20_64;
        a1->f0x28_64 = v7->f0x18_64;
        a1->f0x30_32 = v7->f0x20_32;
        a1->f0x34_64 = v7->f0x24_64;
        a1->f0x3c_32 = v7->f0x2c_32;
        v8 = (struct s_1418f8780_1 *)v7->f0x10_64;
        v9 = (void *)v8 + (uint64_t)v7->f0x8_32 * 20;
        if (v6 == 0) {
            sub_1418fa570(a1, v8, v9);
            return 1;
        }
        sub_1418fb6e0(a1, v8, v9);
        return 1;
    }
    if (((uint8_t)v2 & 1) != 0) {
        v10 = a1->f0x8_8 & 0x10;
        v11 = (struct s_1418f7a80_32 *)a4->f0x20_64;
        a1->f0x28_64 = v11->f0x18_64;
        a1->f0x30_32 = v11->f0x20_32;
        a1->f0x34_64 = v11->f0x24_64;
        a1->f0x3c_32 = v11->f0x2c_32;
        v12 = (struct s_1418f8780_1 *)v11->f0x10_64;
        v13 = (void *)v12 + (uint64_t)v11->f0x8_32 * 24;
        if (v10 == 0) {
            sub_1418f8780(a1, v12, v13);
            return 1;
        }
        sub_1418f9180(a1, v12, v13);
        return 1;
    }
    v14 = (struct s_1418f7a80_32 *)a4->f0x20_64;
    v15 = (struct s_1418f8780_1 *)v14->f0x10_64;
    v16 = (void *)v15 + (uint64_t)v14->f0x8_32 * 36;
    if ((a1->f0x8_8 & 0x10) != 0) {
        sub_1418f8630(a1, v15, v16);
        return 1;
    }
    sub_1418f7c90(a1, v15, v16);
    return 1;
}
