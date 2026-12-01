/* sub_140a12c30 @ 0x140a12c30
 * 133 bytes, 7 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a12c5d sub_1402d7bd0
 *   0x140a12c7d sub_140324c10
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140a12c30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a12c30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140a12c30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a12c30_0) == 16, "");

struct s_140a12c30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a12c30_32) == 72, "");

// 0x140a12c30 sub_140a12c30 (133 bytes)
// likely: the result (heuristic)
int32_t sub_140a12c30(struct s_140a12c30_0 *a1, void *a2)
{
    struct s_140a12c30_32 *v1;
    int32_t v2, v3, v4, v5;
    uint64_t v6, v7;

    v1 = (struct s_140a12c30_32 *)a1->f0x8_64;
    v2 = v1->f0x40_32;
    v3 = v1->f0x44_32;
    v4 = v2 + 1;
    v1->f0x40_32 = v4;
    if (v4 > v3) {
        v5 = (uint32_t)sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 32);
        v1->f0x44_32 = v5;
        v6 = v1->f0x38_64;
        if (v6 != 0 || v5 >= 1) {
            v1->f0x38_64 = sub_140324c10(v6, (uint32_t)(v5 << 5), 8) /* likely */;
        }
    }
    v7 = ((int64_t)v2 << 5) + v1->f0x38_64;
    if (v7 != 0) {
        *(uint128_u *)v7 = *(uint128_u *)a2;
        *(uint128_u *)(v7 + 16) = *(uint128_u *)(a2 + 16);
    }
    return v2;
}
