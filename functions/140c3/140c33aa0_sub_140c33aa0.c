/* sub_140c33aa0 @ 0x140c33aa0
 * 887 bytes, 44 blocks, 243 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c33af6 (indirect)
 *   0x140c33b65 sub_140390380
 *   0x140c33b95 (indirect)
 *   0x140c33baa (indirect)
 *   0x140c33bcd (indirect)
 *   0x140c33bec sub_1403963c0
 *   0x140c33c0d (indirect)
 *   0x140c33c38 sub_1403933c0
 *   0x140c33c6b (indirect)
 *   0x140c33c84 (indirect)
 *   0x140c33c94 __security_check_cookie
 *   0x140c33cc5 sub_1403963c0
 *   0x140c33cd6 (indirect)
 *   0x140c33d01 sub_1403933c0
 *   0x140c33d3f sub_1403963c0
 *   0x140c33d61 sub_1402db330
 *   0x140c33d6f sub_1402d5360
 *   0x140c33d81 memcpy (import)
 *   0x140c33dbd sub_1403933c0
 *   0x140c33df0 (indirect)
 *   0x140c33e09 (indirect)
 * structure: 21 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d8caa0 u"ReadFromSocket: socket=%p, socket recv error (%d %s)"
 *   0x141d8cb10 u"ReadFromSocket: socket=%p, received FIN"
 *   0x141d8cb60 u"ReadFromSocket: socket=%p, read less bytes that should!"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423b0d20 g_1423b0d20 arg|stored
 *   0x1423b0d30 g_1423b0d30 read|write 8
 *   0x1423b0d38 g_1423b0d38 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * interface:
 *   signature: i8@rax sub_140c33aa0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c33aa0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c33aa0_3) == 64, "");

struct s_140c33aa0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct class_2422 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c33aa0_2) == 64, "");

struct s_140c33aa0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c33aa0_1) == 12, "");

struct s_140c33aa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c33aa0_32) == 68, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141d8cd48; /* likely: a class, its layout is in types.h */

struct s_140c33aa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c33aa0_33) == 48, "");

struct s_140c33aa0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_140c33aa0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c33aa0_34) == 56, "");

struct s_140c33aa0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c33aa0_35) == 48, "");

struct s_140c33aa0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_140c33aa0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c33aa0_36) == 56, "");

struct s_140c33aa0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c33aa0_37) == 68, "");

struct s_140c33aa0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c33aa0_38) == 48, "");

struct s_140c33aa0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_140c33aa0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c33aa0_39) == 56, "");

// 0x140c33aa0 sub_140c33aa0 (887 bytes)
// likely: the result (heuristic)
int8_t sub_140c33aa0(void *a1, struct s_140c33aa0_1 *a2, struct s_140c33aa0_2 *a3, struct s_140c33aa0_3 *a4)
{
    struct s_140c33aa0_32 *v1;
    uint64_t v2, v6, v9, v10, v12, v14, v24;
    void *v3, *v5, *v17, *v18, *v21, *v23, *v29;
    int32_t v4;
    uint32_t v7, v8, v22;
    uint8_t v11;
    struct s_140c33aa0_37 *v13;
    struct s_140c33aa0_38 *v15;
    struct class_141d8cd48 *v16, *v25, *v28;
    struct s_140c33aa0_1 *v19, *v26;
    struct s_140c33aa0_35 *v20;
    struct s_140c33aa0_33 *v27;
    uint8_t local_d8[48];
    uint32_t local_a8;
    uint32_t local_a4;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (struct s_140c33aa0_32 *)(*(uint64_u *)&g_1423a8840 ^ (uint64_t)local_d8);
    local_68 = (uint64_t)a3;
    local_60 = (uint64_t)a4;
    local_a4 = 0;
    local_a8 = 0;
    if (a1 != NULL) {
        v1 = (struct s_140c33aa0_32 *)VCALL(a1, 9)(a1, &local_a8) /* likely */;
        if ((uint32_t)(uint64_t)v1 != 0) {
            local_a0 = (uint64_t)&g_1423b0d20;
            v2 = *(uint64_u *)&g_1423b0d30;
            local_98 = v2;
            local_90 = *(uint64_u *)&g_1423b0d48;
            local_88 = 0;
            local_80 = *(uint64_u *)&g_1423b0d50;
            *(ptr_u *)&g_1423b0d50 = &local_a0;
            *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
            v3 = (void *)((v2 + 7) & 0xfffffffffffffff8);
            v4 = local_a8;
            v5 = v3 + v4;
            if ((uint64_t)v5 <= *(uint64_u *)&g_1423b0d38) {
                v6 = v4;
            } else {
                sub_140390380(&g_1423b0d20, (uint32_t)(v4 + 8));
                v3 = (void *)((*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8);
                v5 = v3 + v4;
                v6 = local_a8;
            }
            *(ptr_u *)&g_1423b0d30 = v5;
            if ((uint32_t)VCALL(a1, 15)(a1, v3, v6, &local_a4) /* likely */ != 0) {
                v7 = local_a4;
                if ((int32_t)v7 > 0) {
                    v8 = local_a8;
                    if (v7 >= v8) {
                        v9 = v8;
                        v10 = v7;
                    } else {
                        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"ReadFromSocket: socket=%p, read less bytes that should!", a1) /* likely */;
                        v9 = local_a8;
                        v10 = local_a4;
                    }
                    if (*(uint8_t *)(v3 + (uint32_t)(v9 - 1)) == 0) {
                        v11 = 0;
                    } else {
                        sub_1402db330(a2, (uint32_t)v10 + (a2->f0x8_32 + 1));
                        v10 = local_a4;
                        v11 = 1;
                    }
                    v12 = sub_1402d5360(a2, v10);
                    memcpy((int32_t)v12 + a2->f0x0_64, v3, (int64_t)(int32_t)local_a4) /* likely */;
                    if (v11 != 0) {
                        *(uint8_t *)((int32_t)a2->f0x8_32 + a2->f0x0_64) = 0;
                    }
                    v13 = (struct s_140c33aa0_37 *)local_a0;
                    if (v13 != NULL && local_88 == 0) {
                        local_88 = 1;
                        v13->f0x40_32 = v13->f0x40_32 - 1;
                        v14 = local_90;
                        v15 = (struct s_140c33aa0_38 *)local_a0;
                        if (v14 != v15->f0x28_64) {
                            sub_1403933c0(v15, v14);
                            v15 = (struct s_140c33aa0_38 *)local_a0;
                        }
                        v15->f0x10_64 = local_98;
                        v13 = (struct s_140c33aa0_37 *)local_80;
                        *(ptr_u *)(local_a0 + 48) = v13;
                        local_98 = 0;
                    }
                    v16 = (struct class_141d8cd48 *)a3->f0x38_64;
                    if (v16 != NULL) {
                        v16->vt->vf4(v16, (void *)v16 != a3, /*out rax*/ &v13) /* likely */;
                        a3->f0x38_64 = 0;
                    }
                    v17 = (void *)a4->f0x38_64;
                    if (v17 != NULL) {
                        VCALL(v17, 4)(v17, v17 != a4, /*out rax*/ &v13) /* likely */;
                        a4->f0x38_64 = 0;
                    }
                    return 1;
                }
                sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"ReadFromSocket: socket=%p, received FIN", a1) /* likely */;
                v18 = (void *)a4->f0x38_64;
                if (v18 != NULL) {
                    VCALL(v18, 2)(v18) /* likely */;
                }
                v1 = (struct s_140c33aa0_32 *)local_a0;
                if (v1 != NULL && local_88 == 0) {
                    local_88 = 1;
                    v1->f0x40_32 = v1->f0x40_32 - 1;
                    v19 = (struct s_140c33aa0_1 *)local_90;
                    v20 = (struct s_140c33aa0_35 *)local_a0;
                    if ((uint64_t)v19 != v20->f0x28_64) {
                        sub_1403933c0(v20, v19);
                        v20 = (struct s_140c33aa0_35 *)local_a0;
                    }
                    v20->f0x10_64 = local_98;
                    v1 = (struct s_140c33aa0_32 *)local_80;
                    *(ptr_u *)(local_a0 + 48) = v1;
                    local_98 = 0;
                }
            } else {
                v21 = *(ptr_u *)&g_14250ade0;
                v22 = (uint32_t)VCALL(v21, 19)(v21) /* likely */;
                if (v22 != 0x2733) {
                    v23 = *(ptr_u *)&g_14250ade0;
                    v24 = VCALL(v23, 18)(v23, v22) /* likely */;
                    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"ReadFromSocket: socket=%p, socket recv error (%d %s)", a1, v22, v24) /* likely */;
                    v25 = (struct class_141d8cd48 *)a3->f0x38_64;
                    if (v25 != NULL) {
                        local_70 = v24;
                        local_78 = v22;
                        v25->vt->vf2(v25, &local_78, &local_70) /* likely */;
                    }
                }
                v1 = (struct s_140c33aa0_32 *)local_a0;
                if (v1 != NULL && local_88 == 0) {
                    local_88 = 1;
                    v1->f0x40_32 = v1->f0x40_32 - 1;
                    v26 = (struct s_140c33aa0_1 *)local_90;
                    v27 = (struct s_140c33aa0_33 *)local_a0;
                    if ((uint64_t)v26 != v27->f0x28_64) {
                        sub_1403933c0(v27, v26);
                        v27 = (struct s_140c33aa0_33 *)local_a0;
                    }
                    v27->f0x10_64 = local_98;
                    v1 = (struct s_140c33aa0_32 *)local_80;
                    *(ptr_u *)(local_a0 + 48) = v1;
                    local_98 = 0;
                }
            }
        }
    }
    v28 = (struct class_141d8cd48 *)a3->f0x38_64;
    if (v28 != NULL) {
        v28->vt->vf4(v28, (void *)v28 != a3, /*out rax*/ &v1) /* likely */;
        a3->f0x38_64 = 0;
    }
    v29 = (void *)a4->f0x38_64;
    if (v29 != NULL) {
        VCALL(v29, 4)(v29, v29 != a4, /*out rax*/ &v1) /* likely */;
        a4->f0x38_64 = 0;
    }
    return 0;
}
