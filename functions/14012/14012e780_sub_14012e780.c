/* sub_14012e780 @ 0x14012e780
 * 289 bytes, 9 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14012e8b0
 * calls:
 *   0x14012e7bb sub_14038f5c0
 *   0x14012e811 sub_14012f140
 *   0x14012e856 sub_14038f5c0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14012e780(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14012e780_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14012e780_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14012e780_32 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012e780_0) == 40, "");

struct s_14012e780_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14012e780_0 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012e780_32) == 16, "");

// 0x14012e780 sub_14012e780 (289 bytes)
// likely: the result (heuristic)
struct s_14012e780_0 *sub_14012e780(struct s_14012e780_0 *a1, uint64_t a2, void *a3)
{
    struct s_14012e780_32 *v1;
    uint64_t v2, v3, v5, v6, v7, v8, v10;
    void *v4, *v9;
    uint64_t local_50;
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    *(uint128_u *)&a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x20_64 = 0;
    v1 = (struct s_14012e780_32 *)sub_14038f5c0(16) /* likely */;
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
        if (((uint8_t)(v3 + v2) & 1) == 0 && a1->f0x10_64 <= (v2 + 2) >> 1) {
            sub_14012f140(a1, 1);
            v3 = a1->f0x18_64;
            v2 = a1->f0x20_64;
        }
        v4 = (void *)a1->f0x8_64;
        v5 = a1->f0x10_64;
        v6 = ((v5 << 1) - 1) & v3;
        a1->f0x18_64 = v6;
        v7 = v6 + v2;
        v8 = ((v5 + 0x7fffffffffffffff) & (v7 >> 1)) << 3;
        v9 = *(ptr_u *)(v4 + v8);
        if (v9 == NULL) {
            v10 = sub_14038f5c0(16) /* likely */;
            *(uint64_u *)(a1->f0x8_64 + v8) = v10;
            v9 = *(ptr_u *)(a1->f0x8_64 + v8);
        }
        *(uint64_u *)(v9 + ((uint64_t)((uint32_t)v7 & 1) << 3)) = *(uint64_u *)a3;
        v2 = a1->f0x20_64 + 1;
        a1->f0x20_64 = v2;
        a2 = a2 - 1;
    } while (a2 != 0);
    return a1;
}
