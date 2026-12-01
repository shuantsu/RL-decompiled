/* sub_141920440 @ 0x141920440
 * 190 bytes, 5 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141920494 sub_14174ee30
 *   0x1419204d1 sub_14174ed30
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141920440(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141920140_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_141920440_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141920440_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141920440_0) == 48, "");

struct s_141920440_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[952];
    uint64_t f0x3b8_64;
    uint64_t f0x3c0_64;
    uint64_t f0x3c8_64;
    uint64_t f0x3d0_64; /* pointer */
    uint64_t f0x3d8_64;
    uint64_t f0x3e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141920440_32) == 1000, "");

// 0x141920440 sub_141920440 (190 bytes)
// likely: the result (heuristic)
int32_t sub_141920440(struct s_141920440_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_141920440_32 *v1, *v4;
    uint64_t v2, v3, v5, v6;
    uint32_t v7;

    v1 = (struct s_141920440_32 *)a1->f0x28_64;
    v2 = v1->f0x3c0_64 - v1->f0x3b8_64;
    v3 = v1->f0x3c0_64;
    if (v1->f0x3c8_64 <= v3) {
        sub_14174ee30((void *)v1 + 952, (uint32_t)(((int64_t)(v3 - v1->f0x3b8_64) >> 2 << 1) + 2));
    }
    *(uint32_u *)v1->f0x3c0_64 = a3;
    v1->f0x3c0_64 = v1->f0x3c0_64 + 4;
    v4 = (struct s_141920440_32 *)a1->f0x28_64;
    v5 = v4->f0x3d0_64;
    v6 = v4->f0x3d8_64;
    v7 = *(uint32_u *)(v5 + ((uint64_t)a2 << 2));
    if (v4->f0x3e0_64 <= v6) {
        sub_14174ed30((void *)v4 + 976, (uint32_t)(((int64_t)(v6 - v5) >> 2 << 1) + 2));
    }
    *(uint32_u *)v4->f0x3d8_64 = v7;
    v4->f0x3d8_64 = v4->f0x3d8_64 + 4;
    return (uint32_t)(v2 >> 2);
}
