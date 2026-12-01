/* sub_1417bdaa0 @ 0x1417bdaa0
 * 309 bytes, 12 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417bdb12 (indirect)
 *   0x1417bdb89 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_1417bdaa0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417bdaa0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bdaa0_0) == 24, "");

// 0x1417bdaa0 sub_1417bdaa0 (309 bytes)
// likely: the result (heuristic)
uint64_t sub_1417bdaa0(struct s_1417bdaa0_0 *a1, uint32_t a2)
{
    void *v1, *v5, *v7, *v8, *v9, *v10, *v11, *v13, *v14;
    int64_t v2, v15;
    uint32_t v3;
    uint64_t v4, v6, v12;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = a1->f0x10_64 - (uint64_t)v1;
        v3 = v2 / 36;
        v1 = (void *)((uint64_t)((int64_t)mulhi_s64((uint64_t)v2, 0xe38e38e38e38e39) >> 1) >> 63);
    } else {
        v3 = 0;
    }
    if (v3 >= a2) {
        return (uint64_t)v1;
    }
    v4 = (uint64_t)a2 * 36;
    v5 = *(ptr_u *)&g_1425578d0;
    v6 = VCALL(v5, 2)(v5, v4, 289) /* likely */;
    v7 = (void *)a1->f0x8_64;
    v8 = (void *)a1->f0x0_64;
    v9 = (void *)(v6 + 20);
    v10 = v8 + 20;
    while (v8 != v7) {
        v11 = v8 + 36;
        *(uint32_u *)(v9 - 20) = *(uint32_u *)v8;
        *(uint32_u *)(v9 - 16) = *(uint32_u *)(v10 - 16);
        *(uint32_u *)(v9 - 12) = *(uint32_u *)(v10 - 12);
        *(uint32_u *)(v9 - 8) = *(uint32_u *)(v10 - 8);
        *(uint32_u *)(v9 - 4) = *(uint32_u *)(v10 - 4);
        *(uint32_u *)v9 = *(uint32_u *)v10;
        *(uint32_u *)(v9 + 4) = *(uint32_u *)(v10 + 4);
        *(uint32_u *)(v9 + 8) = *(uint32_u *)(v10 + 8);
        *(uint32_u *)(v9 + 12) = *(uint32_u *)(v10 + 12);
        v8 = v11;
        v9 = v9 + 36;
        v10 = v10 + 36;
    }
    v12 = a1->f0x0_64;
    if (v12 != 0) {
        v13 = *(ptr_u *)&g_1425578d0;
        v14 = *(ptr_u *)v13;
        VTCALL(v14, 5)(v13, v12, v14, v7) /* likely */;
    }
    a1->f0x10_64 = v4 + v6;
    v15 = a1->f0x8_64 - a1->f0x0_64;
    a1->f0x0_64 = v6;
    v1 = (void *)(v6 + (uint64_t)(uint32_t)(v15 / 36) * 36);
    a1->f0x8_64 = (uint64_t)v1;
    return (uint64_t)v1;
}
