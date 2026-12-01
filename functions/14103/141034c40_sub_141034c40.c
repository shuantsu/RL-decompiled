/* sub_141034c40 @ 0x141034c40
 * 268 bytes, 14 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141034c81 sub_141033700
 *   0x141034ce0 sub_141033700
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141034c40(i64 a0@rcx, i8 a1@rdx, i32 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141034260_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141034c40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141034c40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141034c40_0) == 24, "");

struct s_141034c40_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141034c40_32) == 6, "");

struct s_141034c40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141034c40_33) == 12, "");

struct s_141034c40_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141034c40_34) == 6, "");

// 0x141034c40 sub_141034c40 (268 bytes)
// likely: the result (heuristic)
int8_t sub_141034c40(struct s_141034c40_0 *a1, uint8_t a2, uint32_t a3, uint8_t a4)
{
    uint8_t v1, v6, v8, v12;
    void *v2;
    bool v3;
    struct s_141034c40_32 *v4;
    uint32_t v5, v11;
    struct s_141034c40_33 *v7, *v13;
    uint64_t v9;
    struct s_141034c40_34 *v10;

    v1 = 0;
    v2 = (void *)a1->f0x8_64;
    v3 = a3 != 0;
    if (v2 != NULL) {
        v4 = (struct s_141034c40_32 *)sub_141033700(v2 + 32, a2, v3);
        if (v4 != NULL && v4->f0x4_8 == 0) {
            v5 = v4->f0x0_32;
            v4->f0x0_32 = a3;
            v6 = v4->f0x5_8;
            v4->f0x5_8 = a4;
            v1 = (v6 != a4) | (v5 != a3);
        }
    }
    v7 = (struct s_141034c40_33 *)a1->f0x10_64;
    if (v7 == NULL) {
        v8 = v1;
    } else {
        v9 = v7->f0x0_64;
        if (v9 == ((uint64_t)v7->f0x8_32 << 4) + v9) {
            return v1;
        }
        do {
            v10 = (struct s_141034c40_34 *)sub_141033700(*(uint64_u *)(v9 + 8) + 32, a2, v3);
            if (v10 != NULL && v10->f0x4_8 == 0) {
                v11 = v10->f0x0_32;
                v10->f0x0_32 = a3;
                v12 = v10->f0x5_8;
                v10->f0x5_8 = a4;
                v1 = (v12 != a4) | ((v11 != a3) | v1);
            }
            v13 = (struct s_141034c40_33 *)a1->f0x10_64;
            v9 = v9 + 16;
        } while (v9 != ((uint64_t)v13->f0x8_32 << 4) + v13->f0x0_64);
        v8 = v1;
    }
    return v8;
}
