/* sub_14101cba0 @ 0x14101cba0
 * 622 bytes, 26 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101cbdd sub_14101e300
 *   0x14101cc5b sub_14101f6e0
 *   0x14101cc8e sub_141020af0
 *   0x14101ccf9 sub_14101f6e0
 *   0x14101cd29 sub_141020af0
 *   0x14101cd73 sub_14101c8b0
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14101cba0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14101e300_0; /* likely: accessed elsewhere (types.h) */

struct s_14101cba0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101cba0_0) == 20, "");

struct s_14101cba0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101cba0_3) == 20, "");

struct s_14101bf70_1; /* likely: accessed elsewhere (types.h) */

struct s_14101cba0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14101f6e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101cba0_32) == 40, "");

struct s_14101f6e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14101cba0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14101f6e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101cba0_33) == 40, "");

struct s_14101cba0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101cba0_34) == 4, "");

struct s_14101cba0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101cba0_35) == 20, "");

// 0x14101cba0 sub_14101cba0 (622 bytes)
// likely: that there is no result (heuristic)
void sub_14101cba0(struct s_14101cba0_0 *a1, struct s_14101e300_0 *a2, struct s_14101bf70_1 *a3, struct s_14101cba0_3 *a4)
{
    void *v1, *v2, *v4, *v5, *v8, *v10, *v11, *v12, *v13, *v14, *v17, *v19;
    uint64_t v3, v6, v15;
    struct s_14101f6e0_0 *v7;
    struct s_14101cba0_32 *v9;
    struct s_14101f6e0_0 *v16;
    struct s_14101cba0_33 *v18;
    struct s_14101cba0_34 *v20;
    uint128_t v21;
    struct s_14101cba0_35 *v22;
    uint8_t local_88[4];
    uint32_t local_84;
    uint8_t local_80[4];
    uint8_t local_7c[4];
    uint64_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint128_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    v1 = (void *)(a1->f0x4_8 == 0 ? 0 : (uint64_t)a1 + 2);
    if (v1 != NULL) {
        sub_14101e300(a2, v1, a3);
    }
    v2 = (void *)a1->f0x8_64;
    v3 = ((uint64_t)a1->f0x10_32 << 5) + (uint64_t)v2;
    local_78 = (uint64_t)v2;
    if ((uint64_t)v2 == v3) {
        a4->f0x0_64 = 0;
        return;
    }
    *(uint128_u *)local_68 = *(uint128_u *)a2;
    v4 = v2 + 24;
    do {
        a4->f0x0_64 = *(uint64_u *)v2;
        if (*(uint8_t *)(v4 - 14) != 0) {
            v5 = *(ptr_u *)&local_68[8];
            v6 = *(uint64_u *)*(uint64_u *)local_68 + (uint64_t)*(uint16_u *)(v4 - 16) * 40;
            v7 = *(ptr_u *)(*(uint64_u *)v5 + 32);
            if (v7 == NULL) {
                v8 = (void *)(v6 + 32);
            } else {
                v8 = (void *)sub_14101f6e0(v7, local_80, a3);
            }
            v9 = *(ptr_u *)v5;
            local_84 = *(uint32_u *)v8;
            sub_141020af0(v9, a3, &local_84, shadow_3, 0, 0, 0);
        }
        v10 = v4 - 8;
        v11 = *(ptr_u *)v10;
        if ((uint64_t)v11 == (uint64_t)v11 + (uint64_t)*(uint32_u *)v4 * 24) goto continue_b22;
        v12 = (void *)shadow_1;
        *(uint128_u *)local_58 = *(uint128_u *)v12;
        v13 = v11 + 16;
        do {
            a4->f0x8_32 = *(uint32_u *)v11;
            if (*(uint8_t *)(v13 - 10) != 0) {
                v14 = *(ptr_u *)&local_58[8];
                v15 = *(uint64_u *)*(uint64_u *)local_58 + (uint64_t)*(uint16_u *)(v13 - 12) * 40;
                v16 = *(ptr_u *)(*(uint64_u *)v14 + 32);
                if (v16 == NULL) {
                    v17 = (void *)(v15 + 32);
                } else {
                    v17 = (void *)sub_14101f6e0(v16, local_7c, a3);
                }
                v18 = *(ptr_u *)v14;
                local_84 = *(uint32_u *)v17;
                sub_141020af0(v18, a3, &local_84, local_88, 0, 0, 0);
            }
            v19 = v13 - 8;
            v20 = *(ptr_u *)v19;
            if ((uint64_t)v20 == (uint64_t)v20 + (uint64_t)*(uint32_u *)v13 * 24) goto continue_b20;
            do {
                v21 = *(uint128_u *)v12;
                a4->f0x10_32 = v20->f0x0_32;
                local_48 = v21;
                sub_14101c8b0(v20, &local_48, a3, (void *)a4 + 24);
                v20 = (void *)v20 + 24;
            } while ((uint64_t)v20 != *(uint64_u *)v19 + (uint64_t)*(uint32_u *)v13 * 24);
        continue_b20:
            a4->f0x10_32 = 0;
            v11 = v11 + 24;
            v13 = v13 + 24;
        } while ((uint64_t)v11 != *(uint64_u *)v10 + (uint64_t)*(uint32_u *)v4 * 24);
        v2 = (void *)local_78;
    continue_b22:
        v22 = (struct s_14101cba0_35 *)shadow_0;
        v2 = v2 + 32;
        a4->f0x8_32 = 0;
        local_78 = (uint64_t)v2;
        v4 = v4 + 32;
    } while ((uint64_t)v2 != ((uint64_t)v22->f0x10_32 << 5) + v22->f0x8_64);
    a4->f0x0_64 = 0;
    return;
}
