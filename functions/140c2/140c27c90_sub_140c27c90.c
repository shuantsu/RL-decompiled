/* sub_140c27c90 @ 0x140c27c90
 * 205 bytes, 5 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c27cc9 sub_1402d7bd0
 *   0x140c27ce9 sub_140324c10
 *   0x140c27d26 memmove (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140c27c90(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140459ee0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140c27c90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c27c90_0) == 16, "");

struct s_140c27c90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c27c90_1) == 12, "");

// 0x140c27c90 sub_140c27c90 (205 bytes)
// likely: the result (heuristic)
int32_t sub_140c27c90(struct s_140c27c90_0 *a1, struct s_140c27c90_1 *a2, int32_t a3)
{
    uint32_t v1;
    int32_t v2, v3;
    uint64_t v4, v5, v6, v7, v8;

    v1 = a1->f0x8_32;
    v2 = a1->f0xc_32;
    v3 = v1 + 1;
    a1->f0x8_32 = v3;
    if (v3 > v2) {
        v4 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v2, 12);
        a1->f0xc_32 = v4;
        v5 = a1->f0x0_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            a1->f0x0_64 = sub_140324c10(v5, (uint32_t)(v4 * 3) << 2, 8) /* likely */;
        }
    }
    v6 = a1->f0x0_64;
    v7 = (int64_t)a3 * 12;
    memmove(v6 + (int64_t)(a3 + 1) * 12, v7 + v6, (int64_t)(int32_t)(v1 - a3) * 12, v6) /* likely */;
    v8 = a1->f0x0_64 + v7;
    *(uint64_u *)v8 = a2->f0x0_64;
    *(uint32_u *)(v8 + 8) = a2->f0x8_32;
    return a3;
}
