/* sub_140393430 @ 0x140393430
 * 498 bytes, 38 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ba2e0, unwind sub_1419ba310
 * calls:
 *   0x140393463 sub_140393630
 *   0x14039349a sub_140324c10
 *   0x1403934ba memcpy (import)
 *   0x1403934fd sub_140324820
 *   0x140393518 sub_140324820
 *   0x1403935ef sub_140324c10
 *   0x140393609 sub_140324e20
 *   0x140393617 sub_140324820
 * structure: 19 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b69324 g_141b69324 read|addr|indexed 2
 * interface:
 *   signature: i64@rax sub_140393430(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_140393430_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140393430_1) == 16, "");

struct s_140393430_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140393430_0) == 12, "");

// 0x140393430 sub_140393430 (498 bytes)
// likely: the result (heuristic)
struct s_140393430_1 *sub_140393430(struct s_140393430_0 *a1, struct s_140393430_1 *a2, uint32_t a3)
{
    int32_t v1, v13, v15, v17, v25;
    void *v2, *v3, *v4, *v16, *v19, *v23;
    uint64_t v5, v7, v11, v12, v21, v24, v26;
    uint32_t v6, v8, v9, v10, v14, v27;
    int64_t v18;
    uint16_t v20, v22;
    uint32_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_58 = 0;
    if (a3 == 0) {
        v1 = a1->f0x8_32;
        local_50 = 0;
        local_48 = v1;
        local_44 = v1;
        if (v1 < 1) {
            v2 = NULL;
            v3 = NULL;
            v4 = NULL;
        } else {
            v2 = (void *)sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
            local_50 = (uint64_t)v2;
            v3 = v2;
            v4 = v2;
        }
        if (v1 != 0) {
            memcpy(v2, a1->f0x0_64, (int64_t)v1 << 1) /* likely */;
            v4 = v3;
        }
        v5 = (uint64_t)&local_50;
        v6 = 2;
    } else {
        v5 = sub_140393630(a1, &local_40);
        v4 = *(ptr_u *)v5;
        v6 = 1;
    }
    local_30 = (uint64_t)v4;
    *(uint64_u *)v5 = 0;
    v7 = v5 + 8;
    v8 = *(uint32_u *)v7;
    local_28 = v8;
    v9 = *(uint32_u *)(v5 + 12);
    local_24 = v9;
    *(uint64_u *)v7 = 0;
    if (((uint8_t)v6 & 2) != 0) {
        v10 = v6 & 0xfffffffd;
        local_58 = v10;
        v11 = local_50;
        if (v11 == 0) {
            v6 = v10;
        } else {
            sub_140324820(v11) /* likely */;
            v6 = v10;
        }
    }
    if (((uint8_t)v6 & 1) != 0) {
        local_38 = 0;
        v12 = local_40;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
        }
    }
    v13 = v8 - 1;
    if (v8 != 0) {
        v14 = v13;
    } else {
        v14 = 0;
    }
    v15 = v14 - 1;
    if (v15 >= 0) {
        v16 = v4 + ((int64_t)v15 << 1);
        v17 = v15;
        v18 = v15;
        do {
            v19 = v16;
            v20 = 46;
            v21 = 0;
            while (*(uint16_u *)v19 == v20) {
                v21 = v21 + 1;
                v22 = *(uint16_u *)(g_141b69324 + (v21 << 1));
                if (v22 == 0) break;
                v19 = v19 + 2;
                v20 = v22;
            }
            if (*(uint16_u *)(g_141b69324 + (v21 << 1)) != 0) goto continue_14039356e;
            if (v17 == -1) break;
            if (v8 == 0) {
                v13 = 0;
                v23 = (void *)&g_141a682c0;
            } else {
                v23 = v4;
            }
            if (v17 > -1) {
                v24 = (uint32_t)(v17 < v13 ? v17 : v13);
            } else {
                v24 = 0;
            }
            v25 = (uint32_t)v24 == 0 ? 0 : (uint32_t)(v24 + 1);
            a2->f0x0_64 = 0;
            a2->f0x8_32 = v25;
            a2->f0xc_32 = v25;
            if (v25 < 1) {
                v26 = 0;
            } else {
                v26 = sub_140324c10(0, (uint32_t)(v25 << 1), 8) /* likely */;
                a2->f0x0_64 = v26;
            }
            v27 = a2->f0x8_32;
            if (v27 != 0) {
                sub_140324e20(v26, v23, v27) /* likely */;
            }
            if (v4 != NULL) {
                sub_140324820(v4) /* likely */;
            }
            return a2;
        continue_14039356e:
            v18 = v18 - 1;
            v16 = v16 - 2;
            v17 = v17 - 1;
        } while (v18 > -1);
    }
    a2->f0x0_64 = (uint64_t)v4;
    a2->f0x8_32 = v8;
    a2->f0xc_32 = v9;
    return a2;
}
