/* sub_1405d1330 @ 0x1405d1330
 * 156 bytes, 9 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d1363 sub_1405fc760
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1405d1330(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405d1330_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d1330_1) == 12, "");

struct s_1405d1330_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d1330_0) == 16, "");

// 0x1405d1330 sub_1405d1330 (156 bytes)
// likely: the result (heuristic)
struct s_1405d1330_0 *sub_1405d1330(struct s_1405d1330_0 *a1, struct s_1405d1330_1 *a2)
{
    int32_t v1, v3, v4, v7, v9, v12;
    uint32_t v2, v5;
    uint64_t v6, v8, v10, v11;

    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = a2->f0x8_32;
    if (v1 < 1) {
        return a1;
    }
    v2 = a1->f0x8_32;
    v3 = v2 + v1;
    if (v3 > (int32_t)a1->f0xc_32) {
        a1->f0xc_32 = v3;
        sub_1405fc760(a1, v2, (uint32_t)v3, 12);
    }
    v4 = a2->f0x8_32;
    if (v4 < 1) {
        v5 = v4;
    } else {
        v6 = 0;
        v7 = 0;
        v8 = 0;
        do {
            v6 = v6 + 12;
            v9 = v7 + 1;
            v10 = a2->f0x0_64 + v6;
            v11 = a1->f0x0_64 + ((int32_t)a1->f0x8_32 + v8) * 12;
            *(uint64_u *)v11 = *(uint64_u *)(v10 - 12);
            *(uint32_u *)(v11 + 8) = *(uint32_u *)(v10 - 4);
            v12 = a2->f0x8_32;
            v7 = v9;
            v8 = v8 + 1;
        } while (v7 < v12);
        v5 = v12;
    }
    a1->f0x8_32 = a1->f0x8_32 + v5;
    return a1;
}
