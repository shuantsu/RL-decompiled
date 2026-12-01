/* sub_140e2d8c0 @ 0x140e2d8c0
 * 1335 bytes, 84 blocks, 342 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e2d910 sub_140338f40
 *   0x140e2d91c sub_14033a0d0
 *   0x140e2d938 sub_1403bd850
 *   0x140e2d981 sub_140324c10
 *   0x140e2d9a2 memcpy (import)
 *   0x140e2d9b1 sub_1403c4d50
 *   0x140e2d9db sub_140396550
 *   0x140e2d9f7 sub_140e643c0
 *   0x140e2da6b sub_1403ad9a0
 *   0x140e2da77 sub_1403ae6f0
 *   0x140e2dabf sub_140e61320
 *   0x140e2db11 sub_140e099a0
 *   0x140e2db33 sub_1402ee560
 *   0x140e2db5d sub_140396550
 *   0x140e2db74 sub_1403002c0
 *   0x140e2db8d sub_140306300
 *   0x140e2dba4 sub_140e34490
 *   0x140e2dbe4 sub_140324c10
 *   0x140e2dc05 memcpy (import)
 *   0x140e2dc14 sub_1403c4d50
 *   0x140e2dc2d sub_1402ee560
 *   0x140e2dc5c sub_140396550
 *   0x140e2dc6f sub_140324820
 *   0x140e2dc85 sub_140324820
 *   0x140e2dcd3 sub_140324c10
 *   0x140e2dcf4 memcpy (import)
 *   0x140e2dd03 sub_1403c4d50
 *   0x140e2dd2d sub_140396550
 *   0x140e2dd67 sub_140324c10
 *   0x140e2dd88 memcpy (import)
 *   0x140e2dd97 sub_1403c4d50
 *   0x140e2ddc1 sub_140396550
 *   0x140e2ddd4 sub_140324820
 * structure: 38 ifs, 0 switches, 4 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e51980 u"%s unknown beacon message class '%s'."
 *   0x141e519d0 u"%s rejected beacon message class '%s': beacon has no Reserva..."
 *   0x141e51a90 u"%s rejected beacon message class '%s': no handler registered..."
 *   0x141e51b60 u"%s could not construct beacon message class '%s'."
 *   0x141e51bd0 u"%s failed to deserialize to %s. Json=%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b62ab8 g_141b62ab8 stored
 *   0x1423b8e2c g_1423b8e2c read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de378 g_1423de378 read|write 8
 *   0x142471e78 g_142471e78 read|write 8
 * interface:
 *   signature: i64@rax sub_140e2d8c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e2d8c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2d8c0_1) == 12, "");

struct s_140e2d8c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_140e2d8c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2d8c0_0) == 72, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e2d8c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e2d8c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2d8c0_32) == 136, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140e2d8c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e2d8c0_34 * */
    uint8_t _pad_0x58[32];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2d8c0_33) == 124, "");

struct s_140e2d8c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e2d8c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2d8c0_34) == 136, "");

struct s_140e2d8c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e2d8c0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2d8c0_35) == 136, "");

struct s_1403b9800_2; /* likely: accessed elsewhere (types.h) */

struct s_140e2d8c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2d8c0_36) == 88, "");

struct s_140e2d8c0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2d8c0_37) == 12, "");

struct s_140e2d8c0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2d8c0_38) == 12, "");

struct s_140e2d8c0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2d8c0_39) == 12, "");

// 0x140e2d8c0 sub_140e2d8c0 (1335 bytes)
// likely: the result (heuristic)
uint64_t sub_140e2d8c0(struct s_140e2d8c0_0 *a1, struct s_140e2d8c0_1 *a2, uint64_t a3)
{
    void *v1, *v2, *v7, *v9, *v11;
    struct s_140e2d8c0_32 *v3, *v15;
    struct s_140e2d8c0_33 *v4;
    uint64_t v5, v8, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v33, v34, v35, v37, v39, v41;
    struct s_140e2d8c0_34 *v6;
    int32_t v10, v13, v19, v29, v38, v42;
    struct s_140e2d8c0_35 *v12;
    uint32_t v17, v27, v36, v40;
    struct s_140e2d8c0_36 *v21;
    struct s_140e2d8c0_37 *v23;
    struct s_140e2d8c0_38 *v25;
    struct s_140e2d8c0_39 *v31;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[24];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    if (a2->f0x8_32 == 0) {
        v1 = (void *)&g_141a682c0;
    } else {
        v1 = (void *)a2->f0x0_64;
    }
    v2 = *(ptr_u *)&g_1423de378;
    if (v2 == NULL) {
        *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
        sub_14033a0d0();
        v2 = *(ptr_u *)&g_1423de378;
    }
    v3 = (struct s_140e2d8c0_32 *)sub_1403bd850(v2, 0xffffffffffffffff, v1, 1);
    shadow_1 = (uint64_t)v3;
    if (v3 != NULL) {
        v4 = (struct s_140e2d8c0_33 *)a1->f0x40_64;
        shadow_3 = (uint64_t)v4;
        if (v4 != NULL) {
            v5 = sub_140e643c0();
            if (v5 != 0) {
                v6 = (struct s_140e2d8c0_34 *)v4->f0x50_64;
                if (v6 == NULL) goto L_b21;
                while ((uint64_t)v6 != v5) {
                    v6 = (struct s_140e2d8c0_34 *)v6->f0x80_64;
                    if (v6 == NULL) goto L_b21;
                }
            }
            if ((int32_t)v4->f0x78_32 >= 1) {
                v7 = (void *)v4 + 112;
                local_78 = (uint64_t)v7;
                shadow_3 = (uint64_t)v4;
                v8 = 0;
                v9 = *(ptr_u *)&g_142471e78;
                v10 = 0;
                do {
                    v11 = *(ptr_u *)(v8 + *(uint64_u *)v7);
                    if (v11 == NULL) goto continue_b32;
                    if (v9 == NULL) {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                        v9 = *(ptr_u *)&g_142471e78;
                    }
                    if (v11 == v9) goto continue_b32;
                    v12 = (struct s_140e2d8c0_35 *)shadow_1;
                    do {
                        if (v12 == v11) {
                            v3 = (struct s_140e2d8c0_32 *)shadow_1;
                            goto L_b41;
                        }
                        v12 = (struct s_140e2d8c0_35 *)v12->f0x80_64;
                    } while (v12 != NULL);
                continue_b32:
                    v13 = v10 + 1;
                    v7 = (void *)local_78;
                    v8 = v8 + 24;
                    v10 = v13;
                } while (v10 < (int32_t)v4->f0x78_32);
                v3 = (struct s_140e2d8c0_32 *)shadow_1;
            }
            if (*(uint32_u *)&g_1423b8e2c != 0) {
                v14 = sub_140e61320();
                v15 = v3;
                do {
                    if ((uint64_t)v15 == v14) goto L_b41;
                    v15 = (struct s_140e2d8c0_32 *)v15->f0x80_64;
                } while (v15 != NULL);
            }
            if (a2->f0x8_32 == 0) {
                v16 = (uint64_t)&g_141a682c0;
            } else {
                v16 = a2->f0x0_64;
            }
            if (a1->f0x38_32 != -1) {
                sub_1403c4d50((void *)a1 + 72, &local_78);
                v17 = *(uint32_u *)local_70;
            } else {
                local_78 = 0;
                *(uint32_u *)local_70 = 16;
                *(uint32_u *)&local_70[4] = 16;
                v18 = sub_140324c10(0, 32, 8) /* likely */;
                local_78 = v18;
                v19 = *(uint32_u *)local_70;
                if (v19 == 0) {
                    v17 = v19;
                } else {
                    memcpy(v18, u"<uninitialized>", (int64_t)v19 << 1) /* likely */;
                    v17 = *(uint32_u *)local_70;
                }
            }
            sub_140396550(*(uint64_u *)&g_1423b8e70, 213, u"%s rejected beacon message class '%s': no handler registered.", v17 != 0 ? local_78 : (uint64_t)&g_141a682c0, v16) /* likely */;
            *(uint64_u *)local_70 = 0;
            v20 = local_78;
            goto L_b80;
        L_b41:
            shadow_1 = 0;
            v21 = (struct s_140e2d8c0_36 *)sub_140e099a0(v3, shadow_3, 0, 0, 0, 0, 0);
            if (v21 == NULL) {
                if (a2->f0x8_32 == 0) {
                    v22 = (uint64_t)&g_141a682c0;
                } else {
                    v22 = a2->f0x0_64;
                }
                v23 = (struct s_140e2d8c0_37 *)sub_1402ee560(a1, &local_68);
                if (v23->f0x8_32 == 0) {
                    v24 = (uint64_t)&g_141a682c0;
                } else {
                    v24 = v23->f0x0_64;
                }
                sub_140396550(*(uint64_u *)&g_1423b8e70, 213, u"%s could not construct beacon message class '%s'.", v24, v22) /* likely */;
                local_60 = 0;
                v20 = local_68;
                goto L_b80;
            }
            sub_1403002c0(local_50);
            local_58 = (uint64_t)&g_141b62ab8;
            sub_140306300(local_50, 8192);
            v25 = (struct s_140e2d8c0_38 *)shadow_2;
            if ((uint32_t)sub_140e34490(v21->f0x50_64, v21, v25, &local_58) != 0) {
                return (uint64_t)v21;
            }
            if (v25->f0x8_32 == 0) {
                v26 = (uint64_t)&g_141a682c0;
            } else {
                v26 = v25->f0x0_64;
            }
            if (v21->f0x38_32 != -1) {
                sub_1403c4d50((void *)v21 + 72, &local_78);
                v27 = *(uint32_u *)local_70;
            } else {
                local_78 = 0;
                *(uint32_u *)local_70 = 16;
                *(uint32_u *)&local_70[4] = 16;
                v28 = sub_140324c10(0, 32, 8) /* likely */;
                local_78 = v28;
                v29 = *(uint32_u *)local_70;
                if (v29 == 0) {
                    v27 = v29;
                } else {
                    memcpy(v28, u"<uninitialized>", (int64_t)v29 << 1) /* likely */;
                    v27 = *(uint32_u *)local_70;
                }
            }
            v30 = v27 != 0 ? local_78 : (uint64_t)&g_141a682c0;
            v31 = (struct s_140e2d8c0_39 *)sub_1402ee560(a1, &local_68);
            if (v31->f0x8_32 == 0) {
                v32 = (uint64_t)&g_141a682c0;
            } else {
                v32 = v31->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1423b8e70, 213, u"%s failed to deserialize to %s. Json=%s", v32, v30, v26) /* likely */;
            local_60 = 0;
            v33 = local_68;
            if (v33 != 0) {
                sub_140324820(v33) /* likely */;
                local_68 = 0;
            }
            *(uint64_u *)local_70 = 0;
            v34 = local_78;
            if (v34 != 0) {
                sub_140324820(v34) /* likely */;
            }
            v21->f0x10_64 = v21->f0x10_64 | 0x2000000000000000;
            return 0;
        }
    L_b21:
        if (a2->f0x8_32 == 0) {
            v35 = (uint64_t)&g_141a682c0;
        } else {
            v35 = a2->f0x0_64;
        }
        if (a1->f0x38_32 != -1) {
            sub_1403c4d50((void *)a1 + 72, &local_78);
            v36 = *(uint32_u *)local_70;
        } else {
            local_78 = 0;
            *(uint32_u *)local_70 = 16;
            *(uint32_u *)&local_70[4] = 16;
            v37 = sub_140324c10(0, 32, 8) /* likely */;
            local_78 = v37;
            v38 = *(uint32_u *)local_70;
            if (v38 == 0) {
                v36 = v38;
            } else {
                memcpy(v37, u"<uninitialized>", (int64_t)v38 << 1) /* likely */;
                v36 = *(uint32_u *)local_70;
            }
        }
        sub_140396550(*(uint64_u *)&g_1423b8e70, 213, u"%s rejected beacon message class '%s': beacon has no ReservationBeacon_X outer.", v36 != 0 ? local_78 : (uint64_t)&g_141a682c0, v35) /* likely */;
        *(uint64_u *)local_70 = 0;
        v20 = local_78;
    } else {
        if (a2->f0x8_32 == 0) {
            v39 = (uint64_t)&g_141a682c0;
        } else {
            v39 = a2->f0x0_64;
        }
        if (a1->f0x38_32 != -1) {
            sub_1403c4d50((void *)a1 + 72, &local_78);
            v40 = *(uint32_u *)local_70;
        } else {
            local_78 = 0;
            *(uint32_u *)local_70 = 16;
            *(uint32_u *)&local_70[4] = 16;
            v41 = sub_140324c10(0, 32, 8) /* likely */;
            local_78 = v41;
            v42 = *(uint32_u *)local_70;
            if (v42 == 0) {
                v40 = v42;
            } else {
                memcpy(v41, u"<uninitialized>", (int64_t)v42 << 1) /* likely */;
                v40 = *(uint32_u *)local_70;
            }
        }
        sub_140396550(*(uint64_u *)&g_1423b8e70, 213, u"%s unknown beacon message class '%s'.", v40 != 0 ? local_78 : (uint64_t)&g_141a682c0, v39) /* likely */;
        *(uint64_u *)local_70 = 0;
        v20 = local_78;
    }
L_b80:
    if (v20 == 0) {
        return 0;
    }
    sub_140324820(v20) /* likely */;
    return 0;
}
