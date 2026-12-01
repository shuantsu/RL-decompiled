/* sub_1400d8460 @ 0x1400d8460
 * 206 bytes, 8 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400d8530
 * calls:
 *   0x1400d849e (indirect)
 *   0x1400d84b7 sub_14038f5c0
 *   0x1400d84e2 sub_140092130
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1400d8460(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400d8460_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* struct s_1400d8460_32 * */
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d8460_0) == 72, "");

struct s_1400d8460_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1400d8460_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d8460_32) == 56, "");

// 0x1400d8460 sub_1400d8460 (206 bytes)
// likely: the result (heuristic)
uint64_t sub_1400d8460(struct s_1400d8460_0 *a1, void *a2)
{
    uint64_t v1, v3, v4, v6, v7, v8, v9;
    struct s_1400d8460_32 *v2, *v5;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    v1 = a1->f0x40_64;
    if (v1 != 0) {
        a1->f0x40_64 = 0;
        VCALL(a1, 6)(a1, a1->f0x38_64, v1, 0, 1) /* likely */;
    }
    v2 = (struct s_1400d8460_32 *)a1->f0x30_64;
    v3 = v2->f0x18_64;
    v4 = v2->f0x30_64;
    if (v4 != v3) {
        *(uint64_u *)a2 = v3 - v4;
        return v2->f0x20_64 + v2->f0x30_64;
    }
    v5 = (struct s_1400d8460_32 *)sub_14038f5c0(56) /* likely */;
    v6 = a1->f0x20_64;
    v7 = *(uint64_u *)a2;
    v8 = v6 < v7 ? v7 : v6;
    v5->f0x10_64 = 0xffffffffffffffff;
    v5->f0x18_64 = v8;
    if (v8 == 0) {
        v9 = 0;
    } else {
        v9 = sub_140092130(v8) /* likely */;
        v2 = (struct s_1400d8460_32 *)a1->f0x30_64;
    }
    v5->f0x20_64 = v9;
    v5->f0x0_64 = 0;
    *(uint128_u *)((void *)v5 + 40) = 0;
    v2->f0x0_64 = (uint64_t)v5;
    v2 = (struct s_1400d8460_32 *)v2->f0x0_64;
    a1->f0x30_64 = (uint64_t)v2;
    v3 = v2->f0x18_64;
    v4 = v2->f0x30_64;
    *(uint64_u *)a2 = v3 - v4;
    return v2->f0x20_64 + v2->f0x30_64;
}
