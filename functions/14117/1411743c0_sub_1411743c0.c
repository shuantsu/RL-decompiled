/* sub_1411743c0 @ 0x1411743c0
 * 564 bytes, 18 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141174457 memcpy (import)
 *   0x14117446a memcpy (import)
 *   0x1411745d1 __security_check_cookie
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f4b9f0 g_141f4b9f0 read|addr|indexed 4
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i8@rax sub_1411743c0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141173fc0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1411743c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411743c0_0) == 48, "");

// 0x1411743c0 sub_1411743c0 (564 bytes)
// likely: the result (heuristic)
int8_t sub_1411743c0(struct s_1411743c0_0 *a1)
{
    uint64_t v1, v2, v3, v11, v15;
    void *v4, *v5, *v6, *v14, *v18, *v19;
    uint32_t v7, v8, v16, v17, v21, v22;
    uint8_t v9, v13, v20;
    int64_t v10, v12;
    uint8_t local_68[32];
    uint64_t local_48;
    uint128_t local_40;
    uint64_t local_30;

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_68;
    local_30 = v1;
    v2 = a1->f0x18_64;
    v3 = a1->f0x20_64;
    v4 = (void *)a1->f0x8_64;
    v5 = (void *)a1->f0x0_64;
    v6 = (void *)a1->f0x10_64;
    v7 = a1->f0x28_32;
    v8 = a1->f0x2c_32;
    local_48 = (uint64_t)v4;
    local_40 = 0;
    if (v2 > v3) {
        v9 = 0;
        __security_check_cookie(local_30 ^ (uint64_t)local_68) /* likely */;
        return v9;
    }
    if (v5 == v4) {
        v10 = 0;
        v11 = 0;
    } else {
        v10 = 0;
        v11 = 0;
        do {
            v12 = v3 - v2;
            if (v12 <= 7) {
                if (v10 != 0) {
                    v9 = 0;
                    __security_check_cookie(local_30 ^ (uint64_t)local_68) /* likely */;
                    return v9;
                }
                memcpy(&local_40, v2, v12) /* likely */;
                memcpy((void *)&local_30 - v12, v2, v12) /* likely */;
                v3 = (uint64_t)&local_30;
                v10 = 16 - v12;
                v11 = v2;
                v2 = (uint64_t)&local_40;
            }
            v13 = *(uint8_t *)v5;
            v14 = v5 + 1;
            v15 = *(uint64_u *)(v3 - 8);
            v16 = (uint32_t)v13 >> 3;
            if (v16 > 26) {
                v1 = v13;
                v9 = 0;
                __security_check_cookie(local_30 ^ (uint64_t)local_68) /* likely */;
                return v9;
            }
            v17 = v7 + v16;
            v18 = (void *)local_48;
            *(uint32_u *)v6 = 8 - (((uint32_t)(bswap64(*(uint64_u *)v2) >> ((uint8_t)(64 - v17) & 0x3f)) & *(uint32_u *)(g_141f4b9f0 + ((uint64_t)v16 << 2))) | shl32(((uint32_t)v13 & 7) | 8, (uint8_t)((uint32_t)v13 >> 3)));
            v19 = v6 + 4;
            if (v14 == v18) {
                v5 = v14;
                v6 = v19;
                goto continue_b9;
            }
            v20 = *(uint8_t *)v14;
            v21 = (uint32_t)v20 >> 3;
            if (v21 > 26) {
                v1 = v20;
                v9 = 0;
                __security_check_cookie(local_30 ^ (uint64_t)local_68) /* likely */;
                return v9;
            }
            v22 = v8 + v21;
            *(uint32_u *)v19 = 8 - (((uint32_t)(v15 >> ((uint8_t)(64 - v22) & 0x3f)) & *(uint32_u *)(g_141f4b9f0 + ((uint64_t)v21 << 2))) | shl32(((uint32_t)v20 & 7) | 8, (uint8_t)((uint32_t)v20 >> 3)));
            v8 = v22;
            v5 = v5 + 2;
            v6 = v6 + 8;
        continue_b9:
            v7 = v17 & 7;
            v2 = v2 + ((uint64_t)v17 >> 3);
            v1 = (uint64_t)v8 >> 3;
            v8 = v8 & 7;
            v3 = v3 - v1;
        } while (v5 != v18);
    }
    v1 = v8 != 0;
    if ((int64_t)(v3 - v1 - (v7 != 0) - v2) < v10) {
        v9 = 0;
        __security_check_cookie(local_30 ^ (uint64_t)local_68) /* likely */;
        return v9;
    }
    if (v10 != 0) {
        v2 = v11 - (uint64_t)&local_40 + v2;
        v3 = v11 - v10 - (uint64_t)&local_40 + v3;
    }
    a1->f0x18_64 = v2;
    a1->f0x20_64 = v3;
    a1->f0x28_32 = v7;
    a1->f0x2c_32 = v8;
    v9 = 1;
    __security_check_cookie(local_30 ^ (uint64_t)local_68) /* likely */;
    return v9;
}
