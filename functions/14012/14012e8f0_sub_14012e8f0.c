/* sub_14012e8f0 @ 0x14012e8f0
 * 303 bytes, 9 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14012ea20
 * calls:
 *   0x14012e92b sub_14038f5c0
 *   0x14012e982 sub_14012f340
 *   0x14012e9d5 sub_14038f5c0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14012e8f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14012e8f0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14012e8f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14012e8f0_32 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012e8f0_0) == 40, "");

struct s_14012e8f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14012e8f0_0 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012e8f0_32) == 16, "");

// 0x14012e8f0 sub_14012e8f0 (303 bytes)
// likely: the result (heuristic)
struct s_14012e8f0_0 *sub_14012e8f0(struct s_14012e8f0_0 *a1, uint64_t a2, void *a3)
{
    struct s_14012e8f0_32 *v1;
    uint64_t v2, v3, v5, v6, v7, v8, v10;
    void *v4, *v9;
    uint64_t local_50;
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    *(uint128_u *)&a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x20_64 = 0;
    v1 = (struct s_14012e8f0_32 *)sub_14038f5c0(16) /* likely */;
    v1->f0x0_64 = (uint64_t)a1;
    v1->f0x8_64 = 0;
    local_50 = (uint64_t)v1;
    a1->f0x0_64 = (uint64_t)v1;
    if (a2 == 0) {
        return a1;
    }
    v2 = a1->f0x20_64;
    do {
        v3 = a1->f0x18_64;
        if (((uint8_t)(v3 + v2) & 3) == 0 && a1->f0x10_64 <= (v2 + 4) >> 2) {
            sub_14012f340(a1, 1);
            v3 = a1->f0x18_64;
            v2 = a1->f0x20_64;
        }
        v4 = (void *)a1->f0x8_64;
        v5 = a1->f0x10_64;
        v6 = ((v5 << 2) - 1) & v3;
        a1->f0x18_64 = v6;
        v7 = v6 + v2;
        v8 = ((v5 + 0x3fffffffffffffff) & (v7 >> 2)) << 3;
        v9 = *(ptr_u *)(v4 + v8);
        if (v9 == NULL) {
            v10 = sub_14038f5c0(16) /* likely */;
            *(uint64_u *)(a1->f0x8_64 + v8) = v10;
            v9 = *(ptr_u *)(a1->f0x8_64 + v8);
            v2 = a1->f0x20_64;
        }
        *(uint32_u *)(v9 + ((uint64_t)((uint32_t)v7 & 3) << 2)) = *(uint32_u *)a3;
        v2 = v2 + 1;
        a1->f0x20_64 = v2;
        a2 = a2 - 1;
    } while (a2 != 0);
    return a1;
}
