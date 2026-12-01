/* sub_140545600 @ 0x140545600
 * 667 bytes, 35 blocks, 184 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140545664 sub_140324c10
 *   0x1405456cb sub_140324c10
 *   0x1405456dd sub_140534d20
 *   0x140545721 sub_140398300
 *   0x140545747 sub_1403a6150
 *   0x140545768 sub_140324820
 *   0x140545813 memmove (import)
 *   0x140545829 sub_1402d7bd0
 *   0x140545852 sub_140324c10
 *   0x140545877 sub_140324820
 * structure: 19 ifs, 0 switches, 4 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141be42a0 u"%3.1f"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140545600(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bea258; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32, f0x6c_32, f0xa0_64, f0xa8_32 */

struct s_140545600_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140545600_32) == 8, "");

// 0x140545600 sub_140545600 (667 bytes)
// likely: the result (heuristic)
uint64_t sub_140545600(struct class_141bea258 *a1)
{
    int32_t v1, v4, v5, v7, v10, v11, v16, v19, v21, v28, v29;
    uint64_t v2, v6, v8, v9, v12, v14, v15, v18, v20, v22, v23, v24, v25;
    uint32_t v3, v26, v27;
    int64_t v13;
    struct s_140545600_32 *v17;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint8_t local_30[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    local_48 = 0;
    local_40 = 0;
    local_3c = 0;
    if ((void *)&local_48 == &a1->f0x60_64) {
        v1 = 0;
        v2 = 0;
        v3 = 0;
    } else {
        v4 = a1->f0x68_32;
        if (v4 < 1) {
            v1 = 0;
            v2 = 0;
            v3 = 0;
        } else {
            local_40 = 0;
            local_3c = v4;
            v2 = sub_140324c10(0, (uint32_t)(v4 * 24), 8) /* likely */;
            local_48 = v2;
            v5 = a1->f0x68_32;
            if (v5 < 1) {
                v1 = v5;
                v3 = v4;
            } else {
                v6 = 0;
                v7 = 0;
                do {
                    v8 = v6 + a1->f0x60_64;
                    v9 = v6 + v2;
                    *(uint128_u *)v9 = *(uint128_u *)v8;
                    *(uint64_u *)(v9 + 16) = *(uint64_u *)(v8 + 16);
                    v10 = v7 + 1;
                    v11 = a1->f0x68_32;
                    v6 = v6 + 24;
                    v7 = v10;
                } while (v7 < v11);
                v1 = v11;
                v3 = v4;
            }
        }
        local_40 = v1;
    }
    a1->f0x68_32 = 0;
    if (a1->f0x6c_32 != 0) {
        a1->f0x6c_32 = 0;
        v12 = a1->f0x60_64;
        if (v12 != 0) {
            a1->f0x60_64 = sub_140324c10(v12, 0, 8) /* likely */;
        }
    }
    v13 = sub_140534d20((void *)a1 + 96, a1->f0xa8_32);
    if ((int32_t)a1->f0xa8_32 >= 1) {
        v14 = 0;
        v15 = 0;
        v16 = 0;
        do {
            sub_140398300(&local_38, u"%3.1f", (uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)(v14 + a1->f0xa0_64))) /* likely */;
            v17 = (struct s_140545600_32 *)sub_1403a6150(shadow_0, *(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0, 1);
            *(uint64_u *)(v15 + a1->f0x60_64 + 8) = v17->f0x0_64;
            *(uint64_u *)local_30 = 0;
            v18 = local_38;
            if (v18 == 0) {
                v13 = 0;
            } else {
                v13 = sub_140324820(v18) /* likely */;
                local_38 = 0;
            }
            v19 = v16 + 1;
            v14 = v14 + 4;
            v15 = v15 + 24;
            v16 = v19;
        } while (v16 < (int32_t)a1->f0xa8_32);
    }
    if ((int32_t)a1->f0x68_32 >= 1) {
        v20 = 0;
        v21 = 0;
        do {
            if (v1 < 1) goto continue_b31;
            v13 = v2 + 8;
            v22 = 0;
            v23 = 0;
            do {
                v24 = *(uint64_u *)v13;
                if (v24 == 0) goto continue_b23;
                v25 = v20 + a1->f0x60_64;
                if (v24 != *(uint64_u *)(v25 + 8)) goto continue_b23;
                *(uint64_u *)v25 = *(uint64_u *)(v2 + v22 * 24);
                v26 = v1 - (uint32_t)v23;
                if (v26 != 1) {
                    memmove(v2 + (int64_t)(int32_t)v23 * 24, v2 + (int64_t)(int32_t)(v23 + 1) * 24, (int64_t)(int32_t)(v26 - 1) * 24, v23) /* likely */;
                }
                v27 = v1 - 1;
                local_40 = v27;
                v13 = sub_1402d7bd0(v27, v3, 24);
                if ((uint32_t)v13 == v3) {
                    v1 = v27;
                    goto continue_b31;
                }
                v3 = v13;
                local_3c = v13;
                if (v2 == 0 && (int32_t)v13 < 1) {
                    v1 = v27;
                    goto continue_b31;
                }
                v2 = sub_140324c10(v2, (uint32_t)(v13 * 3) << 3, 8) /* likely */;
                local_48 = v2;
                v1 = v27;
                v13 = v2;
                goto continue_b31;
            continue_b23:
                v28 = (uint32_t)v23 + 1;
                v13 = v13 + 24;
                v22 = v22 + 1;
                v23 = (uint32_t)v28;
            } while (v28 < v1);
        continue_b31:
            v29 = v21 + 1;
            v20 = v20 + 24;
            v21 = v29;
        } while (v21 < (int32_t)a1->f0x68_32);
    }
    if (v2 != 0) {
        v13 = sub_140324820(v2) /* likely */;
    }
    return v13;
}
