/* sub_1414d8bc0 @ 0x1414d8bc0
 * 137 bytes, 8 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d8be7 sub_1413c5580
 *   0x1414d8c2d sub_14151f780
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414d8bc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414d8bc0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8bc0_1) == 16, "");

struct s_1414d8bc0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414d8bc0_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1414d8bc0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8bc0_0) == 24, "");

struct s_1414d8bc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8bc0_32) == 28, "");

struct s_1414d8bc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8bc0_33) == 28, "");

struct s_1414d8bc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8bc0_34) == 28, "");

// 0x1414d8bc0 sub_1414d8bc0 (137 bytes)
// likely: that there is no result (heuristic)
void sub_1414d8bc0(struct s_1414d8bc0_0 *a1, struct s_1414d8bc0_1 *a2)
{
    struct s_1414d8bc0_32 *v1, *v2;
    uint32_t v3, v8;
    void *v4;
    uint64_t v5;
    struct s_1414d8bc0_33 *v6;
    struct s_1414d8bc0_34 *v7;

    v1 = *(ptr_u *)a2->f0x0_64;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = (struct s_1414d8bc0_32 *)a1->f0x0_64;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_1413c5580(v2);
    }
    a1->f0x0_64 = (uint64_t)v1;
    v4 = (void *)a2->f0x8_64;
    v5 = v4 == NULL ? 0 : (uint64_t)v4 + 8;
    v6 = *(ptr_u *)v5;
    if (v6 != NULL) {
        v6->f0x18_32 = (v6->f0x18_32 + 1) & 0x8fffffff;
    }
    v7 = (struct s_1414d8bc0_34 *)a1->f0x10_64;
    if (v7 != NULL) {
        v8 = v7->f0x18_32;
        if ((v8 & 0x3ffffff) != 0) {
            v7->f0x18_32 = v8 - 1;
            sub_14151f780(v7);
        }
    }
    a1->f0x10_64 = *(uint64_u *)v5;
    return;
}
