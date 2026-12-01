/* sub_1414968b0 @ 0x1414968b0
 * 306 bytes, 6 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414968ef sub_14148d5f0
 *   0x141496911 sub_141477480
 *   0x14149691f (indirect)
 *   0x141496964 sub_141494b40
 *   0x141496982 (indirect)
 *   0x141496997 sub_1414983d0
 *   0x1414969b0 (indirect)
 *   0x1414969c2 sub_1414983d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414968b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cbf6b0_1 (likely: the first parameter of 64 functions, structs.tsv)
 */
struct s_1414968b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1414968b0_32 * */
    uint8_t _pad_0x20[88];
    uint8_t f0x78_8;
    uint8_t _pad_0x79[127];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414968b0_0) == 249, "");

struct s_1414968b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14148d5f0_0 * */
    uint8_t _pad_0x18[137];
    uint8_t f0xa1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414968b0_32) == 162, "");

struct s_14148d5f0_0; /* likely: accessed elsewhere (types.h) */

struct s_141477480_0; /* likely: accessed elsewhere (types.h) */

struct s_1414968b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[20];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414968b0_33) == 57, "");

// 0x1414968b0 sub_1414968b0 (306 bytes)
// likely: that there is no result (heuristic)
void sub_1414968b0(struct s_1414968b0_0 *a1, uint64_t a2, uint64_t a3, int32_t a4)
{
    uint8_t v1, v3, v8, v10;
    struct s_141477480_0 *v2;
    uint32_t v4;
    struct s_1414968b0_33 *v5;
    uint64_t v6, v7, v9, v11;

    v1 = a1->f0xf8_8;
    a1->f0x78_8 = 1;
    if (v1 <= 9) {
        v2 = (struct s_141477480_0 *)sub_14148d5f0(*(uint64_u *)(a1->f0x18_64 + 16));
        v3 = a1->f0xf8_8;
        v4 = *(uint32_u *)((void *)a1 + ((uint64_t)v3 << 2) + 208);
        a1->f0xf8_8 = v3 + 1;
        v5 = (struct s_1414968b0_33 *)sub_141477480(v2, v4);
        v6 = VCALL(a1, 1)(a1) /* likely */;
        v5->f0x10_64 = a2;
        v5->f0x0_64 = v6;
        v5->f0x8_64 = a3;
        v7 = ((int64_t)a4 << 4) + (uint64_t)a1;
        v5->f0x2c_32 = *(uint32_u *)(v7 + 124);
        v5->f0x30_32 = *(uint32_u *)(v7 + 128);
        v5->f0x34_32 = *(uint32_u *)(v7 + 132);
        v5->f0x38_8 = *(uint8_t *)(v7 + 136);
        sub_141494b40(*(uint64_u *)(a1->f0x18_64 + 16));
        if (a3 != 0) {
            v8 = *(uint8_t *)(a1->f0x18_64 + 161) & 1;
            v9 = VCALL(a1, 1)(a1, v5) /* likely */;
            sub_1414983d0(a1->f0x18_64, a2 + v9 + a3, 0, v8);
            v10 = *(uint8_t *)(a1->f0x18_64 + 161) & 1;
            v11 = VCALL(a1, 1)(a1) /* likely */;
            sub_1414983d0(a1->f0x18_64, a2 + v11, 0, v10);
        }
    }
    return;
}
