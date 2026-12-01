/* sub_1414d8980 @ 0x1414d8980
 * 133 bytes, 8 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d89a7 sub_1413c5580
 *   0x1414d89e8 sub_14151f780
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414d8980(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414d8980_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1414d8980_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8980_1) == 16, "");

struct s_1414d8980_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414d8980_32 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1414d8980_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8980_0) == 24, "");

struct s_1414d8980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8980_32) == 28, "");

struct s_1414d8980_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1414d8980_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8980_33) == 16, "");

struct s_1414d8980_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8980_34) == 28, "");

struct s_1414d8980_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8980_35) == 28, "");

// 0x1414d8980 sub_1414d8980 (133 bytes)
// likely: that there is no result (heuristic)
void sub_1414d8980(struct s_1414d8980_0 *a1, struct s_1414d8980_1 *a2)
{
    struct s_1414d8980_32 *v1, *v2;
    uint32_t v3, v7;
    struct s_1414d8980_33 *v4;
    struct s_1414d8980_34 *v5;
    struct s_1414d8980_35 *v6;

    v1 = *(ptr_u *)a2->f0x0_64;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = (struct s_1414d8980_32 *)a1->f0x0_64;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_1413c5580(v2);
    }
    a1->f0x0_64 = (uint64_t)v1;
    v4 = (struct s_1414d8980_33 *)a2->f0x8_64;
    a1->f0x8_64 = v4->f0x0_64;
    v5 = (struct s_1414d8980_34 *)v4->f0x8_64;
    if (v5 != NULL) {
        v5->f0x18_32 = (v5->f0x18_32 + 1) & 0x8fffffff;
    }
    v6 = (struct s_1414d8980_35 *)a1->f0x10_64;
    if (v6 != NULL) {
        v7 = v6->f0x18_32;
        if ((v7 & 0x3ffffff) != 0) {
            v6->f0x18_32 = v7 - 1;
            sub_14151f780(v6);
        }
    }
    a1->f0x10_64 = v4->f0x8_64;
    return;
}
