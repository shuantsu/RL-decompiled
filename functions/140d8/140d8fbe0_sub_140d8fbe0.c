/* sub_140d8fbe0 @ 0x140d8fbe0
 * 493 bytes, 21 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d8fc23 (indirect)
 *   0x140d8fc59 (indirect)
 *   0x140d8fc97 (indirect)
 *   0x140d8fd24 sub_1402d7bd0
 *   0x140d8fd48 sub_140324c10
 *   0x140d8fd7e sub_14030f2f0
 *   0x140d8fd95 sub_140d9b720
 *   0x140d8fdb4 sub_140324820
 * structure: 13 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140d8fbe0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d8fbe0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8fbe0_1) == 48, "");

struct s_140d8fbe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8fbe0_0) == 140, "");

struct s_14030f2f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d8fbe0 sub_140d8fbe0 (493 bytes)
// likely: that there is no result (heuristic)
void sub_140d8fbe0(struct s_140d8fbe0_0 *a1, struct s_140d8fbe0_1 *a2)
{
    void *v1, *v3, *v7, *v8, *v12;
    uint64_t v2, v4, v5, v6, v17, v18, v19, v20, v21;
    struct s_14030f2f0_0 *v9;
    uint32_t v10;
    int32_t v11, v13, v14, v15, v16;
    uint8_t local_38[16];
    uint128_t local_28;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = 0;
    *(uint128_u *)local_38 = 0;
    local_28 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, local_38) /* likely */;
    v5 = *(uint64_u *)&g_1423b0dd0;
    v6 = v5 != 0 ? v5 : (uint64_t)local_38;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v9 = (struct s_14030f2f0_0 *)shadow_1;
    if (v9 != NULL) {
        if (!(*(float_u *)(v6 + 20) > 0.0f)) {
            if (!(1.0f > *(float_u *)(v6 + 24))) goto L_b18;
        }
        if (*(uint32_u *)(v6 + 28) == 0) {
            v10 = *(uint32_u *)(v6 + 8);
            if ((int32_t)(v10 == 0 ? 0 : v10 - 1) < 1) goto L_b18;
        }
        v11 = a1->f0x80_32;
        if (v11 >= 1) {
            v12 = (void *)(a1->f0x78_64 + 16);
            v13 = 0;
            do {
                if (*(uint64_u *)v12 == (uint64_t)v9) goto L_b16;
                v14 = v13 + 1;
                v12 = v12 + 24;
                v13 = v14;
            } while (v13 < v11);
        }
        v15 = v11 + 1;
        a1->f0x80_32 = v15;
        v16 = a1->f0x84_32;
        if (v15 > v16) {
            v17 = sub_1402d7bd0((uint32_t)v15, (uint32_t)v16, 24);
            a1->f0x84_32 = v17;
            v18 = a1->f0x78_64;
            if (v18 != 0 || (int32_t)v17 >= 1) {
                a1->f0x78_64 = sub_140324c10(v18, (uint32_t)(v17 * 3) << 3, 8) /* likely */;
            }
        }
        v19 = (int64_t)v11 * 24;
        v20 = a1->f0x78_64 + v19;
        *(uint128_u *)v20 = 0;
        *(uint64_u *)(v20 + 16) = 0;
        *(ptr_u *)(a1->f0x78_64 + v19 + 16) = v9;
        sub_14030f2f0(v9, a1 == NULL ? 0 : (uint64_t)a1 + 96);
        v13 = v11;
    L_b16:
        if ((uint32_t)sub_140d9b720(a1->f0x78_64 + (int64_t)v13 * 24, v6) != 0) {
            a1->f0x88_32 = a1->f0x88_32 | 2;
        }
    }
L_b18:
    *(uint64_u *)&local_38[8] = 0;
    v21 = *(uint64_u *)local_38;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
    }
    return;
}
