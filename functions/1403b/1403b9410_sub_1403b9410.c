/* sub_1403b9410 @ 0x1403b9410
 * 993 bytes, 61 blocks, 239 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bc9c0, unwind sub_1419bc9f0
 * calls:
 *   0x1403b9478 sub_14038f5c0
 *   0x1403b9491 sub_14032b0c0
 *   0x1403b94fe sub_140376b30
 *   0x1403b950b sub_140376b30
 *   0x1403b9551 sub_140324c10
 *   0x1403b9574 memcpy (import)
 *   0x1403b9599 sub_1403c4d90
 *   0x1403b95bb sub_1403e43f0
 *   0x1403b95d0 sub_140324820
 *   0x1403b961d sub_1403b7ad0
 *   0x1403b9657 sub_14033b380
 *   0x1403b966a (indirect)
 *   0x1403b966e sub_1402dbf50
 *   0x1403b967d (indirect)
 *   0x1403b96c0 sub_1403aeb50
 *   0x1403b96cd sub_1403b0170
 *   0x1403b9718 sub_14033a9e0
 *   0x1403b9730 sub_140313610
 *   0x1403b973d sub_1417096b8
 *   0x1403b978f sub_140309b00
 *   0x1403b97c2 sub_1403a9c70
 *   0x1403b97d3 (indirect)
 * structure: 30 ifs, 0 switches, 3 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141b6c4e0 u"Object creation failed.\nSource package %s contains FaceFX da..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b14f8 g_1422b14f8 read 4
 *   0x1423b8e1c g_1423b8e1c read 4
 *   0x1423b8e54 g_1423b8e54 read|write|stored 4
 *   0x1423db628 g_1423db628 read 8
 *   0x142471e84 g_142471e84 read 4
 * interface:
 *   signature: i64@rax sub_1403b9410(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b9410_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64; /* struct s_1403b9410_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b9410_1) == 72, "");

struct s_1403b9410_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint32_t f0x190_32;
    uint8_t f0x194_8;
    uint8_t _pad_0x195[307];
    uint64_t f0x2c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b9410_0) == 720, "");

struct s_1403b9410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b9410_32) == 32, "");

struct s_14032b0c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[236];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b9410_33) == 300, "");

struct s_1403b9410_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[44];
            uint64_t f0x40_64; /* struct s_1403b9410_34 * */
            uint8_t _pad_0x48[16];
            uint64_t f0x58_64; /* struct s_1403b9410_36 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b9410_34) == 96, "");

struct s_1403b9410_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[712];
    uint64_t f0x2c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b9410_35) == 720, "");

struct s_1403b9410_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403b9410_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b9410_36) == 88, "");

struct s_1403b9410_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b9410_37) == 148, "");

struct s_140309b00_0; /* likely: accessed elsewhere (types.h) */

// 0x1403b9410 sub_1403b9410 (993 bytes)
// likely: the result (heuristic)
void *sub_1403b9410(struct s_1403b9410_0 *a1, struct s_1403b9410_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_1403b9410_1 *v1, *v2, *v3;
    struct s_1403b9410_33 *v4;
    uint32_t v5, v13;
    uint64_t v6, v8, v16, v18;
    int32_t v7;
    struct s_1403b9410_32 *v9;
    struct s_14032b0c0_0 *v10;
    struct s_1403b9410_34 *v11, *v17;
    bool v12;
    struct s_1403b9410_36 *v14;
    int64_t v15;
    uint64_t local_38;
    uint8_t local_30[8];
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    *(uint32_u *)shadow_3 = 0;
    if ((a4 & 0x600) == 0) {
        if (a2 == NULL) goto L_b2;
        if ((a2->f0x10_32 >> 25) & 1) {
            a4 = a4 | 0x2000000;
        } else {
            v1 = a2;
            while (((uint64_t)v1->f0x10_32 & 0x600) == 0) {
                v1 = (struct s_1403b9410_1 *)v1->f0x40_64;
                if (v1 == NULL) goto L_b13;
            }
            a4 = a4 | 0x2000000;
        }
    } else {
        a4 = a4 | 0x2000000;
        if (a2 == NULL) goto L_b2;
    }
L_b13:
    if (*(uint32_u *)&g_1422b14f8 == 0 && *(uint32_u *)&g_142471e84 == 0) {
        v2 = a2;
        for (;;) {
            v3 = (struct s_1403b9410_1 *)v2->f0x40_64;
            if (v3 == NULL) break;
            v2 = v3;
        }
        v4 = (struct s_1403b9410_33 *)sub_140376b30(v2);
        if (v4 == NULL) {
            v4 = (struct s_1403b9410_33 *)sub_140376b30(a2);
            if (v4 == NULL) goto L_b2;
        }
        if ((v4->f0x128_32 & 0x10000000) != 0) {
            if (v4->f0x38_32 != -1) {
                local_38 = 0;
                *(uint64_u *)local_30 = 0;
                *(uint32_u *)shadow_3 = 4;
                sub_1403c4d90((void *)v4 + 72, &local_38);
                v5 = *(uint32_u *)local_30;
            } else {
                local_38 = 0;
                *(uint32_u *)local_30 = 16;
                *(uint32_u *)&local_30[4] = 16;
                v6 = sub_140324c10(0, 32, 8) /* likely */;
                local_38 = v6;
                v7 = *(uint32_u *)local_30;
                if (v7 == 0) {
                    v5 = v7;
                } else {
                    memcpy(v6, u"<uninitialized>", (int64_t)v7 << 1) /* likely */;
                    v5 = *(uint32_u *)local_30;
                }
            }
            sub_1403e43f0(0, u"Object creation failed.\nSource package %s contains FaceFX data.\nYou would NOT be allowed to save it!", v5 != 0 ? local_38 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_30 = 0;
            v8 = local_38;
            if (v8 != 0) {
                sub_140324820(v8) /* likely */;
            }
            return NULL;
        }
    }
L_b2:
    v9 = (struct s_1403b9410_32 *)a8;
    if (v9 == NULL && (a1->f0x190_32 & 0x800000) != 0) {
        v10 = (struct s_14032b0c0_0 *)sub_14038f5c0(200) /* likely */;
        *(ptr_u *)shadow_3 = v10;
        if (v10 == NULL) {
            v9 = NULL;
        } else {
            v9 = (struct s_1403b9410_32 *)sub_14032b0c0(v10);
        }
    }
    v11 = (struct s_1403b9410_34 *)sub_1403b7ad0(a1, a2, a3, a4, a5, a6, 0, a7, v9) /* likely */;
    v12 = v11 == NULL;
    if (!v12) {
        local_38 = (uint64_t)&g_1423b8e54;
        v13 = *(uint32_u *)&g_1423b8e54;
        *(uint32_u *)local_30 = v13;
        *(uint32_u *)&g_1423b8e54 = (uint32_t)(a4 >> 25) & 1;
        if ((uint32_t)sub_14033b380(a1) != 0) {
            ((fn_t)*(uint64_u *)(sub_1402dbf50() + 712))(v11) /* likely */;
        } else {
            ((fn_t)a1->f0x2c8_64)(v11) /* likely */;
        }
        *(uint32_u *)&g_1423b8e54 = v13;
        if (!((a4 >> 41) & 1)) {
            if (*(uint32_u *)&g_1423b8e1c == 0 && (a1->f0x190_32 & 0x400) != 0 && (a4 & 0x600) == 0) {
                sub_1403aeb50(v11, 0, 0, 0, 0) /* likely */;
                sub_1403b0170(v11, 0, 0);
            }
            if ((a1->f0x190_32 & 0x800000) != 0 && !((v11->f0x10_32 >> 9) & 1) && v9->f0x1c_32 != 0) {
                v14 = (struct s_1403b9410_36 *)v11->f0x58_64;
                if (v14 == NULL) {
                    v15 = 0;
                } else {
                    v15 = *(uint32_u *)(v14->f0x50_64 + 144);
                }
                sub_14033a9e0(a1, v11, v14, v15, v11, v9);
            }
        }
    }
    if (a8 == 0 && v9 != NULL) {
        sub_140313610(v9);
        sub_14038f780();
    }
    if (v12) {
        return (void *)v11;
    }
    v16 = v11->f0x10_64;
    if ((v16 >> 25) & 1) {
        return (void *)v11;
    }
    v17 = v11;
    do {
        if (((uint64_t)v17->f0x10_32 & 0x600) != 0) {
            return (void *)v11;
        }
        v17 = (struct s_1403b9410_34 *)v17->f0x40_64;
    } while (v17 != NULL);
    if ((v16 >> 41) & 1) {
        return (void *)v11;
    }
    if ((int8_t)a1->f0x194_8 <= -1) {
        sub_140309b00(*(uint64_u *)&g_1423db628, v11);
    }
    if ((a1->f0x194_8 & 0x40) != 0) {
        v18 = *(uint64_u *)(v11->f0x0_64 + 536);
        *(uint64_u *)shadow_3 = 1254;
        ((fn_t)v18)(v11, sub_1403a9c70(v11, *(uint64_u *)shadow_3, 0), 0, 0) /* likely */;
    }
    return (void *)v11;
}
