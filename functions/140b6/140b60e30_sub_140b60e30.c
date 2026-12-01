/* sub_140b60e30 @ 0x140b60e30
 * 261 bytes, 20 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b60ea0 sub_140324c10
 *   0x140b60edb sub_1402d7bd0
 *   0x140b60efc sub_140324c10
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140b60e30(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b60e30_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b60e30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b60e30_32 * */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b60e30_0) == 140, "");

struct s_140b60e30_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b60e30_2) == 16, "");

struct s_140b60e30_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b60e30_32) == 52, "");

// 0x140b60e30 sub_140b60e30 (261 bytes)
// likely: the result (heuristic)
int32_t sub_140b60e30(struct s_140b60e30_0 *a1, uint32_t a2, struct s_140b60e30_2 *a3)
{
    int32_t v1, v4, v7, v8, v9, v11, v14;
    struct s_140b60e30_32 *v2;
    int64_t v3;
    uint64_t v5, v6, v12, v13;
    void *v10;

    v1 = a1->f0x88_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (struct s_140b60e30_32 *)a1->f0x80_64;
    v3 = 0;
    while (v2->f0x0_32 != a2) {
        v3 = v3 + 1;
        if (v3 >= v1) {
            return 0;
        }
        v2 = (void *)v2 + 88;
    }
    if (v2 == NULL || v2->f0x20_8 != 3) {
        return 0;
    }
    v4 = v2->f0x30_32;
    a3->f0x8_32 = 0;
    if (a3->f0xc_32 != (uint32_t)v4) {
        a3->f0xc_32 = v4;
        v5 = a3->f0x0_64;
        if (v5 != 0 || v4 >= 1) {
            a3->f0x0_64 = sub_140324c10(v5, (uint32_t)(v4 << 2), 8) /* likely */;
        }
    }
    if ((int32_t)v2->f0x30_32 < 1) {
        return 1;
    }
    v6 = 0;
    v7 = 0;
    do {
        v8 = a3->f0x8_32;
        v9 = a3->f0xc_32;
        v10 = (void *)v2->f0x28_64;
        v11 = v8 + 1;
        a3->f0x8_32 = v11;
        if (v11 <= v9) goto continue_b17;
        v12 = sub_1402d7bd0((uint32_t)v11, (uint32_t)v9, 4);
        a3->f0xc_32 = v12;
        v13 = a3->f0x0_64;
        if (v13 != 0 || (int32_t)v12 >= 1) {
            a3->f0x0_64 = sub_140324c10(v13, (uint32_t)(v12 << 2), 8) /* likely */;
        }
    continue_b17:
        v14 = v7 + 1;
        *(uint32_u *)(a3->f0x0_64 + ((int64_t)v8 << 2)) = *(uint32_u *)(v10 + v6);
        v6 = v6 + 12;
        v7 = v14;
    } while (v7 < (int32_t)v2->f0x30_32);
    return 1;
}
