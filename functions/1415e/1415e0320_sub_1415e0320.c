/* sub_1415e0320 @ 0x1415e0320
 * 514 bytes, 28 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415e033c sub_141645b20
 *   0x1415e0354 sub_1415b0870
 *   0x1415e0365 sub_14157ac90
 *   0x1415e0375 sub_1415b17a0
 *   0x1415e0398 sub_141543270
 *   0x1415e047f sub_141613380
 *   0x1415e048a sub_14165b0e0
 *   0x1415e049e sub_1413c5580
 *   0x1415e04c6 sub_1416535e0
 *   0x1415e04f0 sub_141379fa0
 *   0x1415e0511 sub_1416535e0
 *   0x1415e051b sub_141379dd0
 * tail calls:
 *   sub_1415dc4b0
 * structure: 15 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420418c8 "AS3 Net Socket: Attempting to write to closed socket"
 * globals:
 *   0x1423a5c48 g_1423a5c48 read|addr|indexed 8
 *   0x1423a5c70 g_1423a5c70 read|addr|indexed 8
 * interface:
 *   signature: void sub_1415e0320(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415e0320_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415e0320_33 * */
    uint8_t _pad_0x30[40];
    uint64_t f0x58_64; /* struct s_141645b20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e0320_0) == 96, "");

struct s_141645b20_0; /* likely: accessed elsewhere (types.h) */

struct s_1415b17a0_1; /* likely: accessed elsewhere (types.h) */

struct s_1415e0320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e0320_32) == 36, "");

struct s_1415e0320_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e0320_33) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415e0320_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e0320_34) == 28, "");

struct s_1415e0320_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e0320_35) == 36, "");

// 0x1415e0320 sub_1415e0320 (514 bytes)
// likely: that there is no result (heuristic)
void sub_1415e0320(struct s_1415e0320_0 *a1, uint64_t a2, void *a3, void *a4)
{
    struct s_1415e0320_32 *v1;
    uint32_t v2, v20;
    uint64_t v3, v5, v10, v12, v17;
    void *v4, *v6, *v11, *v13;
    uint8_t v7, v8, v14, v15;
    struct s_1415e0320_35 *v9, *v16;
    struct s_141613380_2 *v18;
    struct s_1415e0320_34 *v19;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((uint8_t)sub_141645b20(a1->f0x58_64) == 0) {
        sub_1415b0870(a1, &shadow_0, "AS3 Net Socket: Attempting to write to closed socket");
        sub_14157ac90(shadow_0 + 80, a1);
        sub_1415b17a0(a1, shadow_0, 0);
        v1 = (struct s_1415e0320_32 *)shadow_0;
        if (v1 != NULL && ((uint8_t)(uint64_t)v1 & 1) == 0) {
            v2 = v1->f0x20_32;
            if ((v2 & 0x3fffff) != 0) {
                v1->f0x20_32 = v2 - 1;
                sub_141543270(v1);
            }
        }
        sub_1415dc4b0(a1); return;
    }
    v3 = *(uint64_u *)g_1423a5c48;
    v4 = *(ptr_u *)*(uint64_u *)a4;
    v5 = 0;
    while (v3 != 0) {
        v6 = v4;
        do {
            v7 = *(uint8_t *)v6;
            v8 = *(uint8_t *)(v6 + (v3 - (uint64_t)v4));
            if (v7 != v8) break;
            v6 = v6 + 1;
        } while (v8 != 0);
        if (v7 == v8) {
            v9 = *(ptr_u *)a3;
            sub_1416535e0(a1->f0x58_64, v9->f0x0_64, v9->f0x20_32);
            return;
        }
        v5 = (uint32_t)v5 + 1;
        v3 = *(uint64_u *)(g_1423a5c48 + (v5 << 3));
    }
    v10 = *(uint64_u *)g_1423a5c70;
    v11 = *(ptr_u *)*(uint64_u *)a4;
    v12 = 0;
    while (v10 != 0) {
        v13 = v11;
        do {
            v14 = *(uint8_t *)v13;
            v15 = *(uint8_t *)(v13 + (v10 - (uint64_t)v11));
            if (v14 != v15) break;
            v13 = v13 + 1;
        } while (v15 != 0);
        if (v14 != v15) goto continue_1415e0457;
        v16 = *(ptr_u *)a3;
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        local_10 = 0;
        sub_141379fa0(&local_28, v16->f0x0_64, v16->f0x20_32);
        v17 = local_20;
        if (v17 <= 0xffffffff) {
            sub_1416535e0(a1->f0x58_64, local_28, (uint32_t)(v17 << 1));
        }
        sub_141379dd0(&local_28);
        return;
    continue_1415e0457:
        v12 = (uint32_t)v12 + 1;
        v10 = *(uint64_u *)(g_1423a5c70 + (v12 << 3));
    }
    v18 = *(ptr_u *)(a1->f0x28_64 + 128);
    sub_14165b0e0(v18, sub_141613380(&local_28, 1508, v18));
    v19 = (struct s_1415e0320_34 *)local_20;
    v20 = v19->f0x18_32;
    v19->f0x18_32 = v20 - 1;
    if (v20 != 1) {
        return;
    }
    sub_1413c5580(v19);
    return;
}
