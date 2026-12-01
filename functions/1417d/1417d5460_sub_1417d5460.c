/* sub_1417d5460 @ 0x1417d5460
 * 345 bytes, 9 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fd4c0, unwind sub_1419fd4cc
 * calls:
 *   0x1417d54de sub_1417c01a0
 *   0x1417d54e9 (indirect)
 *   0x1417d550a sub_1417d8fc0
 *   0x1417d5518 (indirect)
 *   0x1417d5540 sub_1417c01a0
 *   0x1417d556d sub_1417c01a0
 *   0x1417d559b (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417d5460(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417d5460_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64; /* struct class_4627 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d5460_0) == 80, "");

struct class_142082ee0; /* likely: a class, its layout is in types.h */

struct s_1417d5460_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d5460_1) == 48, "");

struct s_1417d8fc0_0; /* likely: accessed elsewhere (types.h) */

// 0x1417d5460 sub_1417d5460 (345 bytes)
// likely: the result (heuristic)
struct s_1417d5460_0 *sub_1417d5460(struct s_1417d5460_0 *a1, struct s_1417d5460_1 *a2, struct class_142082ee0 *a3)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v5, v6, v7;
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_64 = 0;
    a1->f0x28_64 = a1->f0x20_64;
    a1->f0x48_64 = (uint64_t)a3;
    a1->f0x18_32 = a2->f0x0_32;
    a1->f0x38_64 = 0;
    a1->f0x40_64 = a2->f0x28_64;
    sub_1417c01a0((void *)a1 + 32, (int64_t)(a2->f0x10_64 - a2->f0x8_64) >> 3);
    a3->vt->vf4(a3) /* likely */;
    v1 = (uint32_t)((a2->f0x10_64 - a2->f0x8_64) >> 3);
    v2 = 0;
    for (v3 = 0; v1 != v2; v1 = v3 + 1, v2 = (uint32_t)((a2->f0x10_64 - a2->f0x8_64) >> 3), v3 = v1) {
        v4 = sub_1417d8fc0(*(uint64_u *)(a2->f0x8_64 + ((uint64_t)v3 << 3)));
        v5 = a3->vt->vf5(a3) /* likely */;
        if (v4 == 0) continue;
        v6 = a1->f0x28_64;
        if (a1->f0x30_64 <= v6) {
            sub_1417c01a0((void *)a1 + 32, (uint32_t)(((int64_t)(v6 - a1->f0x20_64) >> 3 << 1) + 2));
        }
        a1->f0x28_64 = a1->f0x28_64 + 8;
        *(uint64_u *)(a1->f0x28_64 - 8) = v4;
        v7 = a1->f0x8_64;
        if (a1->f0x10_64 <= v7) {
            sub_1417c01a0(a1, (uint32_t)(((int64_t)(v7 - a1->f0x0_64) >> 3 << 1) + 2));
        }
        a1->f0x8_64 = a1->f0x8_64 + 8;
        *(uint64_u *)(a1->f0x8_64 - 8) = v5;
    }
    a3->vt->vf4(a3) /* likely */;
    return a1;
}
