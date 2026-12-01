/* sub_14104dd90 @ 0x14104dd90
 * 228 bytes, 14 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104dd9e sub_14104e560
 *   0x14104ddb3 sub_140fa5080
 *   0x14104de0c sub_140fa5080
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14104dd90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405a7a60_0 (likely: the first parameter of 52 functions, structs.tsv)
 */
struct s_14104dd90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104dd90_1) == 12, "");

struct s_14104dd90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104dd90_0) == 16, "");

struct s_14104dd90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[188];
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104dd90_32) == 192, "");

struct s_14104dd90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104dd90_33) == 212, "");

// 0x14104dd90 sub_14104dd90 (228 bytes)
// likely: the result (heuristic)
struct s_14104dd90_0 *sub_14104dd90(struct s_14104dd90_0 *a1, struct s_14104dd90_1 *a2)
{
    uint32_t v1, v2, v4, v5, v7;
    void *v3;
    struct s_14104dd90_32 *v6;
    uint64_t v8, v9;

    sub_14104e560(a1);
    v1 = a2->f0x8_32;
    v2 = a1->f0xc_32;
    if (v1 > v2) {
        if ((uint8_t)sub_140fa5080(a1, v1 - v2) == 0) {
            return a1;
        }
    }
    v3 = (void *)a2->f0x0_64;
    if ((uint64_t)v3 == (uint64_t)v3 + ((uint64_t)a2->f0x8_32 << 3)) {
        return a1;
    }
    do {
        v4 = a1->f0x8_32;
        v5 = a1->f0xc_32;
        v6 = *(ptr_u *)v3;
        if (v4 >= v5) {
            if ((uint8_t)sub_140fa5080(a1, v5 == 0 ? 1 : (v5 >> 1) + v5) == 0) goto continue_b9;
        }
        if (v4 >= a1->f0xc_32) goto continue_b9;
        v7 = a1->f0x8_32;
        a1->f0x8_32 = v7 + 1;
        v8 = a1->f0x0_64 + ((uint64_t)v7 << 3);
        if (v8 != 0) {
            *(ptr_u *)v8 = v6;
            v6->f0xbc_32 = v6->f0xbc_32 + 1;
            v9 = *(uint64_u *)v8 + 208;
            *(uint32_u *)v9 = *(uint32_u *)v9 + 1;
        }
    continue_b9:
        v3 = v3 + 8;
    } while ((uint64_t)v3 != a2->f0x0_64 + ((uint64_t)a2->f0x8_32 << 3));
    return a1;
}
