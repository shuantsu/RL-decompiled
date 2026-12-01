/* sub_140b62a90 @ 0x140b62a90
 * 388 bytes, 18 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b62b24 sub_140324c10
 *   0x140b62b50 sub_1402d7bd0
 *   0x140b62b70 sub_140324c10
 *   0x140b62b8d memset (import)
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140b62a90(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b62a90_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b62a90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b62a90_0) == 140, "");

struct s_140b62a90_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b62a90_2) == 16, "");

// 0x140b62a90 sub_140b62a90 (388 bytes)
// likely: the result (heuristic)
int32_t sub_140b62a90(struct s_140b62a90_0 *a1, uint32_t a2, struct s_140b62a90_2 *a3)
{
    int32_t v1, v4, v7, v9, v10, v11, v12, v18, v20;
    void *v2, *v3, *v15;
    int64_t v5;
    uint64_t v6, v8, v13, v14, v16, v17, v19;

    v1 = a1->f0x88_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (void *)a1->f0x80_64;
    v3 = v2;
    v4 = 0;
    v5 = 0;
    while (*(uint32_u *)v3 != a2) {
        v5 = v5 + 1;
        if (v5 >= v1) {
            return 0;
        }
        v3 = v3 + 48;
        v4 = v4 + 1;
    }
    v6 = (int64_t)v4 * 48;
    v7 = *(uint32_u *)(v2 + v6 + 40);
    a3->f0x8_32 = 0;
    if (a3->f0xc_32 != (uint32_t)v7) {
        a3->f0xc_32 = v7;
        v8 = a3->f0x0_64;
        if (v8 != 0 || v7 >= 1) {
            a3->f0x0_64 = sub_140324c10(v8, (uint32_t)(v7 * 12), 8) /* likely */;
        }
    }
    v9 = a3->f0x8_32;
    v10 = a3->f0xc_32;
    v11 = *(uint32_u *)(a1->f0x80_64 + v6 + 40);
    v12 = v11 + v9;
    a3->f0x8_32 = v12;
    if (v12 > v10) {
        v13 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v10, 12);
        a3->f0xc_32 = v13;
        v14 = a3->f0x0_64;
        if (v14 != 0 || (int32_t)v13 >= 1) {
            a3->f0x0_64 = sub_140324c10(v14, (uint32_t)(v13 * 3) << 2, 8) /* likely */;
        }
    }
    memset(a3->f0x0_64 + (int64_t)v9 * 12, 0, (int64_t)v11 * 12) /* likely */;
    v15 = (void *)a1->f0x80_64;
    if (*(int32_u *)(v15 + v6 + 40) >= 1) {
        v16 = 0;
        v17 = 0;
        v18 = 0;
        do {
            v19 = v5 * 48;
            v16 = v16 + 16;
            v17 = v17 + 12;
            v20 = v18 + 1;
            *(uint32_u *)(v17 + a3->f0x0_64 - 12) = *(uint32_u *)(v16 + *(uint64_u *)(v15 + v19 + 32) - 16);
            *(uint64_u *)(v17 + a3->f0x0_64 - 8) = *(uint64_u *)(*(uint64_u *)(a1->f0x80_64 + v19 + 32) + v16 - 12);
            v15 = (void *)a1->f0x80_64;
            v18 = v20;
        } while (v18 < *(int32_u *)(v15 + v19 + 40));
    }
    return 1;
}
