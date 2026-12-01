/* sub_140467610 @ 0x140467610
 * 162 bytes, 7 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140467650 sub_140324c10
 *   0x140467687 sub_140303d60
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140467610(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140467610_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140467610_0) == 16, "");

struct s_140467610_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140467610_1) == 12, "");

// 0x140467610 sub_140467610 (162 bytes)
// likely: the result (heuristic)
struct s_140467610_0 *sub_140467610(struct s_140467610_0 *a1, struct s_140467610_1 *a2)
{
    int32_t v1, v2, v5, v8, v9;
    uint32_t v3;
    uint64_t v4;
    void *v6, *v7;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = a2->f0x8_32;
    if (v1 < 1) {
        return a1;
    }
    a1->f0xc_32 = v1;
    a1->f0x0_64 = sub_140324c10(0, (uint32_t)(v1 << 5), 8) /* likely */;
    v2 = a2->f0x8_32;
    if (v2 < 1) {
        v3 = v2;
    } else {
        v4 = 0;
        v5 = 0;
        do {
            v6 = (void *)(a1->f0x0_64 + v4);
            v7 = (void *)(((int64_t)v5 << 5) + a2->f0x0_64);
            *(uint32_u *)(v6 + 16) = 0;
            *(uint64_u *)(v6 + 24) = 0;
            sub_140303d60(v6, v7);
            v8 = v5 + 1;
            v9 = a2->f0x8_32;
            v4 = v4 + 32;
            v5 = v8;
        } while (v5 < v9);
        v3 = v9;
    }
    a1->f0x8_32 = v3;
    return a1;
}
