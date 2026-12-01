/* sub_1403373d0 @ 0x1403373d0
 * 681 bytes, 37 blocks, 201 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403373f1 sub_140336f20
 *   0x140337447 sub_140324c10
 *   0x140337476 sub_1402d7bd0
 *   0x140337495 sub_140324c10
 *   0x1403374b1 memcpy (import)
 *   0x1403374d1 sub_1402d7bd0
 *   0x1403374f0 sub_140324c10
 *   0x140337540 sub_1403a6150
 *   0x14033754e sub_140324820
 *   0x14033759f sub_1402d7bd0
 *   0x1403375c1 sub_140324c10
 *   0x140337611 sub_1402e4f10
 *   0x140337643 sub_140324820
 * structure: 19 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e1c g_1423b8e1c read 4
 *   0x1423de660 g_1423de660 arg
 * interface:
 *   signature: i32@rax sub_1403373d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140336f20_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1403373d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403373d0_0) == 128, "");

// 0x1403373d0 sub_1403373d0 (681 bytes)
// likely: the result (heuristic)
int32_t sub_1403373d0(struct s_1403373d0_0 *a1)
{
    uint32_t v1, v2, v7, v11, v21, v29;
    int32_t v3, v6, v15, v22, v23, v27, v28;
    int64_t v4, v20;
    void *v5, *v8, *v13, *v19;
    uint64_t v9, v10, v12, v14, v16, v17, v18, v24, v25, v26, v30;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint8_t local_40[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    sub_140336f20(a1, &local_48);
    v1 = *(uint32_u *)local_40;
    v2 = (int32_t)-(int32_t)(v1 != 0) + 5;
    shadow_0 = v1 == 0 ? v1 : v1 - 1;
    local_58 = 0;
    local_4c = 0;
    v3 = v1 + v2;
    local_50 = 0;
    if (v3 == 0) {
        v4 = v1;
        v5 = NULL;
        v6 = 0;
        v7 = 0;
        v8 = NULL;
    } else {
        local_4c = v3;
        if (v3 < 1) {
            v4 = v1;
            v5 = NULL;
            v6 = v3;
            v7 = v3;
            v8 = NULL;
        } else {
            v5 = (void *)sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
            local_58 = (uint64_t)v5;
            v4 = *(uint32_u *)local_40;
            v6 = v3;
            v7 = v3;
            v8 = v5;
        }
    }
    if ((uint32_t)v4 == 0) {
        v9 = 0;
    } else {
        v9 = (int32_t)v4;
        local_50 = v4;
        if ((int32_t)v4 > v6) {
            v10 = sub_1402d7bd0(v4, v7, 2);
            v7 = v10;
            local_4c = v10;
            if (v5 != NULL || (int32_t)v10 >= 1) {
                v5 = (void *)sub_140324c10(v5, (uint32_t)(v10 << 1), 8) /* likely */;
                local_58 = (uint64_t)v5;
                v8 = v5;
            }
        }
        memcpy(v5, local_48, v9 << 1) /* likely */;
    }
    v11 = v9 + v2;
    local_50 = v11;
    if ((int32_t)v11 > (int32_t)v7) {
        v12 = sub_1402d7bd0(v11, v7, 2);
        v7 = v12;
        local_4c = v12;
        if (v5 != NULL || (int32_t)v12 >= 1) {
            v8 = (void *)sub_140324c10(v5, (uint32_t)(v12 << 1), 8) /* likely */;
        }
    }
    v13 = v8 + ((int64_t)(int32_t)shadow_0 << 1);
    *(uint64_u *)v13 = 0x580041004d005f;
    *(uint16_u *)(v13 + 8) = 0;
    local_58 = (uint64_t)v8;
    local_50 = v11;
    local_4c = v7;
    sub_1403a6150(&shadow_1, v11 != 0 ? (uint64_t)v8 : (uint64_t)&g_141a682c0, 1);
    if (v8 != NULL) {
        sub_140324820(v8) /* likely */;
    }
    v14 = a1->f0x70_64;
    v15 = a1->f0x78_32;
    v16 = (int64_t)v15 << 3;
    v17 = v14 + v16;
    v18 = shadow_1;
    v19 = (void *)v14;
    while ((uint64_t)v19 < v17) {
        if (*(uint64_u *)v19 != v18) goto continue_14033757d;
        v20 = (uint64_t)v19 - v14;
        v21 = v20 >> 3;
        if ((uint32_t)((uint64_t)v20 >> 3) != -1) goto L_b25;
        goto L_b19;
    continue_14033757d:
        v19 = v19 + 8;
    }
    v21 = 0xffffffff;
L_b19:
    v22 = v15 + 1;
    a1->f0x78_32 = v22;
    v23 = a1->f0x7c_32;
    if (v22 > v23) {
        v24 = sub_1402d7bd0((uint32_t)v22, (uint32_t)v23, 8);
        a1->f0x7c_32 = v24;
        v25 = a1->f0x70_64;
        if (v25 != 0 || (int32_t)v24 >= 1) {
            a1->f0x70_64 = sub_140324c10(v25, (uint32_t)(v24 << 3), 8) /* likely */;
        }
        v18 = shadow_1;
    }
    *(uint64_u *)(v16 + a1->f0x70_64) = v18;
L_b25:
    if (*(uint32_u *)&g_1423b8e1c != 0) {
        if ((int32_t)a1->f0x78_32 >= 1) {
            v26 = 0;
            v27 = 0;
            do {
                local_58 = *(uint64_u *)(v26 + a1->f0x70_64);
                local_50 = v27;
                sub_1402e4f10(&g_1423de660, &shadow_0, &local_58, 0);
                v28 = v27 + 1;
                v26 = v26 + 8;
                v27 = v28;
            } while (v27 < (int32_t)a1->f0x78_32);
        }
    }
    if (v21 == -1 || v21 == a1->f0x78_32 - 1) {
        v29 = 1;
    } else {
        v29 = 0;
    }
    *(uint64_u *)local_40 = 0;
    v30 = local_48;
    if (v30 != 0) {
        sub_140324820(v30) /* likely */;
    }
    return v29;
}
