/* sub_140bda700 @ 0x140bda700
 * 457 bytes, 13 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419de4d0, unwind sub_1419de4e0
 * calls:
 *   0x140bda72e sub_140c18460
 *   0x140bda7b5 sub_1402d3fe0
 *   0x140bda818 sub_1402d3fe0
 *   0x140bda868 sub_140324c10
 *   0x140bda88c memcpy (import)
 *   0x140bda8af sub_140c18460
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140bda700(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140bda700_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140bda700_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bda700_0) == 12, "");

struct s_140bda700_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bda700_1) == 12, "");

// 0x140bda700 sub_140bda700 (457 bytes)
// likely: that there is no result (heuristic)
void sub_140bda700(struct s_140bda700_0 *a1, struct s_140bda700_1 *a2)
{
    int32_t v1, v2, v5, v15, v18, v19, v20;
    uint32_t v3;
    uint64_t v4, v6, v7, v17;
    void *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v16;

    if ((void *)a1 == a2) {
        return;
    }
    v1 = a2->f0x8_32;
    if (v1 < 1) {
        sub_140c18460(a1, 0);
    } else {
        sub_140c18460(a1, (uint32_t)v1);
        v2 = a2->f0x8_32;
        if (v2 < 1) {
            v3 = v2;
            a1->f0x8_32 = v3;
            return;
        }
        v4 = 0;
        v5 = 0;
        do {
            v6 = a1->f0x0_64 + v4;
            v7 = a2->f0x0_64 + v4;
            *(uint32_u *)v6 = *(uint32_u *)v6 ^ ((*(uint32_u *)v6 ^ *(uint32_u *)v7) & 1);
            v8 = (void *)(v6 + 8);
            *(uint128_u *)v8 = 0;
            *(uint128_u *)(v6 + 24) = 0;
            *(uint128_u *)(v6 + 40) = 0;
            v9 = (void *)(v6 + 56);
            *(uint128_u *)v9 = 0;
            v10 = (void *)(v6 + 72);
            *(uint64_u *)v10 = 0;
            *(uint64_u *)v8 = *(uint64_u *)(v7 + 8);
            *(uint128_u *)(v6 + 16) = *(uint128_u *)(v7 + 16);
            *(uint128_u *)(v6 + 32) = *(uint128_u *)(v7 + 32);
            *(uint64_u *)(v6 + 48) = *(uint64_u *)(v7 + 48);
            sub_1402d3fe0(v9, v7 + 56);
            *(uint8_t *)v10 = *(uint8_t *)(v7 + 72);
            *(uint8_t *)(v6 + 73) = *(uint8_t *)(v7 + 73);
            v11 = (void *)(v6 + 80);
            *(uint128_u *)v11 = 0;
            *(uint128_u *)(v6 + 96) = 0;
            *(uint128_u *)(v6 + 112) = 0;
            v12 = (void *)(v6 + 128);
            *(uint128_u *)v12 = 0;
            v13 = (void *)(v6 + 144);
            *(uint64_u *)v13 = 0;
            *(uint64_u *)v11 = *(uint64_u *)(v7 + 80);
            *(uint128_u *)(v6 + 88) = *(uint128_u *)(v7 + 88);
            *(uint128_u *)(v6 + 104) = *(uint128_u *)(v7 + 104);
            *(uint64_u *)(v6 + 120) = *(uint64_u *)(v7 + 120);
            sub_1402d3fe0(v12, v7 + 128);
            *(uint8_t *)v13 = *(uint8_t *)(v7 + 144);
            *(uint8_t *)(v6 + 145) = *(uint8_t *)(v7 + 145);
            v14 = (void *)(v6 + 152);
            v15 = *(uint32_u *)(v7 + 160);
            *(uint64_u *)v14 = 0;
            v16 = (void *)(v6 + 160);
            *(uint32_u *)v16 = v15;
            *(uint32_u *)(v6 + 164) = v15;
            if (v15 < 1) {
                v17 = 0;
            } else {
                v17 = sub_140324c10(0, (uint32_t)(v15 << 1), 8) /* likely */;
                *(uint64_u *)v14 = v17;
            }
            v18 = *(uint32_u *)v16;
            if (v18 != 0) {
                memcpy(v17, *(uint64_u *)(v7 + 152), (int64_t)v18 << 1) /* likely */;
            }
            v19 = v5 + 1;
            v20 = a2->f0x8_32;
            v4 = v4 + 168;
            v5 = v19;
        } while (v5 < v20);
        v3 = v20;
        a1->f0x8_32 = v3;
    }
    return;
}
