/* sub_14180f020 @ 0x14180f020
 * 215 bytes, 11 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180f035 (indirect)
 *   0x14180f089 (indirect)
 *   0x14180f097 (indirect)
 *   0x14180f0b9 (indirect)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14180f020(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14180df00_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_14180f020_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180f020_0) == 16, "");

struct s_14180f020_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180f020_1) == 40, "");

struct s_14180f020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14180f020_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180f020_32) == 64, "");

struct s_14180f020_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180f020_33) == 56, "");

// 0x14180f020 sub_14180f020 (215 bytes)
// likely: the result (heuristic)
uint64_t sub_14180f020(struct s_14180f020_0 *a1, struct s_14180f020_1 *a2)
{
    void *v1, *v6, *v8, *v10;
    uint64_t v2, v4, v5, v9;
    int64_t v3, v12;
    uint32_t v7, v11;

    v1 = (void *)a2->f0x20_64;
    v2 = VCALL(v1, 19)(v1) /* likely */;
    if ((uint32_t)v2 != 1) {
        return v2;
    }
    v3 = a1->f0x8_64 - a1->f0x0_64;
    if ((uint32_t)((uint64_t)v3 >> 3) == 0) {
        return v3 >> 3;
    }
    v4 = 0;
    do {
        v5 = a2->f0x18_64;
        v6 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + (v4 << 3)) + 56) + 48);
        v7 = (uint32_t)VCALL(v6, 122)(v6) /* likely */;
        v8 = (void *)VCALL(v6, 123)(v6) /* likely */;
        if (v7 == 0) goto continue_b6;
        v9 = v7;
        do {
            v10 = *(ptr_u *)v8;
            VCALL(v10, 115)(v10, v5) /* likely */;
            v8 = v8 + 8;
            v9 = v9 - 1;
        } while (v9 != 0);
    continue_b6:
        v11 = (uint32_t)v4 + 1;
        v12 = a1->f0x8_64 - a1->f0x0_64;
        v4 = v11;
    } while (v11 < (uint32_t)((uint64_t)v12 >> 3));
    return v12 >> 3;
}
