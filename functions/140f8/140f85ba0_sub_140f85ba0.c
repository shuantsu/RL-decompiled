/* sub_140f85ba0 @ 0x140f85ba0
 * 335 bytes, 9 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f85be8 sub_14038f5c0
 *   0x140f85cb3 sub_14038f780
 *   0x140f85cc1 sub_14038f780
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140f85ba0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f85ba0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f85ba0_1) == 12, "");

struct s_140f85ba0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f85ba0_0) == 12, "");

// 0x140f85ba0 sub_140f85ba0 (335 bytes)
// likely: the result (heuristic)
uint64_t sub_140f85ba0(struct s_140f85ba0_0 *a1, struct s_140f85ba0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v4, v7, v8, v11;
    void *v2, *v5, *v9;
    int32_t v3, v6, v10;

    v1 = (int32_t)(((uint64_t)(a2->f0x8_32 + a1->f0x8_32) << 2) + 8);
    v2 = (void *)sub_14038f5c0(mulhi_u64(v1, 4) != 0 ? 0xffffffffffffffff : v1 << 2) /* likely */;
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    if ((int32_t)a1->f0x8_32 < 0) {
        v3 = 0;
    } else {
        v4 = 0;
        v3 = 0;
        v5 = v2 + 8;
        do {
            v3 = v3 + 1;
            v6 = (uint32_t)v4 + 1;
            v7 = a1->f0x0_64 + ((int64_t)(((int32_t)(v4 + a3) % (int32_t)a1->f0x8_32) << 2) << 2);
            *(uint32_u *)(v5 - 8) = *(uint32_u *)v7;
            *(uint32_u *)(v5 - 4) = *(uint32_u *)(v7 + 4);
            *(uint32_u *)v5 = *(uint32_u *)(v7 + 8);
            *(uint32_u *)(v5 + 4) = *(uint32_u *)(v7 + 12);
            v4 = (uint32_t)v6;
            v5 = v5 + 16;
        } while (v6 <= (int32_t)a1->f0x8_32);
    }
    if ((int32_t)a2->f0x8_32 >= 0) {
        v8 = 0;
        v9 = v2 + 8 + ((int64_t)v3 << 4);
        do {
            v3 = v3 + 1;
            v10 = (uint32_t)v8 + 1;
            v11 = a2->f0x0_64 + ((int64_t)(((int32_t)(v8 + a4) % (int32_t)a2->f0x8_32) << 2) << 2);
            *(uint32_u *)(v9 - 8) = *(uint32_u *)v11;
            *(uint32_u *)(v9 - 4) = *(uint32_u *)(v11 + 4);
            *(uint32_u *)v9 = *(uint32_u *)(v11 + 8);
            *(uint32_u *)(v9 + 4) = *(uint32_u *)(v11 + 12);
            v8 = (uint32_t)v10;
            v9 = v9 + 16;
        } while (v10 <= (int32_t)a2->f0x8_32);
    }
    sub_14038f780();
    a1->f0x0_64 = (uint64_t)v2;
    a1->f0x8_32 = v3;
    v2 = (void *)((sub_14038f780() & 0xffffffffffffff00) | 1);
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    return (uint64_t)v2;
}
