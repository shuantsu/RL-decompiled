/* sub_1403f05d0 @ 0x1403f05d0
 * 604 bytes, 21 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403f06ee (indirect)
 *   0x1403f0709 sub_1403963c0
 *   0x1403f074b sub_1402f60d0
 *   0x1403f0752 (indirect)
 *   0x1403f0795 (indirect)
 *   0x1403f07db sub_1402f60d0
 *   0x1403f07e2 (indirect)
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b7d370 u"%i: unknown or unsupported animation format"
 * globals:
 *   0x141a8c588 g_141a8c588 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f20d8 g_1424f20d8 read 4
 * interface:
 *   signature: void sub_1403f05d0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403f05d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[258];
    uint8_t f0x102_8;
    uint8_t _pad_0x103[5];
    uint64_t f0x108_64; /* pointer */
    uint32_t f0x110_32;
    uint8_t _pad_0x114[4];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[8];
    uint64_t f0x128_64; /* pointer */
    uint64_t f0x130_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f05d0_1) == 312, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403f05d0 sub_1403f05d0 (604 bytes)
// likely: that there is no result (heuristic)
void sub_1403f05d0(uint64_t a1, struct s_1403f05d0_1 *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v3, v4, v5, v7, v10, v12, v13, v15, v17, v18;
    int32_t v2, v11, v16;
    uint32_t v6, v8;
    void *v9, *v14;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint64_t local_9c;
    uint64_t local_94;
    uint32_t local_8c;
    uint32_t local_88;
    uint64_t local_84;
    uint64_t local_7c;
    uint64_t local_74;
    uint64_t local_6c;
    uint64_t local_64;
    uint64_t local_5c;
    uint64_t local_54;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    local_d0 = *(uint32_u *)&g_1422b5170;
    local_cc = 0;
    local_c8 = *(uint32_u *)&g_1422b5178;
    local_c4 = *(uint32_u *)&g_1424f20d8;
    local_c0 = 0;
    local_b8 = 0;
    local_b0 = 0;
    local_9c = 0;
    local_a8 = 1;
    local_a4 = 1;
    local_a0 = 1;
    local_94 = 0;
    local_8c = 0;
    local_84 = 0;
    local_7c = 0;
    local_74 = 1;
    local_6c = 0;
    local_64 = 0;
    local_5c = 0;
    local_54 = 0;
    local_48 = 0;
    local_40 = a3;
    local_d8 = (uint64_t)&g_141a8c588;
    local_bc = 1;
    local_ac = 1;
    local_88 = a4;
    v1 = a2->f0x118_64;
    local_e0 = v1;
    v2 = (int32_t)a2->f0x110_32 / 4;
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = a2->f0x108_64 + v3;
        v6 = *(uint32_u *)(v5 + 4);
        v7 = *(int32_u *)(v5 + 8);
        v8 = *(uint32_u *)(v5 + 12);
        shadow_2 = *(int32_u *)v5 + v1;
        v9 = (void *)a2->f0x128_64;
        if (v9 == NULL) {
            sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"%i: unknown or unsupported animation format", a2->f0x102_8) /* likely */;
        } else {
            VCALL(v9, 10)(v9, a2, &local_d8, &shadow_2, v6) /* likely */;
        }
        v10 = shadow_2;
        v11 = ((uint32_t)(v10 + 3) & 0xfffffffc) - (uint32_t)v10;
        shadow_3 = 85;
        if (v11 >= 1) {
            v12 = (uint32_t)v11;
            do {
                v13 = *(uint64_u *)(local_d8 + 8);
                if (v13 != (uint64_t)sub_1402f60d0) {
                    ((fn_t)v13)(&local_d8, &shadow_3, 1) /* likely */;
                } else {
                    sub_1402f60d0(&local_d8, &shadow_3, 1);
                }
                v12 = v12 - 1;
            } while (v12 != 0);
            v10 = shadow_2;
            a2 = (struct s_1403f05d0_1 *)shadow_1;
        }
        shadow_2 = v10 + v11;
        local_e8 = v7 + local_e0;
        v14 = (void *)a2->f0x130_64;
        VCALL(v14, 9)(v14, a2, &local_d8, &local_e8, v8) /* likely */;
        v15 = local_e8;
        v16 = ((uint32_t)(v15 + 3) & 0xfffffffc) - (uint32_t)v15;
        shadow_3 = 85;
        if (v16 < 1) goto continue_b19;
        v17 = (uint32_t)v16;
        do {
            v18 = *(uint64_u *)(local_d8 + 8);
            if (v18 != (uint64_t)sub_1402f60d0) {
                ((fn_t)v18)(&local_d8, &shadow_3, 1) /* likely */;
            } else {
                sub_1402f60d0(&local_d8, &shadow_3, 1);
            }
            v17 = v17 - 1;
        } while (v17 != 0);
        v15 = local_e8;
        a2 = (struct s_1403f05d0_1 *)shadow_1;
    continue_b19:
        local_e8 = v15 + v16;
        v3 = v3 + 16;
        v1 = local_e0;
        v4 = v4 - 1;
    } while (v4 != 0);
    return;
}
