/* sub_14157fce0 @ 0x14157fce0
 * 552 bytes, 31 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157fd46 sub_141625d40
 *   0x14157fd68 sub_141613380
 *   0x14157fd73 sub_14165ad20
 *   0x14157fd83 sub_1413c5580
 *   0x14157fda7 sub_1413c51e0
 *   0x14157fe10 sub_1413c5280
 *   0x14157fe27 sub_1413c51e0
 *   0x14157feca sub_1413c5280
 *   0x14157feea sub_1413c5580
 * structure: 20 ifs, 0 switches, 1 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200b3e0 g_14200b3e0 read|addr|indexed 2
 *   0x14200ba80 g_14200ba80 read|addr|indexed 2
 * interface:
 *   signature: i64@rax sub_14157fce0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14157fce0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157fce0_2) == 24, "");

struct s_14157fce0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14157fce0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157fce0_0) == 48, "");

struct s_14157fce0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14157fce0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157fce0_32) == 136, "");

struct s_14157fce0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14157fce0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157fce0_33) == 24, "");

struct s_14157fce0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_14157fce0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157fce0_34) == 512, "");

struct s_14157fce0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157fce0_35) == 92, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14157fce0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157fce0_36) == 28, "");

struct s_14157fce0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157fce0_37) == 36, "");

struct s_14157fce0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157fce0_38) == 28, "");

// 0x14157fce0 sub_14157fce0 (552 bytes)
// likely: the result (heuristic)
uint64_t sub_14157fce0(struct s_14157fce0_0 *a1, void *a2, struct s_14157fce0_2 *a3)
{
    uint32_t v1, v3, v8, v11, v13, v17, v19, v20, v21, v23;
    struct s_14157fce0_37 *v2;
    bool v4;
    struct s_14157fce0_35 *v5;
    struct s_14157fce0_33 *v6;
    struct s_14157fce0_36 *v7;
    uint64_t v9, v14, v15;
    uint16_t v10, v12, v16, v18;
    struct s_14157fce0_38 *v22;
    uint8_t local_18[8];
    uint64_t local_10;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a3->f0x0_32 & 0x1f;
    if (v1 == 0) {
        v2 = (struct s_14157fce0_37 *)(uint64_t)v1;
        *(uint8_t *)a2 = 0;
        return (uint64_t)v2;
    }
    v3 = v1 - 12;
    if (v3 <= 3) {
        v4 = a3->f0x10_64 == 0;
        if (v4) {
            v2 = (struct s_14157fce0_37 *)(((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)v4);
            *(uint8_t *)a2 = 0;
            return (uint64_t)v2;
        }
    }
    v5 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504);
    shadow_3 = (uint64_t)v5 + 64;
    v5->f0x58_32 = v5->f0x58_32 + 1;
    if (*(uint8_t *)sub_141625d40(a3, shadow_2, &shadow_3) == 0) {
        v6 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165ad20(v6, sub_141613380(local_18, 1050, v6));
        v7 = (struct s_14157fce0_36 *)local_10;
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_1413c5580(v7);
        }
    }
    v2 = (struct s_14157fce0_37 *)shadow_3;
    if (v2->f0x20_32 != 0) {
        v9 = sub_1413c51e0(&shadow_3, 0);
        v10 = *(uint16_u *)(g_14200b3e0 + ((uint64_t)(uint16_t)v9 >> 8 << 1));
        if (v10 == 0) {
            v2 = (struct s_14157fce0_37 *)v9;
        } else {
            if (v10 == 1) goto L_14157fe0b;
            v11 = (uint16_t)v9;
            v12 = *(uint16_u *)(g_14200b3e0 + ((uint64_t)(((v11 >> 4) & 0xf) + v10) << 1));
            if (((uint32_t)v12 >> (v11 & 0xf)) & 1) goto L_14157fe0b;
            v2 = (struct s_14157fce0_37 *)(uint64_t)v12;
        }
        if ((uint16_t)v9 == 95) {
        L_14157fe0b:
            v2 = (struct s_14157fce0_37 *)sub_1413c5280(&shadow_3);
            if ((uint32_t)(uint64_t)v2 >= 2) {
                v13 = 1;
                do {
                    v14 = sub_1413c51e0(&shadow_3, v13);
                    v15 = (uint64_t)(uint16_t)v14 >> 8 << 1;
                    v16 = *(uint16_u *)(g_14200ba80 + v15);
                    if (v16 != 0) {
                        if (v16 == 1) goto continue_14157fec8;
                        v17 = (uint16_t)v14;
                        if (((uint32_t)*(uint16_u *)(g_14200ba80 + ((uint64_t)(((v17 >> 4) & 0xf) + v16) << 1)) >> (v17 & 0xf)) & 1) goto continue_14157fec8;
                    }
                    v18 = *(uint16_u *)(g_14200b3e0 + v15);
                    if (v18 != 0) {
                        if (v18 == 1) goto continue_14157fec8;
                        v19 = (uint16_t)v14;
                        if (((uint32_t)*(uint16_u *)(g_14200b3e0 + ((uint64_t)(((v19 >> 4) & 0xf) + v18) << 1)) >> (v19 & 0xf)) & 1) goto continue_14157fec8;
                    }
                    v20 = (uint32_t)v14 - 45;
                    if ((uint16_t)v20 >= 2 && (uint16_t)v14 != 95) {
                        v2 = (struct s_14157fce0_37 *)(uint64_t)v20;
                        goto L_b12;
                    }
                continue_14157fec8:
                    v21 = v13 + 1;
                    v2 = (struct s_14157fce0_37 *)sub_1413c5280(&shadow_3);
                    v13 = v21;
                } while (v13 < (uint32_t)(uint64_t)v2);
            }
            *(uint8_t *)a2 = 1;
            goto L_b25;
        }
    L_b12:
        *(uint8_t *)a2 = 0;
    L_b25:;
    } else {
        *(uint8_t *)a2 = 0;
    }
    v22 = (struct s_14157fce0_38 *)shadow_3;
    v23 = v22->f0x18_32;
    v22->f0x18_32 = v23 - 1;
    if (v23 != 1) {
        return (uint64_t)v2;
    }
    return sub_1413c5580(v22);
}
