/* sub_1414c7070 @ 0x1414c7070
 * 185 bytes, 11 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414c70ba sub_14151fb90
 *   0x1414c7119 sub_14151f780
 * tail calls:
 *   sub_1414c6630
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414c7070(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c5c90_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1414c7070_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1414c7070_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c7070_0) == 16, "");

struct s_1414c7070_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1414c7070_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c7070_1) == 104, "");

struct s_1414c7070_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414c7070_32 * */
    uint64_t f0x10_64; /* struct s_1414c7070_32 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c7070_32) == 28, "");

// 0x1414c7070 sub_1414c7070 (185 bytes)
// likely: that there is no result (heuristic)
void sub_1414c7070(struct s_1414c7070_0 *a1, struct s_1414c7070_1 *a2)
{
    uint8_t v1;
    struct s_1414c7070_32 *v2;

    v1 = a1->f0x0_8;
    if (v1 == 8) {
        sub_1414c6630((void *)a1 + 8, a2); return;
    }
    if (v1 == 6) {
        v2 = (struct s_1414c7070_32 *)a1->f0x8_64;
        if (v2 != NULL) goto L_b6;
    }
    if (v1 != 9) {
        return;
    }
    v2 = (struct s_1414c7070_32 *)a1->f0x8_64;
L_b6:
    v2->f0x18_32 = v2->f0x18_32 - 1;
    if ((v2->f0x18_32 & 0x3ffffff) != 0) {
        sub_14151f780(v2);
        return;
    }
    sub_14151fb90(a2, v2);
    v2->f0x18_32 = v2->f0x18_32 | 0x4000000;
    if (((uint8_t)(v2->f0x18_32 >> 27) & 1) != 0) {
        return;
    }
    v2->f0x10_64 = *(uint64_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16);
    v2->f0x8_64 = *(uint64_u *)(a2->f0x60_64 + 8);
    *(ptr_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16) = v2;
    *(ptr_u *)(a2->f0x60_64 + 8) = v2;
    a2->f0x60_64 = (uint64_t)v2;
    v2->f0x18_32 = v2->f0x18_32 | 0x8000000;
    return;
}
