/* sub_14181c200 @ 0x14181c200
 * 245 bytes, 13 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14181c25c sub_14181f0b0
 *   0x14181c288 sub_14181f0b0
 *   0x14181c2b7 sub_14181f0b0
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14181c200(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141819920_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14181c200_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
    uint64_t f0xe8_64; /* pointer */
    uint8_t _pad_0xf0[8];
    uint64_t f0xf8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181c200_0) == 256, "");

struct s_14181f0b0_1; /* likely: accessed elsewhere (types.h) */

struct s_14181c200_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[111];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181c200_32) == 153, "");

struct s_14181c200_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181c200_33) == 153, "");

struct s_14181c200_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181c200_34) == 16, "");

struct s_14181f0b0_0; /* likely: accessed elsewhere (types.h) */

// 0x14181c200 sub_14181c200 (245 bytes)
// likely: the result (heuristic)
int8_t sub_14181c200(struct s_14181c200_0 *a1, struct s_14181f0b0_1 *a2, uint32_t a3)
{
    int64_t v1, v10, v13;
    void *v2;
    uint32_t v3, v12;
    struct s_14181c200_32 *v4;
    uint64_t v5, v6, v9, v11;
    struct s_14181c200_33 *v7;
    struct s_14181c200_34 *v8;

    v1 = a1->f0xe8_64 - a1->f0xe0_64;
    if ((uint32_t)((uint64_t)v1 >> 3) != 0) {
        v2 = (void *)a1->f0xe8_64;
        v3 = v1 >> 3;
        do {
            v2 = v2 - 8;
            v4 = *(ptr_u *)v2;
            if ((v4->f0x28_8 & 1) == 0) break;
            if (v4->f0x98_8 != 0) {
                v5 = sub_14181f0b0(v4, a2);
                if ((uint8_t)v5 != 0) {
                    return 0;
                }
            }
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    v5 = a1->f0xe0_64;
    v6 = (uint64_t)a3 << 3;
    v7 = *(ptr_u *)(v6 + v5);
    if (v7->f0x98_8 == 0) {
        return 0;
    }
    v5 = sub_14181f0b0(v7, a2);
    if ((uint8_t)v5 == 0) {
        return 0;
    }
    v8 = *(ptr_u *)(v6 + a1->f0xf8_64);
    v9 = v8->f0x0_64;
    v10 = v8->f0x8_64 - v9;
    if ((uint32_t)((uint64_t)v10 >> 3) == 0) {
    } else {
        v11 = 0;
        do {
            v5 = sub_14181f0b0(*(uint64_u *)(v9 + (v11 << 3)), a2);
            if ((uint8_t)v5 != 0) {
                return 0;
            }
            v9 = v8->f0x0_64;
            v12 = (uint32_t)v11 + 1;
            v13 = v8->f0x8_64 - v9;
            v11 = v12;
        } while (v12 < (uint32_t)((uint64_t)v13 >> 3));
    }
    return 1;
}
