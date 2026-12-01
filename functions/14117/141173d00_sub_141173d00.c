/* sub_141173d00 @ 0x141173d00
 * 701 bytes, 25 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141173da5 memcpy (import)
 *   0x141173db8 memcpy (import)
 *   0x141173f9a __security_check_cookie
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f4b9f0 g_141f4b9f0 read|addr|indexed 4
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i8@rax sub_141173d00(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141173860_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141173d00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141173d00_0) == 48, "");

// 0x141173d00 sub_141173d00 (701 bytes)
// likely: the result (heuristic)
int8_t sub_141173d00(struct s_141173d00_0 *a1)
{
    uint64_t v1, v2, v3, v11, v15;
    void *v4, *v5, *v6, *v14, *v22, *v27, *v28;
    uint32_t v7, v8, v16, v17, v18, v19, v21, v23, v24, v25, v26, v30, v31, v32, v34, v35, v36, v37;
    uint8_t v9, v13, v29;
    int64_t v10, v12;
    int32_t v20, v33;
    uint8_t local_78[32];
    uint64_t local_58;
    uint64_t local_50;
    uint128_t local_48;
    uint64_t local_38;

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_78;
    local_38 = v1;
    v2 = a1->f0x18_64;
    v3 = a1->f0x20_64;
    v4 = (void *)a1->f0x8_64;
    v5 = (void *)a1->f0x0_64;
    v6 = (void *)a1->f0x10_64;
    v7 = a1->f0x28_32;
    v8 = a1->f0x2c_32;
    local_58 = 0;
    local_50 = (uint64_t)v4;
    local_48 = 0;
    if (v2 > v3) {
        v9 = 0;
        __security_check_cookie(local_38 ^ (uint64_t)local_78) /* likely */;
        return v9;
    }
    if (v5 == v4) {
        v10 = 0;
        v11 = 0;
    } else {
        v10 = 0;
        do {
            v12 = v3 - v2;
            if (v12 <= 7) {
                if (v10 != 0) {
                    v9 = 0;
                    __security_check_cookie(local_38 ^ (uint64_t)local_78) /* likely */;
                    return v9;
                }
                local_58 = v2;
                memcpy(&local_48, v2, v12) /* likely */;
                memcpy((void *)&local_38 - v12, v2, v12) /* likely */;
                v2 = (uint64_t)&local_48;
                v3 = (uint64_t)&local_38;
                v10 = 16 - v12;
            }
            v13 = *(uint8_t *)v5;
            v14 = v5 + 1;
            v15 = *(uint64_u *)(v3 - 8);
            v1 = bswap64(*(uint64_u *)v2);
            if (v13 > 239) {
                v16 = (uint64_t)v13 - 224;
                if (v16 > 29) {
                    v9 = 0;
                    __security_check_cookie(local_38 ^ (uint64_t)local_78) /* likely */;
                    return v9;
                }
                v17 = v7 + v16;
                v18 = *(uint32_u *)(g_141f4b9f0 + ((uint64_t)v16 << 2));
                v19 = (uint32_t)(v1 >> ((uint8_t)(64 - v17) & 0x3f)) & v18;
                v20 = v18 + 0x7eff01 + v19;
                if (v20 > 1073741823) {
                    v1 = v19;
                    v9 = 0;
                    __security_check_cookie(local_38 ^ (uint64_t)local_78) /* likely */;
                    return v9;
                }
                v21 = v20;
                v22 = (void *)g_141f4b9f0;
                v23 = v17;
            } else {
                v24 = ((uint32_t)v13 >> 4) + 4;
                v25 = v7 + v24;
                v26 = *(uint32_u *)(g_141f4b9f0 + ((uint64_t)v24 << 2));
                v21 = ((uint32_t)v13 & 0xf) - 232 + ((((uint32_t)(v1 >> ((uint8_t)(64 - v25) & 0x3f)) & v26) << 4) + (v26 << 4));
                v22 = (void *)g_141f4b9f0;
                v23 = v25;
            }
            v27 = (void *)local_50;
            *(uint32_u *)v6 = -v21;
            v28 = v6 + 4;
            if (v14 == v27) {
                v5 = v14;
                v6 = v28;
                goto continue_b16;
            }
            v29 = *(uint8_t *)v14;
            if (v29 > 239) {
                v30 = (uint64_t)v29 - 224;
                if (v30 > 29) {
                    v1 = v29;
                    v9 = 0;
                    __security_check_cookie(local_38 ^ (uint64_t)local_78) /* likely */;
                    return v9;
                }
                v31 = *(uint32_u *)(v22 + ((uint64_t)v30 << 2));
                v32 = v8 + v30;
                v33 = v31 + 0x7eff01 + ((uint32_t)(v15 >> ((uint8_t)(64 - v32) & 0x3f)) & v31);
                if (v33 > 1073741823) {
                    v1 = (uint32_t)v33;
                    v9 = 0;
                    __security_check_cookie(local_38 ^ (uint64_t)local_78) /* likely */;
                    return v9;
                }
                v34 = v33;
                v8 = v32;
            } else {
                v35 = ((uint32_t)v29 >> 4) + 4;
                v36 = v8 + v35;
                v37 = *(uint32_u *)(v22 + ((uint64_t)v35 << 2));
                v34 = ((uint32_t)v29 & 0xf) - 232 + ((((uint32_t)(v15 >> ((uint8_t)(64 - v36) & 0x3f)) & v37) << 4) + (v37 << 4));
                v8 = v36;
            }
            *(uint32_u *)v28 = -v34;
            v5 = v5 + 2;
            v6 = v6 + 8;
        continue_b16:
            v7 = v23 & 7;
            v2 = v2 + ((uint64_t)v23 >> 3);
            v1 = (uint64_t)v8 >> 3;
            v8 = v8 & 7;
            v3 = v3 - v1;
        } while (v5 != v27);
        v11 = local_58;
    }
    v1 = v8 != 0;
    if ((int64_t)(v3 - v1 - (v7 != 0) - v2) < v10) {
        v9 = 0;
        __security_check_cookie(local_38 ^ (uint64_t)local_78) /* likely */;
        return v9;
    }
    if (v10 != 0) {
        v2 = v11 - (uint64_t)&local_48 + v2;
        v3 = v11 - v10 - (uint64_t)&local_48 + v3;
    }
    a1->f0x18_64 = v2;
    a1->f0x20_64 = v3;
    a1->f0x28_32 = v7;
    a1->f0x2c_32 = v8;
    v9 = 1;
    __security_check_cookie(local_38 ^ (uint64_t)local_78) /* likely */;
    return v9;
}
