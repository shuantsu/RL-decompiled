/* sub_140e58880 @ 0x140e58880
 * 989 bytes, 46 blocks, 246 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e588e2 sub_140396550
 *   0x140e588f0 sub_1403ac8d0
 *   0x140e58909 wcslen (import)
 *   0x140e58938 sub_140324c10
 *   0x140e58959 memcpy (import)
 *   0x140e5899c sub_140396550
 *   0x140e589dd sub_140396550
 *   0x140e58a3c sub_1402d7bd0
 *   0x140e58a60 sub_140324c10
 *   0x140e58ab4 sub_14039d920
 *   0x140e58aea sub_140c2ca40
 *   0x140e58b2f sub_14039d920
 *   0x140e58b49 lstrlenW (import)
 *   0x140e58b6d sub_14038f5c0
 *   0x140e58b7d memset (import)
 *   0x140e58ba4 WideCharToMultiByte (import)
 *   0x140e58bbd (indirect)
 *   0x140e58bdd sub_14038f780
 *   0x140e58bf6 sub_140324820
 *   0x140e58c13 sub_140324820
 *   0x140e58c30 sub_140324820
 *   0x140e58c3d __security_check_cookie
 * structure: 21 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e7b2d8 u"%s SendPing: Socket is NULL"
 *   0x141e7b310 u"%s SendPing: Address is empty"
 *   0x141e7b350 u"%s SendPing AddressStr=%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * class: class_141e7b2b8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140e58880(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e7b2b8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x18_64, f0x198_64, f0x1a0_32, f0x1a4_32 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140e58880_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e58880_32) == 88, "");

// 0x140e58880 sub_140e58880 (989 bytes)
// likely: that there is no result (heuristic)
void sub_140e58880(struct class_141e7b2b8 *this, uint64_t a2)
{
    void *v1, *v8, *v10, *v23, *v25, *v31;
    uint64_t v2, v3, v4, v6, v9, v13, v14, v20, v21, v22, v24, v26, v27, v28, v29, v32, v33, v34, v35,
        v36;
    uint32_t v5, v30;
    int32_t v7, v11, v16, v17, v18, v19;
    int64_t v12;
    uint128_t v15;
    uint64_t local_118;
    uint8_t local_110[8];
    uint64_t local_108;
    uint8_t local_100[8];
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint32_t local_d8;
    uint8_t local_d4[132];
    uint64_t local_50;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    if (this->f0x18_64 != 0) {
        v1 = (void *)sub_1403ac8d0(&shadow_1);
        if (v1 == NULL || *(uint16_u *)v1 == 0) {
            v2 = 0;
        } else {
            v2 = (uint32_t)(wcslen(v1) /* likely */ + 1);
        }
        local_118 = 0;
        *(uint32_u *)local_110 = v2;
        *(uint32_u *)&local_110[4] = v2;
        if ((int32_t)v2 < 1) {
            v3 = 0;
            v4 = 0;
        } else {
            v3 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
            local_118 = v3;
            v2 = *(uint32_u *)local_110;
            v4 = v3;
        }
        if ((uint32_t)v2 != 0) {
            memcpy(v3, v1, (int64_t)(int32_t)v2 << 1) /* likely */;
            v2 = *(uint32_u *)local_110;
            v4 = local_118;
        }
        v5 = (uint32_t)v2 == 0 ? 0 : (uint32_t)(v2 - 1);
        if (v5 != 0) {
            if (this->f0x10_32 == 0) {
                v6 = (uint64_t)&g_141a682c0;
            } else {
                v6 = this->f0x8_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 220, u"%s SendPing AddressStr=%s", v6, (uint32_t)v2 != 0 ? v4 : (uint64_t)&g_141a682c0) /* likely */;
            v7 = this->f0x1a0_32;
            if (v7 >= 1) {
                v8 = (void *)this->f0x198_64;
                v9 = shadow_1;
                v10 = v8;
                v11 = 0;
                v12 = 0;
                do {
                    if (*(uint64_u *)v10 == v9) {
                        v13 = (int64_t)v11 * 112;
                        v14 = v13 + (uint64_t)v8 + 12;
                        *(uint32_u *)v14 = *(uint32_u *)v14 + 1;
                        v15 = sub_14039d920();
                        *(uint64_u *)(v13 + this->f0x198_64 + 24) = v15;
                        goto L_b43;
                    }
                    v12 = v12 + 1;
                    v10 = v10 + 112;
                    v11 = v11 + 1;
                } while (v12 < v7);
            }
            v16 = this->f0x1a0_32;
            v17 = v16 + 1;
            this->f0x1a0_32 = v17;
            v18 = this->f0x1a4_32;
            if (v17 > v18) {
                v19 = (uint32_t)sub_1402d7bd0((uint32_t)v17, (uint32_t)v18, 112);
                this->f0x1a4_32 = v19;
                v20 = this->f0x198_64;
                if (v20 != 0 || v19 >= 1) {
                    this->f0x198_64 = sub_140324c10(v20, (uint32_t)(v19 * 112), 8) /* likely */;
                }
            }
            v21 = (int64_t)v16 * 112;
            v22 = v21 + this->f0x198_64;
            *(uint128_u *)v22 = 0;
            *(uint128_u *)(v22 + 16) = 0;
            *(uint128_u *)(v22 + 32) = 0;
            *(uint128_u *)(v22 + 48) = 0;
            *(uint128_u *)(v22 + 64) = 0;
            *(uint128_u *)(v22 + 80) = 0;
            *(uint128_u *)(v22 + 96) = 0;
            v23 = (void *)this->f0x198_64;
            v24 = v21 + (uint64_t)v23;
            *(uint64_u *)v24 = shadow_1;
            *(uint32_u *)(v24 + 12) = 1;
            *(uint64_u *)(v24 + 24) = (uint64_t)sub_14039d920();
            local_108 = 0;
            *(uint64_u *)local_100 = 0;
            local_f8 = 0;
            local_f0 = 0;
            sub_140c2ca40(&local_118, &local_108, v23 + 8 + v21, &local_f8);
            v25 = *(ptr_u *)&g_14250ade0;
            v26 = *(uint64_u *)(*(uint64_u *)v25 + 80);
            local_e8 = v26;
            local_d8 = 0;
            if (*(uint32_u *)local_100 == 0) {
                v27 = (uint64_t)&g_141a682c0;
            } else {
                v27 = local_108;
                if (v27 == 0) {
                    local_50 = 0;
                    v28 = 0;
                    goto L_b36;
                }
            }
            v29 = lstrlenW(v27) /* likely */;
            v30 = (v29 << 1) + 2;
            if (v30 < 129) {
                v28 = (uint64_t)local_d4;
            } else {
                v28 = sub_14038f5c0(v30) /* likely */;
            }
            memset(v28, 0, v30) /* likely */;
            WideCharToMultiByte(local_d8, 0, v27, (uint32_t)v29, v28, v30, 0, 0) /* likely */;
            local_50 = v28;
            v26 = local_e8;
            v25 = *(ptr_u *)&g_14250ade0;
        L_b36:
            *(uint64_u *)(v24 + 16) = ((fn_t)v26)(v25, v28) /* likely */;
            v31 = (void *)local_50;
            if (v31 != NULL) {
                *(uint8_t *)v31 = 0;
                if (local_50 != (uint64_t)local_d4) {
                    sub_14038f780();
                }
            }
            local_f0 = 0;
            v32 = local_f8;
            if (v32 != 0) {
                sub_140324820(v32) /* likely */;
                local_f8 = 0;
            }
            *(uint64_u *)local_100 = 0;
            v33 = local_108;
            if (v33 != 0) {
                sub_140324820(v33) /* likely */;
                local_108 = 0;
            }
        } else {
            if (this->f0x10_32 == v5) {
                v34 = (uint64_t)&g_141a682c0;
            } else {
                v34 = this->f0x8_64;
            }
            sub_140396550(*(uint64_u *)&g_1423b8e70, 213, u"%s SendPing: Address is empty", v34) /* likely */;
        }
    L_b43:
        *(uint64_u *)local_110 = 0;
        v35 = local_118;
        if (v35 != 0) {
            sub_140324820(v35) /* likely */;
        }
    } else {
        if (this->f0x10_32 == 0) {
            v36 = (uint64_t)&g_141a682c0;
        } else {
            v36 = this->f0x8_64;
        }
        sub_140396550(*(uint64_u *)&g_1423b8e70, 213, u"%s SendPing: Socket is NULL", v36) /* likely */;
    }
    return;
}
