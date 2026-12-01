/* sub_1405450a0 @ 0x1405450a0
 * 663 bytes, 34 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140545104 sub_140324c10
 *   0x14054516b sub_140324c10
 *   0x14054517f sub_140534d20
 *   0x140545199 sub_1403a6150
 *   0x1405451cf sub_140398300
 *   0x1405451f5 sub_1403a6150
 *   0x140545214 sub_140324820
 *   0x1405452af memmove (import)
 *   0x1405452c5 sub_1402d7bd0
 *   0x1405452ee sub_140324c10
 *   0x140545313 sub_140324820
 * structure: 19 ifs, 0 switches, 4 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141be4370 u"Remainder"
 *   0x141be4388 u"Step %d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_1405450a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be9f90; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32, f0x6c_32, f0xa0_32 */

struct s_1405450a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405450a0_32) == 16, "");

struct s_1405450a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405450a0_33) == 8, "");

struct s_1405450a0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405450a0_34) == 8, "");

// 0x1405450a0 sub_1405450a0 (663 bytes)
// likely: the result (heuristic)
uint64_t sub_1405450a0(struct class_141be9f90 *a1)
{
    int32_t v1, v4, v5, v7, v10, v11, v17, v19, v27, v28;
    uint64_t v2, v6, v8, v9, v12, v13, v15, v16, v18, v21, v22, v23, v24;
    uint32_t v3, v14, v25, v26;
    void *v20;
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
    sub_140534d20((void *)a1 + 96, a1->f0xa0_32 + 1);
    v13 = *(uint64_u *)sub_1403a6150(shadow_0, u"Remainder", 1);
    *(uint64_u *)(a1->f0x60_64 + 8) = v13;
    if ((int32_t)a1->f0xa0_32 >= 1) {
        v14 = 0;
        v15 = 0;
        do {
            sub_140398300(&local_38, u"Step %d", v14) /* likely */;
            v13 = *(uint64_u *)sub_1403a6150(shadow_0, *(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0, 1);
            *(uint64_u *)(v15 + a1->f0x60_64 + 32) = v13;
            *(uint64_u *)local_30 = 0;
            v16 = local_38;
            if (v16 != 0) {
                v13 = sub_140324820(v16) /* likely */;
                local_38 = 0;
            }
            v17 = v14 + 1;
            v14 = v17;
            v15 = v15 + 24;
        } while ((int32_t)v14 < (int32_t)a1->f0xa0_32);
    }
    if ((int32_t)a1->f0x68_32 >= 1) {
        v18 = 0;
        v19 = 0;
        do {
            if (v1 < 1) {
                v13 = 0;
                goto continue_b30;
            }
            v20 = (void *)(v2 + 8);
            v21 = 0;
            v22 = 0;
            do {
                v23 = *(uint64_u *)v20;
                if (v23 == 0) goto continue_140545264;
                v24 = a1->f0x60_64 + v18;
                if (v23 != *(uint64_u *)(v24 + 8)) goto continue_140545264;
                *(uint64_u *)v24 = *(uint64_u *)(v2 + v21 * 24);
                v25 = v1 - (uint32_t)v22;
                if (v25 != 1) {
                    memmove(v2 + (int64_t)(int32_t)v22 * 24, v2 + (int64_t)(int32_t)(v22 + 1) * 24, (int64_t)(int32_t)(v25 - 1) * 24, v21) /* likely */;
                }
                v26 = v1 - 1;
                local_40 = v26;
                v13 = sub_1402d7bd0(v26, v3, 24);
                if ((uint32_t)v13 == v3) {
                    v1 = v26;
                    goto continue_b30;
                }
                v3 = v13;
                local_3c = v13;
                if (v2 == 0 && (int32_t)v13 < 1) {
                    v1 = v26;
                    goto continue_b30;
                }
                v2 = sub_140324c10(v2, (uint32_t)(v13 * 3) << 3, 8) /* likely */;
                local_48 = v2;
                v1 = v26;
                v13 = v2;
                goto continue_b30;
            continue_140545264:
                v27 = (uint32_t)v22 + 1;
                v20 = v20 + 24;
                v21 = v21 + 1;
                v22 = (uint32_t)v27;
            } while (v27 < v1);
            v13 = (uint32_t)v27;
        continue_b30:
            v28 = v19 + 1;
            v18 = v18 + 24;
            v19 = v28;
        } while (v19 < (int32_t)a1->f0x68_32);
    }
    if (v2 != 0) {
        v13 = sub_140324820(v2) /* likely */;
    }
    return v13;
}
