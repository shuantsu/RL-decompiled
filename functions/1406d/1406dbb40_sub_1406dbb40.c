/* sub_1406dbb40 @ 0x1406dbb40
 * 314 bytes, 24 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406dbbbe _wcsicmp (import)
 *   0x1406dbbe2 _wcsicmp (import)
 *   0x1406dbc09 sub_1403b2ec0
 *   0x1406dbc41 sub_140324c10
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141c7855c g_141c7855c arg
 * interface:
 *   signature: void sub_1406dbb40(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406dbb40_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dbb40_2) == 12, "");

struct s_1406dbb40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2848];
    uint64_t f0xb20_64; /* pointer */
    uint32_t f0xb28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dbb40_0) == 2860, "");

struct s_1403b2ec0_0; /* likely: accessed elsewhere (types.h) */

// 0x1406dbb40 sub_1406dbb40 (314 bytes)
// likely: that there is no result (heuristic)
void sub_1406dbb40(struct s_1406dbb40_0 *a1, uint32_t a2, struct s_1406dbb40_2 *a3)
{
    uint64_t v1, v3, v4, v5, v6, v8, v14;
    int32_t v2, v9, v10, v15;
    void *v7, *v11, *v13;
    uint32_t v12;

    if ((int32_t)a1->f0xb28_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = v1 + a1->f0xb20_64;
        if (*(uint8_t *)v3 != a2) goto continue_b20;
        if (a3->f0x8_32 == 0) {
            v4 = (uint64_t)&g_141a682c0;
        } else {
            v4 = a3->f0x0_64;
        }
        if (*(uint32_u *)(v3 + 16) == 0) {
            v5 = (uint64_t)&g_141a682c0;
        } else {
            v5 = *(uint64_u *)(v3 + 8);
        }
        if ((uint32_t)_wcsicmp(v5, v4) /* likely */ != 0) {
            if (a3->f0x8_32 == 0) {
                v6 = (uint64_t)&g_141a682c0;
            } else {
                v6 = a3->f0x0_64;
            }
            if ((uint32_t)_wcsicmp(v6, &g_141c7855c) /* likely */ != 0) goto continue_b20;
        }
        v7 = (void *)(v3 + 48);
        if (*(int32_u *)v7 >= 1) {
            v8 = 0;
            v9 = 0;
            do {
                sub_1403b2ec0(*(uint64_u *)(v8 + *(uint64_u *)(v3 + 40)));
                v10 = v9 + 1;
                v8 = v8 + 8;
                v9 = v10;
            } while (v9 < *(int32_u *)v7);
        }
        v11 = (void *)(v3 + 52);
        v12 = *(uint32_u *)v11;
        *(uint32_u *)v7 = 0;
        if (v12 == 0) goto continue_b20;
        *(uint32_u *)v11 = 0;
        v13 = (void *)(v3 + 40);
        v14 = *(uint64_u *)v13;
        if (v14 != 0) {
            *(uint64_u *)v13 = sub_140324c10(v14, 0, 8) /* likely */;
        }
    continue_b20:
        v15 = v2 + 1;
        v1 = v1 + 56;
        v2 = v15;
    } while (v2 < (int32_t)a1->f0xb28_32);
    return;
}
