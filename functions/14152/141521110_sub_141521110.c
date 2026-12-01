/* sub_141521110 @ 0x141521110
 * 253 bytes, 15 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141521160 sub_1413c5580
 *   0x141521176 sub_141520f50
 *   0x1415211c7 sub_14151f780
 *   0x1415211d5 sub_1413c5580
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141521110(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414d0a60_2 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_141521110_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_141521110_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521110_2) == 240, "");

struct s_141521110_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141521110_37 * */
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521110_1) == 17, "");

struct s_141521110_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_141521110_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521110_0) == 16, "");

struct s_141521110_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141521110_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521110_32) == 48, "");

struct s_141521110_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141521110_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521110_33) == 32, "");

struct s_141521110_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64; /* struct s_141521110_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521110_34) == 320, "");

struct s_141521110_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521110_35) == 28, "");

struct s_141521110_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521110_36) == 28, "");

struct s_141521110_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521110_37) == 28, "");

// 0x141521110 sub_141521110 (253 bytes)
// likely: the result (heuristic)
struct s_141521110_1 *sub_141521110(struct s_141521110_0 *a1, struct s_141521110_1 *a2, struct s_141521110_2 *a3)
{
    struct s_141521110_35 *v1;
    struct s_141521110_36 *v2;
    uint32_t v3, v7, v8;
    struct s_141521110_32 *v4;
    struct s_141521110_37 *v5;
    bool v6;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (a3 == NULL || a1->f0x0_8 != 11) {
        a2->f0x10_8 = 0;
        a2->f0x0_64 = 0;
        a2->f0x8_64 = 0;
    } else {
        v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0xe8_64 + 40) + 24) + 312);
        v1->f0x18_32 = v1->f0x18_32 + 1;
        v2 = (struct s_141521110_36 *)a1->f0x8_64;
        v2->f0x18_32 = v2->f0x18_32 + 1;
        v3 = v1->f0x18_32;
        v1->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_1413c5580(v1);
        }
        v4 = (struct s_141521110_32 *)a3->f0xe8_64;
        shadow_2 = (uint64_t)v2;
        v5 = (struct s_141521110_37 *)sub_141520f50(v4, &shadow_2);
        v6 = v5 == NULL;
        if (!v6) {
            v5->f0x18_32 = (v5->f0x18_32 + 1) & 0x8fffffff;
        }
        a2->f0x10_8 = 0;
        a2->f0x0_64 = (uint64_t)v5;
        if (!v6) {
            v5->f0x18_32 = (v5->f0x18_32 + 1) & 0x8fffffff;
        }
        a2->f0x8_64 = 0;
        if (!v6) {
            v7 = v5->f0x18_32;
            if ((v7 & 0x3ffffff) != 0) {
                v5->f0x18_32 = v7 - 1;
                sub_14151f780(v5);
            }
        }
        v8 = v2->f0x18_32;
        v2->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_1413c5580(v2);
            return a2;
        }
    }
    return a2;
}
