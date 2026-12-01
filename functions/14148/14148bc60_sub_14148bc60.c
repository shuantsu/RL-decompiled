/* sub_14148bc60 @ 0x14148bc60
 * 267 bytes, 12 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14148bd08 sub_14148bd70
 *   0x14148bd20 sub_14148bc60
 * structure: 5 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14148bc60(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141457040_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14148bc60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[112];
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148bc60_0) == 184, "");

struct s_14148bc60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148bc60_32) == 28, "");

// 0x14148bc60 sub_14148bc60 (267 bytes)
// likely: the result (heuristic)
uint64_t sub_14148bc60(struct s_14148bc60_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v9, *v10;
    struct s_14148bc60_32 *v2;
    uint32_t v3, v5, v6, v7, v11;
    uint64_t v4, v8;

    v1 = (void *)(uint64_t)(uint8_t)a2;
    v2 = (struct s_14148bc60_32 *)((uint64_t)v1 * 28 + *(uint64_u *)(a1->f0xb0_64 + ((uint64_t)a2 >> 8 << 3)));
    v3 = *(uint32_u *)((void *)v2 + 8);
    if (v3 < a1->f0xc_32) {
        return (uint64_t)v1;
    }
    v4 = a3;
    v5 = v3;
    v6 = a2;
    for (;;) {
        v7 = v2->f0xc_32;
        if (v7 < a1->f0x10_32) {
            return (uint64_t)v1;
        }
        v8 = a1->f0x20_64;
        v4 = (uint32_t)v4;
        for (; v4 < v8; v4 = v4 + 1) {
            v1 = *(ptr_u *)(a1->f0x38_64 + (v4 >> 8 << 3));
            v9 = v1 + (uint64_t)(uint8_t)v4 * 12;
            v10 = v9 + 8;
            if (*(int32_u *)v10 >= 0 && *(uint32_u *)v9 <= v5 && *(uint32_u *)(v9 + 4) <= v7) goto continue_14148bcfe;
        }
        return (uint64_t)v1;
    continue_14148bcfe:
        sub_14148bd70(a1, v6, v9);
        *(uint32_u *)v10 = *(uint32_u *)v10 | 0x80000000;
        a1->f0x8_32 = a1->f0x8_32 + 1;
        sub_14148bc60(a1, v2->f0x14_32, (uint32_t)v4) /* likely */;
        v6 = v2->f0x18_32;
        v1 = (void *)(uint64_t)(uint8_t)v6;
        v2 = (struct s_14148bc60_32 *)((uint64_t)v1 * 28 + *(uint64_u *)(a1->f0xb0_64 + ((uint64_t)v6 >> 8 << 3)));
        v11 = *(uint32_u *)((void *)v2 + 8);
        if (v11 < a1->f0xc_32) {
            return (uint64_t)v1;
        }
        v5 = v11;
    }
}
