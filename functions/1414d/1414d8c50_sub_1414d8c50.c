/* sub_1414d8c50 @ 0x1414d8c50
 * 93 bytes, 6 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d8c92 sub_14151f780
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414d8c50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414d8c50_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1414d8c50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8c50_1) == 16, "");

struct s_1414d8c50_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1414d8c50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8c50_0) == 16, "");

struct s_1414d8c50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8c50_32) == 28, "");

struct s_1414d8c50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8c50_33) == 28, "");

// 0x1414d8c50 sub_1414d8c50 (93 bytes)
// likely: the result (heuristic)
struct s_1414d8c50_0 *sub_1414d8c50(struct s_1414d8c50_0 *a1, struct s_1414d8c50_1 *a2)
{
    struct s_1414d8c50_32 *v1;
    struct s_1414d8c50_33 *v2;
    uint32_t v3;

    a1->f0x0_32 = a2->f0x0_32;
    v1 = (struct s_1414d8c50_32 *)a2->f0x8_64;
    if (v1 != NULL) {
        v1->f0x18_32 = (v1->f0x18_32 + 1) & 0x8fffffff;
    }
    v2 = (struct s_1414d8c50_33 *)a1->f0x8_64;
    if (v2 != NULL) {
        v3 = v2->f0x18_32;
        if ((v3 & 0x3ffffff) != 0) {
            v2->f0x18_32 = v3 - 1;
            sub_14151f780(v2);
        }
    }
    a1->f0x8_64 = a2->f0x8_64;
    return a1;
}
