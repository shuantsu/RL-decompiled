/* sub_14136f120 @ 0x14136f120
 * 167 bytes, 10 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136f140 sub_14136f0c0
 *   0x14136f163 (indirect)
 *   0x14136f1a9 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14136f120(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14136ef50_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14136f120_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* struct s_14136f120_32 * */
    uint8_t _pad_0x28[24];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[184];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136f120_0) == 272, "");

struct s_14136f120_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136f120_32) == 24, "");

// 0x14136f120 sub_14136f120 (167 bytes)
// likely: that there is no result (heuristic)
void sub_14136f120(struct s_14136f120_0 *a1)
{
    struct s_14136f120_32 *v1;
    uint32_t v2, v3, v7;
    void *v4, *v5, *v8, *v9;
    uint64_t v6;

    v1 = (struct s_14136f120_32 *)a1->f0x20_64;
    if (a1->f0x18_32 != 0) {
        sub_14136f0c0((void *)a1 + 8);
    }
    v2 = v1->f0x14_32;
    v3 = v2;
    while (v3 != a1->f0x40_32) {
        v4 = (void *)(((uint64_t)v3 << 4) + v1->f0x8_64);
        v5 = *(ptr_u *)v4;
        VCALL(v5, 2)(v5, v4, a1) /* likely */;
        v6 = ((uint64_t)v1->f0x14_32 << 4) + v1->f0x8_64;
        *(uint64_u *)v6 = 0;
        *(uint64_u *)(v6 + 8) = 0;
        v1->f0x14_32 = v1->f0x14_32 + 1;
        if (v1->f0x14_32 == v1->f0x0_32) {
            v1->f0x14_32 = 0;
        }
        v7 = v1->f0x14_32;
        v3 = v7;
    }
    if (a1->f0x40_32 != v1->f0x10_32) {
        v8 = (void *)(((uint64_t)v1->f0x14_32 << 4) + v1->f0x8_64);
        v9 = *(ptr_u *)v8;
        VCALL(v9, 2)(v9, v8, a1) /* likely */;
    }
    a1->f0x108_64 = 0;
    a1->f0x48_64 = 0;
    return;
}
