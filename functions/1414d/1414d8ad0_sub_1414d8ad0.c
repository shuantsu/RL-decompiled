/* sub_1414d8ad0 @ 0x1414d8ad0
 * 86 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d8af7 sub_1413c5580
 *   0x1414d8b0a sub_1414d8df0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414d8ad0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414d8ad0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1414d8ad0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8ad0_1) == 16, "");

struct s_1414d8ad0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414d8ad0_32 * */
    uint8_t _pad_0x8[1];
    uint8_t f0x9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8ad0_0) == 10, "");

struct s_1414d8ad0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8ad0_32) == 28, "");

struct s_1414d8ad0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8ad0_33) == 2, "");

// 0x1414d8ad0 sub_1414d8ad0 (86 bytes)
// likely: that there is no result (heuristic)
void sub_1414d8ad0(struct s_1414d8ad0_0 *a1, struct s_1414d8ad0_1 *a2)
{
    struct s_1414d8ad0_32 *v1, *v2;
    uint32_t v3;
    struct s_1414d8ad0_33 *v4;

    v1 = *(ptr_u *)a2->f0x0_64;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = (struct s_1414d8ad0_32 *)a1->f0x0_64;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_1413c5580(v2);
    }
    a1->f0x0_64 = (uint64_t)v1;
    v4 = (struct s_1414d8ad0_33 *)a2->f0x8_64;
    sub_1414d8df0((void *)a1 + 8, v4);
    a1->f0x9_8 = v4->f0x1_8;
    return;
}
