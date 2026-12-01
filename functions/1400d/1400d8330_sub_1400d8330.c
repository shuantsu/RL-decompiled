/* sub_1400d8330 @ 0x1400d8330
 * 195 bytes, 7 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400d8400
 * calls:
 *   0x1400d836f memcpy (import)
 *   0x1400d837e sub_14038f5c0
 *   0x1400d8396 sub_140092130
 *   0x1400d83d6 memcpy (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400d8330(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400d8330_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1400d8330_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d8330_0) == 48, "");

struct s_1400d8330_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d8330_32) == 56, "");

// 0x1400d8330 sub_1400d8330 (195 bytes)
// likely: that there is no result (heuristic)
void sub_1400d8330(struct s_1400d8330_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1400d8330_32 *v1, *v6;
    uint64_t v2, v3, v4, v5, v7, v8, v9, v10;
    uint64_t local_30;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    v1 = (struct s_1400d8330_32 *)a1->f0x28_64;
    v2 = v1->f0x28_64;
    v3 = v2 < a3 ? v2 : a3;
    v4 = a3 - v3;
    v5 = v2 - v3;
    v1->f0x28_64 = v5;
    memcpy(v5 + v1->f0x20_64, a2 + v4, v3) /* likely */;
    if (a3 == v3) {
        return;
    }
    v6 = (struct s_1400d8330_32 *)sub_14038f5c0(56) /* likely */;
    v6->f0x10_64 = 0xffffffffffffffff;
    local_30 = (uint64_t)v6;
    v6->f0x18_64 = v4;
    v7 = sub_140092130(v4) /* likely */;
    v6->f0x20_64 = v7;
    *(uint128_u *)&v6->f0x28_64 = 0;
    v6->f0x0_64 = a1->f0x28_64;
    a1->f0x28_64 = (uint64_t)v6;
    if (a2 == 0) {
        return;
    }
    v8 = v6->f0x18_64;
    v9 = v8 < v4 ? v8 : v4;
    if (v7 == a2) {
        v10 = 0;
    } else {
        memcpy(v7, a2, v9) /* likely */;
        v10 = v6->f0x30_64;
    }
    v6->f0x30_64 = v10 + v9;
    return;
}
