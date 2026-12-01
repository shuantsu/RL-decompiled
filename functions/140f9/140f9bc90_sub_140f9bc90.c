/* sub_140f9bc90 @ 0x140f9bc90
 * 181 bytes, 12 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f9bcdc sub_140f9ab20
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_140f9bc90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f9ab20_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f9bc90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9bc90_1) == 20, "");

struct s_140f9bc90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9bc90_0) == 20, "");

// 0x140f9bc90 sub_140f9bc90 (181 bytes)
// likely: the result (heuristic)
int8_t sub_140f9bc90(struct s_140f9bc90_0 *a1, struct s_140f9bc90_1 *a2, void *a3)
{
    uint32_t v1, v3, v4;
    int64_t v2, v6;
    uint64_t v5;
    void *v7;

    *(uint8_t *)a3 = 0;
    v1 = a1->f0x8_32;
    if (v1 == 0) {
        sub_140f9ab20(a1, v1, /*out rax*/ &v2);
    } else {
        v2 = a1->f0x10_32;
        if ((float)v2 / (float)(int64_t)(uint64_t)v1 > 0.9f) {
            sub_140f9ab20(a1, v1, /*out rax*/ &v2);
        }
    }
    v3 = a1->f0x8_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = a2->f0x10_32;
    v5 = (uint64_t)(v4 % v3) << 3;
    v6 = *(uint64_u *)(a1->f0x0_64 + v5);
    v2 = v6;
    while (v2 != 0) {
        if (*(uint32_u *)(v2 + 16) == v4) {
            *(uint8_t *)a3 = 1;
            return 0;
        }
        v2 = *(uint64_u *)(v2 + 8);
    }
    a2->f0x8_64 = v6;
    v7 = (void *)a1->f0x0_64;
    *(ptr_u *)(v7 + v5) = a2;
    a1->f0x10_32 = a1->f0x10_32 + 1;
    return 1;
}
