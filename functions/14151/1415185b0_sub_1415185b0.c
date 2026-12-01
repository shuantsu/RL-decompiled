/* sub_1415185b0 @ 0x1415185b0
 * 186 bytes, 7 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415185e2 (indirect)
 *   0x1415185f0 class_14201a758::class_14201a758 (8)
 *   0x141518626 sub_14152bf30
 *   0x141518631 sub_1414d6820
 *   0x14151864d sub_14151f780
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1415185b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414d0a60_2 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_1415185b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1415185b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415185b0_1) == 240, "");

struct s_1414d6820_0; /* likely: accessed elsewhere (types.h) */

struct s_1415185b0_2 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    union { uint64_t f0x10_64; double f0x10_f64; };
    union { uint64_t f0x18_64; double f0x18_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415185b0_2) == 32, "");

struct s_1415185b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415185b0_32) == 56, "");

struct class_14201a758; /* likely: a class, its layout is in types.h */

struct s_1415185b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415185b0_33) == 28, "");

// 0x1415185b0 sub_1415185b0 (186 bytes)
// likely: the result (heuristic)
struct s_1414d6820_0 *sub_1415185b0(struct s_1414d6820_0 *a1, struct s_1415185b0_1 *a2, struct s_1415185b0_2 *a3)
{
    void *v1;
    struct class_14201a758 *v2;
    struct s_1415185b0_33 *v3;
    double v4;
    uint32_t v5;
    uint64_t local_18;
    uint64_t local_10;

    v1 = *(ptr_u *)(a2->f0xe8_64 + 48);
    v2 = (struct class_14201a758 *)VCALL(v1, 10)(v1, 104, 0) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_1415185b0_33 *)class_14201a758__ctor_8(v2, a2);
    }
    v4 = a3->f0x18_f64 - a3->f0x8_f64;
    local_18 = as_u64(a3->f0x10_f64 - a3->f0x0_f64);
    local_10 = as_u64(v4);
    sub_14152bf30(v3, a2, &local_18);
    sub_1414d6820(a1, v3);
    if (v3 != NULL) {
        v5 = v3->f0x18_32;
        if ((v5 & 0x3ffffff) != 0) {
            v3->f0x18_32 = v5 - 1;
            sub_14151f780(v3);
        }
    }
    return a1;
}
