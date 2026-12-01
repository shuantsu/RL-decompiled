/* sub_1405ca570 @ 0x1405ca570
 * 742 bytes, 37 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405ca619 sub_1403a9c70
 *   0x1405ca62c (indirect)
 *   0x1405ca64f sub_14030d350
 *   0x1405ca684 sub_1402d7bd0
 *   0x1405ca6ac sub_140324c10
 *   0x1405ca6da sub_1403a9c70
 *   0x1405ca6eb (indirect)
 *   0x1405ca730 sub_1403a9c70
 *   0x1405ca743 (indirect)
 *   0x1405ca751 sub_1405bed40
 *   0x1405ca77b sub_1402ee560
 *   0x1405ca7be sub_140324c10
 *   0x1405ca7e1 memcpy (import)
 *   0x1405ca7f1 sub_1403c4d50
 *   0x1405ca81d sub_140396550
 *   0x1405ca832 sub_140324820
 *   0x1405ca84b sub_140324820
 * structure: 21 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141c0a7c0 u"SetOwner(): Failed to set '%s' owner of '%s' because it woul..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fbc78 g_1424fbc78 read 8
 *   0x1424fbfd0 g_1424fbfd0 read 8
 *   0x1424fc1c0 g_1424fc1c0 read 8
 * interface:
 *   signature: void sub_1405ca570(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405ca570_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_1405ca570_32 * */
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[156];
    uint64_t f0xd8_64; /* struct s_1405ca570_1 * */
    uint8_t _pad_0xe0[160];
    uint64_t f0x180_64; /* pointer */
    uint32_t f0x188_32;
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ca570_1) == 400, "");

struct s_1405ca570_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[192];
            uint64_t f0xd8_64; /* struct s_1405ca570_1 * */
            uint8_t _pad_0xe0[24];
            uint8_t f0xf8_8;
            uint8_t _pad_0xf9[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[248];
            uint32_t f0xf8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ca570_0) == 252, "");

struct s_1405ca570_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ca570_32) == 92, "");

struct s_1405ca570_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ca570_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1405ca570 sub_1405ca570 (742 bytes)
// likely: that there is no result (heuristic)
void sub_1405ca570(struct s_1405ca570_0 *a1, struct s_1405ca570_1 *a2)
{
    struct s_1405ca570_1 *v1, *v3, *v13, *v20;
    bool v2;
    struct s_1405ca570_33 *v4;
    uint64_t v5, v7, v9, v10, v12, v17, v18, v19, v22;
    uint32_t v6;
    int32_t v8, v14, v15, v16;
    struct s_1405ca570_32 *v11, *v21;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint64_t local_20;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_1405ca570_1 *)a1->f0xd8_64;
    if (v1 == a2) {
        return;
    }
    if ((a1->f0xf8_8 & 0x10) != 0) {
        return;
    }
    if ((a1->f0x10_64 & 0x2000000000000000) != 0) {
        return;
    }
    v2 = a2 == NULL;
    if (!v2) {
        v3 = a2;
        do {
            if ((void *)v3 != a1) goto continue_1405ca5cc;
            v4 = (struct s_1405ca570_33 *)sub_1402ee560(a1, &local_28);
            if (v4->f0x8_32 == 0) {
                v5 = (uint64_t)&g_141a682c0;
            } else {
                v5 = v4->f0x0_64;
            }
            if (a2->f0x38_32 != -1) {
                sub_1403c4d50((void *)a2 + 72, &local_38);
                v6 = *(uint32_u *)local_30;
            } else {
                local_38 = 0;
                *(uint32_u *)local_30 = 16;
                *(uint32_u *)&local_30[4] = 16;
                v7 = sub_140324c10(0, 32, 8) /* likely */;
                local_38 = v7;
                v8 = *(uint32_u *)local_30;
                if (v8 == 0) {
                    v6 = v8;
                } else {
                    memcpy(v7, u"<uninitialized>", (int64_t)v8 << 1) /* likely */;
                    v6 = *(uint32_u *)local_30;
                }
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"SetOwner(): Failed to set '%s' owner of '%s' because it would cause an Owner loop", v6 != 0 ? local_38 : (uint64_t)&g_141a682c0, v5) /* likely */;
            *(uint64_u *)local_30 = 0;
            v9 = local_38;
            if (v9 != 0) {
                sub_140324820(v9) /* likely */;
                local_38 = 0;
            }
            local_20 = 0;
            v10 = local_28;
            if (v10 != 0) {
                sub_140324820(v10) /* likely */;
            }
            return;
        continue_1405ca5cc:
            v3 = (struct s_1405ca570_1 *)v3->f0xd8_64;
        } while (v3 != NULL);
    }
    if (v1 != NULL) {
        *(uint32_u *)&shadow_0[4] = 0;
        v11 = (struct s_1405ca570_32 *)v1->f0x20_64;
        if (v11 != NULL) {
            if (!((v11->f0x58_32 >> 2) & 1)) goto L_b11;
        }
        *(ptr_u *)shadow_0 = a1;
        v12 = *(uint64_u *)(v1->f0x0_64 + 536);
        ((fn_t)v12)(v1, sub_1403a9c70(v1, *(uint64_u *)&g_1424fbfd0, 0), shadow_0, 0) /* likely */;
    L_b11:
        v13 = (struct s_1405ca570_1 *)a1->f0xd8_64;
        if (v1 != v13) {
            return;
        }
        *(ptr_u *)shadow_0 = a1;
        sub_14030d350((void *)v13 + 384, shadow_0);
    }
    a1->f0xd8_64 = (uint64_t)a2;
    if (!v2) {
        v14 = a2->f0x188_32;
        v15 = v14 + 1;
        a2->f0x188_32 = v15;
        v16 = a2->f0x18c_32;
        if (v15 > v16) {
            v17 = sub_1402d7bd0((uint32_t)v15, (uint32_t)v16, 8);
            a2->f0x18c_32 = v17;
            v18 = a2->f0x180_64;
            if (v18 != 0 || (int32_t)v17 >= 1) {
                a2->f0x180_64 = sub_140324c10(v18, (uint32_t)(v17 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(a2->f0x180_64 + ((int64_t)v14 << 3)) = a1;
        v19 = *(uint64_u *)(a1->f0x0_64 + 536);
        ((fn_t)v19)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1424fc1c0, 0), 0, 0) /* likely */;
        v20 = (struct s_1405ca570_1 *)a1->f0xd8_64;
        *(uint32_u *)&shadow_0[4] = 0;
        v21 = (struct s_1405ca570_32 *)v20->f0x20_64;
        if (v21 != NULL) {
            if (!((v21->f0x58_32 >> 1) & 1)) goto L_b21;
        }
        *(ptr_u *)shadow_0 = a1;
        v22 = *(uint64_u *)(v20->f0x0_64 + 536);
        ((fn_t)v22)(v20, sub_1403a9c70(v20, *(uint64_u *)&g_1424fbc78, 0), shadow_0, 0) /* likely */;
    L_b21:
        if (a1->f0xd8_64 != (uint64_t)a2) {
            return;
        }
    }
    sub_1405bed40(a1);
    a1->f0xf8_32 = a1->f0xf8_32 | 0x200000;
    return;
}
