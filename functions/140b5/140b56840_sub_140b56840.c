/* sub_140b56840 @ 0x140b56840
 * 553 bytes, 34 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b56895 sub_140324820
 *   0x140b568d3 sub_140324c10
 *   0x140b56960 sub_1402d7bd0
 *   0x140b56986 sub_140324c10
 *   0x140b569ea sub_1402d7bd0
 *   0x140b56a0e sub_140324c10
 * structure: 19 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b56840(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b56840_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64; /* struct s_140b56840_32 * */
    uint8_t _pad_0x260[64];
    uint64_t f0x2a0_64; /* pointer */
    uint32_t f0x2a8_32;
    uint32_t f0x2ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b56840_0) == 688, "");

struct s_140b56840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[568];
    uint64_t f0x238_64; /* pointer */
    uint32_t f0x240_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b56840_32) == 580, "");

struct s_140b56840_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[19];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b56840_33) == 44, "");

// 0x140b56840 sub_140b56840 (553 bytes)
// likely: that there is no result (heuristic)
void sub_140b56840(struct s_140b56840_0 *a1, uint32_t a2)
{
    int32_t v1, v8, v10, v11, v12, v13, v18, v22, v23, v25, v28, v29;
    uint64_t v2, v3, v4, v5, v6, v14, v15, v17, v19, v26, v27;
    struct s_140b56840_32 *v7;
    struct s_140b56840_33 *v9;
    void *v16, *v20, *v21, *v24;

    if (a2 == 1) {
        v1 = a1->f0x2a8_32;
        if (v1 >= 1) {
            v2 = 0;
            v3 = v1;
            do {
                v4 = a1->f0x2a0_64 + v2;
                *(uint64_u *)(v4 + 8) = 0;
                v5 = *(uint64_u *)v4;
                if (v5 != 0) {
                    sub_140324820(v5) /* likely */;
                    *(uint64_u *)v4 = 0;
                }
                v2 = v2 + 16;
                v3 = v3 - 1;
            } while (v3 != 0);
        }
        a1->f0x2a8_32 = 0;
        if (a1->f0x2ac_32 != 0) {
            a1->f0x2ac_32 = 0;
            v6 = a1->f0x2a0_64;
            if (v6 != 0) {
                a1->f0x2a0_64 = sub_140324c10(v6, 0, 8) /* likely */;
            }
        }
    }
    v7 = (struct s_140b56840_32 *)a1->f0x258_64;
    if (v7 == NULL) {
        return;
    }
    if (a1->f0x2a8_32 != 0) {
        return;
    }
    if ((int32_t)v7->f0x240_32 < 0) {
        return;
    }
    v8 = 0xffffffff;
    do {
        if (v8 != -1) {
            if (v8 < 0 || v8 >= (int32_t)v7->f0x240_32) {
                v9 = NULL;
            } else {
                v9 = (struct s_140b56840_33 *)((int64_t)v8 * 456 + v7->f0x238_64);
            }
        } else {
            v9 = (void *)v7 + 96;
        }
        v10 = a1->f0x2a8_32;
        v11 = v10 + 1;
        a1->f0x2a8_32 = v11;
        v12 = a1->f0x2ac_32;
        if (v11 > v12) {
            v13 = (uint32_t)sub_1402d7bd0((uint32_t)v11, (uint32_t)v12, 16);
            a1->f0x2ac_32 = v13;
            v14 = a1->f0x2a0_64;
            if (v14 != 0 || v13 >= 1) {
                a1->f0x2a0_64 = sub_140324c10(v14, (uint32_t)(v13 << 4), 8) /* likely */;
            }
        }
        v15 = (int64_t)v10 << 4;
        *(uint128_u *)(a1->f0x2a0_64 + v15) = 0;
        if ((v9->f0xc_8 & 1) == 0) goto continue_b32;
        if ((int32_t)v9->f0x28_32 < 1) goto continue_b32;
        v16 = (void *)a1->f0x2a0_64;
        v17 = 0;
        v18 = 0;
        do {
            v19 = v9->f0x20_64 + v17;
            v20 = v16 + v15;
            v21 = v20 + 8;
            v22 = *(uint32_u *)v21;
            v23 = v22 + 1;
            *(uint32_u *)v21 = v23;
            v24 = v20 + 12;
            v25 = *(uint32_u *)v24;
            if (v23 <= v25) goto continue_b30;
            v26 = sub_1402d7bd0((uint32_t)v23, (uint32_t)v25, 8);
            *(uint32_u *)v24 = v26;
            v27 = *(uint64_u *)v20;
            if (v27 != 0 || (int32_t)v26 >= 1) {
                *(uint64_u *)v20 = sub_140324c10(v27, (uint32_t)(v26 << 3), 8) /* likely */;
            }
        continue_b30:
            *(uint64_u *)(*(uint64_u *)v20 + ((int64_t)v22 << 3)) = *(uint64_u *)v19;
            v28 = v18 + 1;
            v17 = v17 + 8;
            v18 = v28;
        } while (v18 < (int32_t)v9->f0x28_32);
    continue_b32:
        v29 = v8 + 1;
        v7 = (struct s_140b56840_32 *)a1->f0x258_64;
        v8 = v29;
    } while (v8 < (int32_t)v7->f0x240_32);
    return;
}
