/* sub_14101c8b0 @ 0x14101c8b0
 * 741 bytes, 29 blocks, 183 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101c8ea sub_14101e300
 *   0x14101c97c sub_14101f6e0
 *   0x14101c9ae sub_141020af0
 *   0x14101ca31 sub_14101f6e0
 *   0x14101ca64 sub_141020af0
 *   0x14101caab sub_14101f6e0
 *   0x14101cadb sub_141020af0
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14101c8b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14101e300_0; /* likely: accessed elsewhere (types.h) */

struct s_14101c8b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6];
    uint8_t f0x6_8;
    uint8_t _pad_0x7[1];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101c8b0_0) == 20, "");

struct s_14101c8b0_3 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101c8b0_3) == 24, "");

struct s_14101bf70_1; /* likely: accessed elsewhere (types.h) */

struct s_14101c8b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14101f6e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101c8b0_32) == 40, "");

struct s_14101f6e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14101c8b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14101f6e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101c8b0_33) == 40, "");

struct s_14101c8b0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101c8b0_34) == 10, "");

// 0x14101c8b0 sub_14101c8b0 (741 bytes)
// likely: that there is no result (heuristic)
void sub_14101c8b0(struct s_14101c8b0_0 *a1, struct s_14101e300_0 *a2, struct s_14101bf70_1 *a3, struct s_14101c8b0_3 *a4)
{
    void *v1, *v2, *v4, *v5, *v8, *v10, *v11, *v12, *v13, *v16, *v18, *v22;
    uint64_t v3, v6, v14, v20, v23;
    struct s_14101f6e0_0 *v7;
    struct s_14101c8b0_32 *v9;
    struct s_14101f6e0_0 *v15, *v21;
    struct s_14101c8b0_33 *v17;
    struct s_14101c8b0_34 *v19;
    uint32_t local_88;
    uint8_t local_84[1];
    uint8_t local_83[3];
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[4];
    uint8_t local_6c[4];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    v1 = (void *)(a1->f0x6_8 == 0 ? 0 : (uint64_t)a1 + 4);
    if (v1 != NULL) {
        sub_14101e300(a2, v1, a3);
        a2 = (struct s_14101e300_0 *)shadow_1;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = a1->f0x10_32;
    local_80 = (uint64_t)v2;
    if ((uint64_t)v2 == (uint64_t)v2 + v3 * 24) {
        a4->f0x0_8 = 255;
        return;
    }
    v4 = v2 + 16;
    *(uint128_u *)local_58 = *(uint128_u *)a2;
    local_78 = (uint64_t)v4;
    do {
        a4->f0x0_8 = *(uint8_t *)v2;
        if (*(uint8_t *)(v4 - 12) != 0) {
            v5 = *(ptr_u *)&local_58[8];
            v6 = *(uint64_u *)*(uint64_u *)local_58 + (uint64_t)*(uint16_u *)(v4 - 14) * 40;
            v7 = *(ptr_u *)(*(uint64_u *)v5 + 32);
            if (v7 == NULL) {
                v8 = (void *)(v6 + 32);
            } else {
                v8 = (void *)sub_14101f6e0(v7, local_70, a3);
            }
            v9 = *(ptr_u *)v5;
            local_88 = *(uint32_u *)v8;
            sub_141020af0(v9, a3, &local_88, shadow_3, 0, 0, 0);
            a2 = (struct s_14101e300_0 *)shadow_1;
        }
        v10 = *(ptr_u *)(v4 - 8);
        if ((uint64_t)v10 == (uint64_t)v10 + (uint64_t)*(uint32_u *)v4 * 24) goto continue_b25;
        *(uint128_u *)local_48 = *(uint128_u *)a2;
        v11 = *(ptr_u *)&local_48[8];
        v12 = *(ptr_u *)local_48;
        v13 = v10 + 16;
        do {
            a4->f0x8_8 = *(uint8_t *)v10;
            if (*(uint8_t *)(v13 - 12) != 0) {
                v14 = *(uint64_u *)v12 + (uint64_t)*(uint16_u *)(v13 - 14) * 40;
                v15 = *(ptr_u *)(*(uint64_u *)v11 + 32);
                if (v15 == NULL) {
                    v16 = (void *)(v14 + 32);
                } else {
                    v16 = (void *)sub_14101f6e0(v15, local_6c, a3);
                }
                v17 = *(ptr_u *)v11;
                local_88 = *(uint32_u *)v16;
                sub_141020af0(v17, a3, &local_88, local_84, 0, 0, 0);
            }
            v18 = v13 - 8;
            v19 = *(ptr_u *)v18;
            if ((uint64_t)v19 == ((uint64_t)*(uint32_u *)v13 << 4) + (uint64_t)v19) goto continue_b23;
            do {
                a4->f0x10_64 = v19->f0x0_64;
                v20 = *(uint64_u *)v12 + (uint64_t)v19->f0x8_16 * 40;
                v21 = *(ptr_u *)(*(uint64_u *)v11 + 32);
                if (v21 == NULL) {
                    v22 = (void *)(v20 + 32);
                } else {
                    v22 = (void *)sub_14101f6e0(v21, local_68, a3);
                }
                local_88 = *(uint32_u *)v22;
                sub_141020af0(*(uint64_u *)v11, a3, &local_88, local_83, 0, 0, 0);
                v19 = (void *)v19 + 16;
            } while ((uint64_t)v19 != ((uint64_t)*(uint32_u *)v13 << 4) + *(uint64_u *)v18);
            v4 = (void *)local_78;
        continue_b23:
            v10 = v10 + 24;
            a4->f0x10_64 = 0;
            v13 = v13 + 24;
        } while ((uint64_t)v10 != *(uint64_u *)(v4 - 8) + (uint64_t)*(uint32_u *)v4 * 24);
        v2 = (void *)local_80;
        a1 = (struct s_14101c8b0_0 *)shadow_0;
    continue_b25:
        a2 = (struct s_14101e300_0 *)shadow_1;
        v2 = v2 + 24;
        a4->f0x8_8 = 255;
        v4 = v4 + 24;
        v23 = a1->f0x10_32;
        local_80 = (uint64_t)v2;
        local_78 = (uint64_t)v4;
    } while ((uint64_t)v2 != a1->f0x8_64 + v23 * 24);
    a4->f0x0_8 = 255;
    return;
}
