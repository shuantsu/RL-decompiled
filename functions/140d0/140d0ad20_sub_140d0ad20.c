/* sub_140d0ad20 @ 0x140d0ad20
 * 551 bytes, 18 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d0ad67 (indirect)
 *   0x140d0ad8c (indirect)
 *   0x140d0adbe (indirect)
 *   0x140d0adfc (indirect)
 *   0x140d0ae04 sub_140d40b20
 *   0x140d0ae42 sub_140d2a3a0
 *   0x140d0ae7f sub_1402d3fe0
 *   0x140d0aee8 sub_140324820
 *   0x140d0af0f sub_140324820
 *   0x140d0af3d sub_140396550
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e0d650 u"WriteOnlinePlayerScores: SessionHasStats is FALSE"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140d0ad20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d18ee0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140d0ad20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0ad20_1) == 48, "");

struct s_140d2a3a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d0ad20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[32];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[16];
    uint8_t f0xb8_8;
    uint8_t f0xb9_8;
    uint8_t _pad_0xba[6];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0ad20_32) == 200, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d0ad20 sub_140d0ad20 (551 bytes)
// likely: that there is no result (heuristic)
void sub_140d0ad20(struct s_140d2a3a0_0 *a1, struct s_140d0ad20_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v9, *v10, *v15, *v21;
    uint64_t v2, v4, v6, v7, v8, v13, v14, v18, v19, v20, v22, v23;
    uint32_t v11;
    int32_t v12, v17;
    struct s_140d0ad20_32 *v16;
    uint64_t local_48;
    uint8_t local_40[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    shadow_1 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    v7 = *(uint64_u *)&g_1423b0dd0;
    v8 = v7 != 0 ? v7 : (uint64_t)&local_48;
    v9 = (void *)a2->f0x28_64;
    v10 = v9 + 1;
    a2->f0x28_64 = (uint64_t)v10;
    if (*(uint8_t *)v10 == 65) {
        a2->f0x28_64 = (uint64_t)v9 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    if ((uint32_t)sub_140d40b20(a1) == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"WriteOnlinePlayerScores: SessionHasStats is FALSE") /* likely */;
        v11 = 0;
    } else {
        v12 = *(uint32_u *)(v8 + 8);
        if (v12 >= 1) {
            v13 = 0;
            v14 = v12;
            do {
                v15 = (void *)(*(uint64_u *)v8 + v13);
                if (*(uint64_u *)v15 != 0) {
                    v16 = (struct s_140d0ad20_32 *)sub_140d2a3a0(a1, v15);
                    v16->f0x78_64 = *(uint64_u *)v15;
                    *(uint128_u *)((void *)v16 + 128) = *(uint128_u *)(v15 + 8);
                    *(uint128_u *)((void *)v16 + 144) = *(uint128_u *)(v15 + 24);
                    v16->f0xa0_64 = *(uint64_u *)(v15 + 40);
                    sub_1402d3fe0((void *)v16 + 168, v15 + 48);
                    v16->f0xb8_8 = *(uint8_t *)(v15 + 64);
                    v16->f0xb9_8 = *(uint8_t *)(v15 + 65);
                    v16->f0xc0_32 = *(uint32_u *)(v15 + 72);
                    v16->f0xc4_32 = *(uint32_u *)(v15 + 76);
                }
                v13 = v13 + 80;
                v14 = v14 - 1;
            } while (v14 != 0);
        }
        v11 = 1;
    }
    *(uint32_u *)a3 = v11;
    v17 = *(uint32_u *)local_40;
    if (v17 >= 1) {
        v18 = 0;
        v19 = v17;
        do {
            v20 = local_48 + v18;
            *(uint64_u *)(v20 + 56) = 0;
            v21 = (void *)(v20 + 48);
            v22 = *(uint64_u *)v21;
            if (v22 != 0) {
                sub_140324820(v22) /* likely */;
                *(uint64_u *)v21 = 0;
            }
            v18 = v18 + 80;
            v19 = v19 - 1;
        } while (v19 != 0);
    }
    *(uint64_u *)local_40 = 0;
    v23 = local_48;
    if (v23 != 0) {
        sub_140324820(v23) /* likely */;
    }
    return;
}
