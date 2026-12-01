/* sub_141514c70 @ 0x141514c70
 * 257 bytes, 13 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141514d34 sub_141513a60
 *   0x141514d42 sub_1414d6820
 *   0x141514d5e sub_14151f780
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141514c70(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c8630_0 (likely: the first parameter of 58 functions, structs.tsv)
 */
struct s_141514c70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_141514c70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514c70_0) == 240, "");

struct s_141514c70_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514c70_1) == 1, "");

struct s_141514c70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141514c70_33 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514c70_32) == 104, "");

struct s_141514c70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514c70_33) == 32, "");

struct s_141514c70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514c70_34) == 28, "");

// 0x141514c70 sub_141514c70 (257 bytes)
// likely: the result (heuristic)
struct s_141514c70_1 *sub_141514c70(struct s_141514c70_0 *a1, struct s_141514c70_1 *a2, uint32_t a3)
{
    uint32_t v1, v3, v8;
    uint64_t v2, v5;
    uint8_t v4;
    struct s_141514c70_32 *v6;
    struct s_141514c70_34 *v7;

    v1 = (a1->f0x30_32 << 5) - 32 + (uint32_t)((a1->f0x8_64 - a1->f0x10_64) >> 5);
    if (a3 > v1) {
        v2 = 0;
    } else {
        v3 = v1 - a3;
        v2 = ((uint64_t)(v3 & 0x1f) << 5) + *(uint64_u *)(a1->f0x28_64 + ((uint64_t)v3 >> 5 << 3));
    }
    v4 = *(uint8_t *)v2;
    if (v4 == 2) {
        v5 = 352;
    } else if (v4 == 5) {
        v5 = 336;
    } else {
        if ((uint8_t)(v4 - 3) > 1) {
            a2->f0x0_8 = 0;
            return a2;
        }
        v5 = 344;
    }
    v6 = (struct s_141514c70_32 *)a1->f0xe8_64;
    v7 = (struct s_141514c70_34 *)sub_141513a60(a1, v6->f0x60_64, *(uint64_u *)(v6->f0x28_64 + 24) + v5, 1, (a1->f0x30_32 << 5) - 32 + (uint32_t)((a1->f0x8_64 - a1->f0x10_64) >> 5) - a3) /* likely */;
    sub_1414d6820(a2, v7);
    if (v7 != NULL) {
        v8 = v7->f0x18_32;
        if ((v8 & 0x3ffffff) != 0) {
            v7->f0x18_32 = v8 - 1;
            sub_14151f780(v7);
        }
    }
    return a2;
}
