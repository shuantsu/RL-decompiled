/* sub_1414981a0 @ 0x1414981a0
 * 109 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414981ac (indirect)
 *   0x1414981c6 sub_1414525c0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414981a0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cbf6b0_1 (likely: the first parameter of 64 functions, structs.tsv)
 */
struct s_1414981a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1414981a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414981a0_0) == 32, "");

struct s_1414981a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414981a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414981a0_32) == 24, "");

struct s_1414981a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414525c0_0 * */
    uint8_t _pad_0x18[307];
    uint8_t f0x14b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414981a0_33) == 332, "");

struct s_1414525c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414981a0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414981a0_34) == 12, "");

struct s_1414981a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint16_t f0x44_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414981a0_35) == 70, "");

// 0x1414981a0 sub_1414981a0 (109 bytes)
// likely: that there is no result (heuristic)
void sub_1414981a0(struct s_1414981a0_0 *a1)
{
    uint64_t v1, v5;
    struct s_1414981a0_34 *v2;
    int64_t v3;
    struct s_1414981a0_35 *v4;
    uint64_t local_18;
    uint64_t local_10;

    v1 = VCALL(a1, 1)(a1) /* likely */;
    sub_1414525c0(*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + 16), &local_18, v1, 0);
    v2 = (struct s_1414981a0_34 *)local_18;
    if (v2 == NULL) {
        return;
    }
    v3 = local_10;
    if (v3 >= 0) {
        if (v3 < (int32_t)v2->f0x8_32) {
            v4 = *(ptr_u *)(v2->f0x0_64 + (v3 << 3));
            if (v4 != NULL) {
                v4->f0x44_16 = v4->f0x44_16 + 1;
                v5 = *(uint64_u *)(a1->f0x18_64 + 16) + 331;
                *(uint8_t *)v5 = *(uint8_t *)v5 | 1;
            }
        }
    }
    return;
}
