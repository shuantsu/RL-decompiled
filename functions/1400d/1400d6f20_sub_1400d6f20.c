/* sub_1400d6f20 @ 0x1400d6f20
 * 228 bytes, 5 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400d7010, unwind sub_1400d7040
 * calls:
 *   0x1400d6f56 sub_14038f5c0
 *   0x1400d6f71 sub_1405cecd0
 *   0x1400d6fc4 sub_14038f5c0
 *   0x1400d6fdb sub_1405cecd0
 *   0x1400d6fff (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400d6f20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400d6f20_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1400d6f20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d6f20_1) == 72, "");

struct s_1400d6f20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d6f20_0) == 72, "");

// 0x1400d6f20 sub_1400d6f20 (228 bytes)
// likely: that there is no result (heuristic)
void sub_1400d6f20(struct s_1400d6f20_0 *a1, struct s_1400d6f20_1 *a2)
{
    uint64_t v1;
    void *v2, *v3;
    uint64_t local_30;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    a1->f0x40_64 = 0;
    a1->f0x18_8 = a2->f0x18_8;
    a1->f0x20_64 = a2->f0x20_64;
    v1 = sub_14038f5c0(56) /* likely */;
    v2 = (void *)a2->f0x28_64;
    *(uint64_u *)v1 = *(uint64_u *)v2;
    local_30 = v1;
    sub_1405cecd0(v1 + 8, v2 + 8);
    *(uint128_u *)(v1 + 40) = *(uint128_u *)(v2 + 40);
    a1->f0x30_64 = v1;
    a1->f0x28_64 = v1;
    v3 = *(ptr_u *)a2->f0x28_64;
    if (v3 != NULL) {
        do {
            v1 = sub_14038f5c0(56) /* likely */;
            *(uint64_u *)v1 = *(uint64_u *)v3;
            local_30 = v1;
            sub_1405cecd0(v1 + 8, v3 + 8);
            *(uint128_u *)(v1 + 40) = *(uint128_u *)(v3 + 40);
            *(uint64_u *)a1->f0x30_64 = v1;
            a1->f0x30_64 = v1;
            v3 = *(ptr_u *)v3;
        } while (v3 != NULL);
    }
    *(uint64_u *)v1 = 0;
    VCALL(a1, 6)(a1, a2->f0x38_64, a2->f0x40_64, 0, 1) /* likely */;
    return;
}
