/* sub_140c408f0 @ 0x140c408f0
 * 752 bytes, 30 blocks, 193 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c40928 sub_1403c4d50
 *   0x140c40953 sub_140396550
 *   0x140c40966 sub_140324820
 *   0x140c40974 sub_1403c4d50
 *   0x140c4099e sub_140324c10
 *   0x140c409bf memcpy (import)
 *   0x140c409d0 sub_1403ad960
 *   0x140c409f3 sub_140324c10
 *   0x140c40a16 sub_1402d7bd0
 *   0x140c40a36 sub_140324c10
 *   0x140c40a4b memset (import)
 *   0x140c40a6b sub_140bdf2f0
 *   0x140c40a77 sub_140bdf2f0
 *   0x140c40af6 (indirect)
 *   0x140c40b0c (indirect)
 *   0x140c40b20 sub_1403c4d50
 *   0x140c40b50 sub_140396550
 *   0x140c40b63 sub_140324820
 *   0x140c40b92 sub_140324820
 *   0x140c40ba8 sub_140324820
 *   0x140c40bbe sub_140324820
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6d0 u"None"
 *   0x141d826d0 u"Beacon (%s) sending travel information to clients."
 *   0x141d82740 u"Beacon (%s) failed to send travel request to client with (%s..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * interface:
 *   signature: void sub_140c408f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c408f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct s_140c408f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[44];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c408f0_0) == 180, "");

struct s_140c408f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c408f0_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140bdf2f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140c408f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c408f0_33) == 12, "");

// 0x140c408f0 sub_140c408f0 (752 bytes)
// likely: that there is no result (heuristic)
void sub_140c408f0(struct s_140c408f0_0 *a1, uint64_t a2, struct s_1403ad810_0 *a3, void *a4)
{
    void *v1, *v18, *v19;
    struct s_140c408f0_32 *v2;
    uint64_t v3, v4, v5, v7, v12, v14, v15, v17, v20, v22, v23, v25, v26, v27;
    int32_t v6, v8, v9, v10, v11, v13, v16, v24;
    struct s_140c408f0_33 *v21;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[12];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    v1 = (void *)a1 + 132;
    v2 = (struct s_140c408f0_32 *)sub_1403c4d50(v1, &local_68);
    if (v2->f0x8_32 == 0) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = v2->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) sending travel information to clients.", v3) /* likely */;
    local_60 = 0;
    v4 = local_68;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    sub_1403c4d50(&shadow_1, &local_58);
    if (a3 != NULL) {
        sub_1403ad960(a3, &local_78, 0);
    } else {
        local_78 = 0;
        *(uint32_u *)local_70 = 5;
        *(uint32_u *)&local_70[4] = 5;
        v5 = sub_140324c10(0, 10, 8) /* likely */;
        local_78 = v5;
        v6 = *(uint32_u *)local_70;
        if (v6 != 0) {
            memcpy(v5, u"None", (int64_t)v6 << 1) /* likely */;
        }
    }
    local_48 = 0;
    *(uint64_u *)&local_40[4] = 512;
    *(uint32_u *)local_40 = 0;
    v7 = sub_140324c10(0, 512, 8) /* likely */;
    local_48 = v7;
    v8 = *(uint32_u *)local_40;
    v9 = v8 + 512;
    *(uint32_u *)local_40 = v9;
    v10 = *(uint32_u *)&local_40[4];
    if (v9 > v10) {
        v11 = (uint32_t)sub_1402d7bd0((uint32_t)v9, (uint32_t)v10, 1);
        *(uint32_u *)&local_40[4] = v11;
        v12 = local_48;
        if (v12 != 0 || v11 >= 1) {
            v7 = sub_140324c10(v12, (uint32_t)v11, 8) /* likely */;
            local_48 = v7;
        } else {
            v7 = 0;
        }
    }
    memset(v7 + v8, 0, 512) /* likely */;
    v13 = *(uint32_u *)&local_40[8];
    *(uint32_u *)&local_40[8] = v13 + 1;
    *(uint8_t *)(v13 + local_48) = 7;
    sub_140bdf2f0(sub_140bdf2f0(&local_48, &local_58), &local_78);
    v14 = *(int32_u *)&local_40[8] + local_48;
    *(uint128_u *)v14 = *(uint128_u *)a4;
    *(uint128_u *)(v14 + 16) = *(uint128_u *)(a4 + 16);
    *(uint128_u *)(v14 + 32) = *(uint128_u *)(a4 + 32);
    *(uint128_u *)(v14 + 48) = *(uint128_u *)(a4 + 48);
    *(uint128_u *)(v14 + 64) = *(uint128_u *)(a4 + 64);
    *(uint32_u *)&local_40[8] = *(uint32_u *)&local_40[8] + 80;
    if ((int32_t)a1->f0xb0_32 >= 1) {
        v15 = 0;
        v16 = 0;
        do {
            v17 = v15 + a1->f0xa8_64;
            if (*(uint64_u *)v17 == 0) goto continue_b22;
            v18 = *(ptr_u *)(v17 + 80);
            if ((uint32_t)VCALL(v18, 13)(v18, local_48, *(uint32_u *)&local_40[8], shadow_0) /* likely */ != 0) goto continue_b22;
            v19 = *(ptr_u *)&g_14250ade0;
            v20 = VCALL(v19, 18)(v19, 0xffffffff) /* likely */;
            v21 = (struct s_140c408f0_33 *)sub_1403c4d50(v1, &local_68);
            if (v21->f0x8_32 == 0) {
                v22 = (uint64_t)&g_141a682c0;
            } else {
                v22 = v21->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) failed to send travel request to client with (%s)", v22, v20) /* likely */;
            local_60 = 0;
            v23 = local_68;
            if (v23 != 0) {
                sub_140324820(v23) /* likely */;
                local_68 = 0;
            }
        continue_b22:
            v24 = v16 + 1;
            v15 = v15 + 184;
            v16 = v24;
        } while (v16 < (int32_t)a1->f0xb0_32);
    }
    a1->f0x78_32 = a1->f0x78_32 & 0xfffffffb;
    *(uint64_u *)local_40 = 0;
    v25 = local_48;
    if (v25 != 0) {
        sub_140324820(v25) /* likely */;
        local_48 = 0;
    }
    *(uint64_u *)local_70 = 0;
    v26 = local_78;
    if (v26 != 0) {
        sub_140324820(v26) /* likely */;
        local_78 = 0;
    }
    local_50 = 0;
    v27 = local_58;
    if (v27 != 0) {
        sub_140324820(v27) /* likely */;
    }
    return;
}
