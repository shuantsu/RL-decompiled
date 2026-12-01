/* sub_140373a70 @ 0x140373a70
 * 758 bytes, 27 blocks, 193 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140373a9e sub_1403a9fe0
 *   0x140373b25 sub_1403a9c70
 *   0x140373b36 (indirect)
 *   0x140373b54 sub_1402d7bd0
 *   0x140373b75 sub_140324c10
 *   0x140373c16 sub_140372580
 *   0x140373c39 sub_1403a9c70
 *   0x140373c4a (indirect)
 *   0x140373c61 (indirect)
 *   0x140373c94 sub_140324c10
 *   0x140373cb7 memcpy (import)
 *   0x140373cc7 sub_1403c4d50
 *   0x140373cf2 sub_140396550
 *   0x140373d09 sub_1403c4d50
 *   0x140373d34 sub_140396550
 *   0x140373d49 sub_140324820
 * structure: 13 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141b60bc0 u"Attempt to push state %s that is already on the state stack"
 *   0x141b60c38 u"Failed to find state %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140373a70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140373a70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_140373a70_33 * */
    uint8_t _pad_0x28[40];
    uint64_t f0x50_64; /* struct s_140373a70_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140373a70_0) == 88, "");

struct s_140373a70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[244];
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140373a70_32) == 308, "");

struct s_140373a70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140373a70_32 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64; /* struct s_140373a70_32 * */
    uint32_t f0x58_32;
    uint16_t f0x5c_16;
    uint8_t f0x5e_8;
    uint8_t _pad_0x5f[1];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140373a70_33) == 112, "");

struct s_140373a70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140373a70_34) == 308, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140373a70_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140373a70_35) == 12, "");

// 0x140373a70 sub_140373a70 (758 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_140373a70(struct s_140373a70_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_140373a70_32 *v1;
    struct s_140373a70_35 *v2;
    uint64_t v3, v7, v10, v15, v16, v17, v18, v22, v24, v26;
    struct s_140373a70_33 *v4, *v11, *v19, *v20, *v21;
    int32_t v5, v12, v13, v14, v25;
    uint32_t v6, v9, v23;
    int64_t v8;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    if (a1->f0x20_64 == 0) {
        return;
    }
    v1 = (struct s_140373a70_32 *)sub_1403a9fe0(a1, a2);
    if (v1 == NULL) {
        v2 = (struct s_140373a70_35 *)sub_1403c4d50(&shadow_1, &local_38);
        if (v2->f0x8_32 == 0) {
            v3 = (uint64_t)&g_141a682c0;
        } else {
            v3 = v2->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"Failed to find state %s", v3) /* likely */;
        *(uint64_u *)local_30 = 0;
    } else {
        v4 = (struct s_140373a70_33 *)a1->f0x20_64;
        v5 = v4->f0x68_32;
        if (v5 >= 1) {
            v6 = 0;
            v7 = 0;
            v8 = 0;
            for (;;) {
                if (v6 != 0) goto L_140373c6c;
                v9 = *(uint64_u *)(v7 + v4->f0x60_64) == (uint64_t)v1 ? 1 : v6;
                v8 = v8 + 1;
                if (v8 >= v5) {
                    if (v9 != 0) goto L_140373c6c;
                    break;
                }
                v6 = v9;
                v7 = v7 + 24;
            }
        }
        if ((uint64_t)v1 != v4->f0x50_64) {
            v10 = *(uint64_u *)(a1->f0x0_64 + 536);
            shadow_0 = 843;
            ((fn_t)v10)(a1, sub_1403a9c70(a1, shadow_0, 0), 0, 0) /* likely */;
            v11 = (struct s_140373a70_33 *)a1->f0x20_64;
            v12 = v11->f0x68_32;
            v13 = v12 + 1;
            v11->f0x68_32 = v13;
            v14 = v11->f0x6c_32;
            if (v13 > v14) {
                v15 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v14, 24);
                v11->f0x6c_32 = v15;
                v16 = v11->f0x60_64;
                if (v16 != 0 || (int32_t)v15 >= 1) {
                    v11->f0x60_64 = sub_140324c10(v16, (uint32_t)(v15 * 3) << 3, 8) /* likely */;
                }
            }
            v17 = (int64_t)v12 * 24;
            v18 = v17 + v11->f0x60_64;
            *(uint128_u *)v18 = 0;
            *(uint64_u *)(v18 + 16) = 0;
            v19 = (struct s_140373a70_33 *)a1->f0x20_64;
            *(uint64_u *)(v17 + v19->f0x60_64) = v19->f0x50_64;
            v20 = (struct s_140373a70_33 *)a1->f0x20_64;
            *(uint64_u *)(v20->f0x60_64 + v17 + 8) = v20->f0x18_64;
            v21 = (struct s_140373a70_33 *)a1->f0x20_64;
            *(uint64_u *)(v21->f0x60_64 + v17 + 16) = v21->f0x28_64;
            *(ptr_u *)(a1->f0x20_64 + 80) = v1;
            *(ptr_u *)(a1->f0x20_64 + 24) = v1;
            *(uint64_u *)(a1->f0x20_64 + 40) = 0;
            *(uint32_u *)(a1->f0x20_64 + 88) = *(uint32_u *)(a1->f0x50_64 + 304) | v1->f0x130_32;
            *(uint16_u *)(a1->f0x20_64 + 92) = 0;
            *(uint8_t *)(a1->f0x20_64 + 94) = 0;
            sub_140372580(a1->f0x20_64, a1->f0x50_64);
            v22 = *(uint64_u *)(a1->f0x0_64 + 536);
            shadow_0 = 399;
            ((fn_t)v22)(a1, sub_1403a9c70(a1, shadow_0, 0), 0, 0) /* likely */;
            VCALL(a1, 73)(a1, a3 == 0 ? 100 : a3) /* likely */;
            return;
        }
    L_140373c6c:
        if (v1->f0x38_32 != -1) {
            sub_1403c4d50((void *)v1 + 72, &local_38);
            v23 = *(uint32_u *)local_30;
        } else {
            local_38 = 0;
            *(uint32_u *)local_30 = 16;
            *(uint32_u *)&local_30[4] = 16;
            v24 = sub_140324c10(0, 32, 8) /* likely */;
            local_38 = v24;
            v25 = *(uint32_u *)local_30;
            if (v25 == 0) {
                v23 = v25;
            } else {
                memcpy(v24, u"<uninitialized>", (int64_t)v25 << 1) /* likely */;
                v23 = *(uint32_u *)local_30;
            }
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 769, u"Attempt to push state %s that is already on the state stack", v23 != 0 ? local_38 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_30 = 0;
    }
    v26 = local_38;
    if (v26 != 0) {
        sub_140324820(v26) /* likely */;
    }
    return;
}
