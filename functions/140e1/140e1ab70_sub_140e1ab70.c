/* sub_140e1ab70 @ 0x140e1ab70
 * 430 bytes, 10 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e1abb1 sub_140e3b290
 *   0x140e1abd8 sub_1402d7bd0
 *   0x140e1abf8 sub_140324c10
 *   0x140e1ac57 sub_1402d3fe0
 *   0x140e1acb9 sub_1402d3fe0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140e1ab70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e1ab70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e1ab70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1ab70_1) == 12, "");

struct s_140e1ab70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1ab70_0) == 16, "");

// 0x140e1ab70 sub_140e1ab70 (430 bytes)
// likely: that there is no result (heuristic)
void sub_140e1ab70(struct s_140e1ab70_0 *a1, struct s_140e1ab70_1 *a2)
{
    uint64_t v1, v11, v12, v18;
    int32_t v2, v6, v7, v8, v9, v10, v19;
    void *v3, *v4, *v13, *v14, *v15, *v16, *v17;
    uint32_t v5;

    if ((int32_t)a2->f0x8_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = (void *)(a2->f0x0_64 + v1);
        v4 = v3 + 72;
        v5 = (uint32_t)sub_140e3b290(a1, v3, v4);
        if (v5 != -1) {
            v6 = v5;
            goto continue_b8;
        }
        v7 = a1->f0x8_32;
        v8 = v7 + 1;
        a1->f0x8_32 = v8;
        v9 = a1->f0xc_32;
        if (v8 > v9) {
            v10 = (uint32_t)sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 152);
            a1->f0xc_32 = v10;
            v11 = a1->f0x0_64;
            if (v11 != 0 || v10 >= 1) {
                a1->f0x0_64 = sub_140324c10(v11, (uint32_t)(v10 * 152), 8) /* likely */;
            }
        }
        v12 = (int64_t)v7 * 152 + a1->f0x0_64;
        *(uint128_u *)v12 = 0;
        *(uint128_u *)(v12 + 16) = 0;
        *(uint128_u *)(v12 + 32) = 0;
        v13 = (void *)(v12 + 48);
        *(uint128_u *)v13 = 0;
        v14 = (void *)(v12 + 64);
        *(uint64_u *)v14 = 0;
        *(uint64_u *)v12 = *(uint64_u *)v3;
        *(uint128_u *)(v12 + 8) = *(uint128_u *)(v3 + 8);
        *(uint128_u *)(v12 + 24) = *(uint128_u *)(v3 + 24);
        *(uint64_u *)(v12 + 40) = *(uint64_u *)(v3 + 40);
        sub_1402d3fe0(v13, v3 + 48);
        *(uint8_t *)v14 = *(uint8_t *)(v3 + 64);
        *(uint8_t *)(v12 + 65) = *(uint8_t *)(v3 + 65);
        v15 = (void *)(v12 + 72);
        *(uint128_u *)v15 = 0;
        *(uint128_u *)(v12 + 88) = 0;
        *(uint128_u *)(v12 + 104) = 0;
        v16 = (void *)(v12 + 120);
        *(uint128_u *)v16 = 0;
        v17 = (void *)(v12 + 136);
        *(uint64_u *)v17 = 0;
        *(uint64_u *)v15 = *(uint64_u *)v4;
        *(uint128_u *)(v12 + 80) = *(uint128_u *)(v3 + 80);
        *(uint128_u *)(v12 + 96) = *(uint128_u *)(v3 + 96);
        *(uint64_u *)(v12 + 112) = *(uint64_u *)(v3 + 112);
        sub_1402d3fe0(v16, v3 + 120);
        *(uint8_t *)v17 = *(uint8_t *)(v3 + 136);
        *(uint8_t *)(v12 + 137) = *(uint8_t *)(v3 + 137);
        *(uint32_u *)(v12 + 144) = *(uint32_u *)(v3 + 144);
        v6 = v7;
    continue_b8:
        v18 = (int64_t)v6 * 152 + a1->f0x0_64 + 144;
        *(uint32_u *)v18 = *(uint32_u *)v18 + 1;
        v19 = v2 + 1;
        v1 = v1 + 152;
        v2 = v19;
    } while (v2 < (int32_t)a2->f0x8_32);
    return;
}
