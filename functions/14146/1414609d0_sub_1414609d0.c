/* sub_1414609d0 @ 0x1414609d0
 * 163 bytes, 8 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141460a30 sub_141460830
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414609d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141366470_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_1414609d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414609d0_0) == 42, "");

struct s_14145f830_1; /* likely: accessed elsewhere (types.h) */

struct s_1414609d0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[106];
            uint8_t f0x6a_8;
            uint8_t _pad_0x6b[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[106];
            uint16_t f0x6a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414609d0_32) == 108, "");

// 0x1414609d0 sub_1414609d0 (163 bytes)
// likely: that there is no result (heuristic)
void sub_1414609d0(struct s_1414609d0_0 *a1, struct s_14145f830_1 *a2)
{
    uint64_t v1, v2, v3;

    a1->f0x20_64 = 0;
    if (a1->f0x8_64 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(uint64_u *)(v1 + a1->f0x0_64) + 106;
            if (((*(uint8_t *)v3 >> 6) & 1) == 0) goto continue_b5;
            *(uint16_u *)v3 = *(uint16_u *)v3 & 0xffbf;
            if ((uint8_t)sub_141460830(a1, a2, v2) != 0) {
                v2 = v2 - 1;
                v1 = v1 - 16;
            }
        continue_b5:
            v2 = v2 + 1;
            v1 = v1 + 16;
        } while (v2 < a1->f0x8_64);
    }
    a1->f0x28_16 = a1->f0x28_16 + 1;
    a1->f0x20_64 = 0;
    return;
}
