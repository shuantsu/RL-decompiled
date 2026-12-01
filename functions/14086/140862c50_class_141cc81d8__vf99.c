/* class_141cc81d8::vf99 @ 0x140862c50
 * name: class_141cc81d8::vf99 (vtable); C name class_141cc81d8__vf99
 * 1059 bytes, 73 blocks, 281 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cec20
 * calls:
 *   0x140862c86 sub_1408537a0
 *   0x140862d1d sub_140877290
 *   0x140862d2a sub_1406ce4c0
 *   0x140862d8a sub_140324c10
 *   0x140862dad memcpy (import)
 *   0x140862dbd sub_1403c4d50
 *   0x140862dff sub_140893760
 *   0x140862e2a sub_140324820
 *   0x140862e4f sub_140877290
 *   0x140862e59 sub_1406ce4c0
 *   0x140862e93 sub_140893760
 *   0x140862eaf sub_140877290
 *   0x140862eb9 sub_1406ce4c0
 *   0x140862ef3 sub_140893760
 *   0x140862f16 sub_140877290
 *   0x140862f20 sub_1406ce4c0
 *   0x140862f68 sub_140893760
 *   0x140862fc2 sub_1403a9c70
 *   0x140862fd3 (indirect)
 *   0x140863005 sub_1403a9c70
 *   0x140863016 (indirect)
 *   0x140863047 sub_140864a10
 *   0x140863055 sub_140324820
 * structure: 41 ifs, 0 switches, 7 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cafd40 u"Bool"
 *   0x141cafd50 u"NULL"
 *   0x141cafd60 u"---> Event %s at %d"
 *   0x141cafd88 u"----> enabled"
 *   0x141cafda8 u"----> disabled"
 *   0x141cafdc8 u"Enabled"
 *   0x141cafe08 u"Disabled"
 *   0x141cafe20 u"----> toggled, status? %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424fc8c0 g_1424fc8c0 read 8
 * class: class_141cc81d8 (slot 99, overrides sub_140864a10) [likely]
 * vtable slots:
 *   slot 99 of 0x141cc81d8 vtable_141cc81d8 [code]
 * interface:
 *   signature: void class_141cc81d8__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cc81d8; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0xf0_64, f0x120_64 */

struct s_140862c50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140862c50_32) == 20, "");

struct s_140862c50_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[48];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[260];
            uint64_t f0x140_64; /* pointer */
            uint32_t f0x148_32;
            uint8_t _pad_0x14c[36];
            uint8_t f0x170_8;
            uint8_t _pad_0x171[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[368];
            uint32_t f0x170_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140862c50_33) == 372, "");

struct s_140862c50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140862c50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140862c50_34) == 136, "");

struct s_140862c50_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[360];
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140862c50_35) == 372, "");

// 0x140862c50 class_141cc81d8__vf99 (1059 bytes)
// likely: that there is no result (heuristic)
void class_141cc81d8__vf99(struct class_141cc81d8 *this)
{
    void *v1, *v3, *v5, *v6, *v27;
    int32_t v2, v20, v41, v45, v47;
    uint64_t v4, v8, v13, v16, v19, v26, v29, v35, v38, v40, v44, v46;
    struct s_140862c50_32 *v7;
    uint32_t v9, v10, v17, v18, v21, v22, v23, v24, v25, v43;
    struct s_140862c50_33 *v11;
    struct class_141cc81d8 *v12, *v28, *v30, *v32, *v33, *v34, *v37;
    struct s_140862c50_34 *v14, *v31, *v36, *v39;
    bool v15;
    struct s_140862c50_35 *v42;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = 0;
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    sub_1408537a0(this, &local_48, u"Bool");
    v1 = (void *)local_48;
    v2 = *(uint32_u *)local_40;
    if (v2 >= 1) {
        v3 = v1;
        v4 = (uint32_t)v2;
        do {
            v5 = *(ptr_u *)v3;
            if (v5 == NULL) goto continue_140862cdc;
            v6 = (void *)this->f0xf0_64;
            if ((*(uint8_t *)(v6 + 16) & 1) == 0) {
                if ((*(uint8_t *)(v6 + 80) & 1) == 0) {
                    if ((*(uint8_t *)(v6 + 144) & 1) != 0) {
                        *(uint32_u *)v5 = *(uint32_u *)v5 == 0;
                    }
                } else {
                    *(uint32_u *)v5 = 0;
                }
            } else {
                *(uint32_u *)v5 = 1;
            }
        continue_140862cdc:
            v3 = v3 + 8;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    v7 = (struct s_140862c50_32 *)this->f0x120_64;
    if ((int32_t)v7->f0x10_32 >= 1) {
        shadow_1 = 0;
        v8 = 0;
        v9 = 0;
        v10 = 0;
        do {
            v11 = *(ptr_u *)(v8 + v7->f0x8_64);
            v12 = (struct class_141cc81d8 *)sub_140877290(this);
            if (v12 == NULL) {
                v13 = sub_1406ce4c0();
                if (v13 == 0) {
                    v12 = this;
                } else {
                    v14 = (struct s_140862c50_34 *)this->f0x50_64;
                    if (v14 == NULL) {
                        v12 = NULL;
                    } else {
                        while ((uint64_t)v14 != v13) {
                            v14 = (struct s_140862c50_34 *)v14->f0x80_64;
                            if (v14 == NULL) {
                                v12 = NULL;
                                goto L_b20;
                            }
                        }
                        v12 = this;
                    }
                }
            }
        L_b20:
            v15 = v11 == NULL;
            if (v15) {
                v16 = (uint64_t)u"NULL";
            } else if (v11->f0x38_32 != -1) {
                sub_1403c4d50((void *)v11 + 72, &local_58);
                v17 = *(uint32_u *)local_50;
                v18 = v9 | 7;
                shadow_0 = v18;
                v16 = v17 != 0 ? local_58 : (uint64_t)&g_141a682c0;
                v9 = v18;
            } else {
                local_58 = 0;
                *(uint32_u *)local_50 = 16;
                *(uint32_u *)&local_50[4] = 16;
                v19 = sub_140324c10(0, 32, 8) /* likely */;
                local_58 = v19;
                v20 = *(uint32_u *)local_50;
                if (v20 == 0) {
                    v21 = v20;
                    v22 = v9 | 7;
                    shadow_0 = v22;
                    v16 = v21 != 0 ? local_58 : (uint64_t)&g_141a682c0;
                    v9 = v22;
                } else {
                    memcpy(v19, u"<uninitialized>", (int64_t)v20 << 1) /* likely */;
                    v23 = *(uint32_u *)local_50;
                    v24 = v9 | 7;
                    shadow_0 = v24;
                    v16 = v23 != 0 ? local_58 : (uint64_t)&g_141a682c0;
                    v9 = v24;
                }
            }
            sub_140893760(v12, u"---> Event %s at %d", v16, v10) /* likely */;
            if (((uint8_t)v9 & 1) != 0) {
                v25 = v9 & 0xfffffffe;
                shadow_0 = v25;
                *(uint64_u *)local_50 = 0;
                v26 = local_58;
                if (v26 == 0) {
                    v9 = v25;
                } else {
                    sub_140324820(v26) /* likely */;
                    local_58 = 0;
                    v9 = v25;
                }
            }
            if (v15) goto continue_b68;
            v27 = (void *)this->f0xf0_64;
            if ((*(uint8_t *)(v27 + 16) & 1) == 0) {
                if ((*(uint8_t *)(v27 + 80) & 1) == 0) {
                    if ((*(uint8_t *)(v27 + 144) & 1) != 0) {
                        v11->f0x170_32 = v11->f0x170_32 ^ 1;
                        v28 = (struct class_141cc81d8 *)sub_140877290(this);
                        if (v28 != NULL) {
                            sub_140893760(v28, u"----> toggled, status\? %s", (v11->f0x170_8 & 1) != 0 ? (uint64_t)u"Enabled" : (uint64_t)u"Disabled") /* likely */;
                        } else {
                            v29 = sub_1406ce4c0();
                            if (v29 == 0) {
                                v30 = this;
                                sub_140893760(v30, u"----> toggled, status\? %s", (v11->f0x170_8 & 1) != 0 ? (uint64_t)u"Enabled" : (uint64_t)u"Disabled") /* likely */;
                            } else {
                                v31 = (struct s_140862c50_34 *)this->f0x50_64;
                                while (v31 != NULL) {
                                    if ((uint64_t)v31 != v29) goto continue_140862f38;
                                    v32 = this;
                                    sub_140893760(v32, u"----> toggled, status\? %s", (v11->f0x170_8 & 1) != 0 ? (uint64_t)u"Enabled" : (uint64_t)u"Disabled") /* likely */;
                                    goto L_b61;
                                continue_140862f38:
                                    v31 = (struct s_140862c50_34 *)v31->f0x80_64;
                                }
                                v33 = NULL;
                                sub_140893760(v33, u"----> toggled, status\? %s", (v11->f0x170_8 & 1) != 0 ? (uint64_t)u"Enabled" : (uint64_t)u"Disabled") /* likely */;
                            }
                        }
                    }
                } else {
                    v34 = (struct class_141cc81d8 *)sub_140877290(this);
                    if (v34 == NULL) {
                        v35 = sub_1406ce4c0();
                        if (v35 == 0) {
                            v34 = this;
                        } else {
                            v36 = (struct s_140862c50_34 *)this->f0x50_64;
                            if (v36 == NULL) {
                                v34 = NULL;
                            } else {
                                while ((uint64_t)v36 != v35) {
                                    v36 = (struct s_140862c50_34 *)v36->f0x80_64;
                                    if (v36 == NULL) {
                                        v34 = NULL;
                                        goto L_b51;
                                    }
                                }
                                v34 = this;
                            }
                        }
                    }
                L_b51:
                    sub_140893760(v34, u"----> disabled") /* likely */;
                    v11->f0x170_32 = v11->f0x170_32 & 0xfffffffe;
                }
            } else {
                v37 = (struct class_141cc81d8 *)sub_140877290(this);
                if (v37 == NULL) {
                    v38 = sub_1406ce4c0();
                    if (v38 == 0) {
                        v37 = this;
                    } else {
                        v39 = (struct s_140862c50_34 *)this->f0x50_64;
                        if (v39 == NULL) {
                            v37 = NULL;
                        } else {
                            while ((uint64_t)v39 != v38) {
                                v39 = (struct s_140862c50_34 *)v39->f0x80_64;
                                if (v39 == NULL) {
                                    v37 = NULL;
                                    goto L_b41;
                                }
                            }
                            v37 = this;
                        }
                    }
                }
            L_b41:
                sub_140893760(v37, u"----> enabled") /* likely */;
                v11->f0x170_32 = v11->f0x170_32 | 1;
            }
        L_b61:
            if ((int32_t)v11->f0x148_32 >= 1) {
                v40 = 0;
                v41 = 0;
                do {
                    v42 = *(ptr_u *)(v40 + v11->f0x140_64);
                    if (v42 != NULL) {
                        v43 = v42->f0x170_32;
                        v42->f0x170_32 = ((v43 ^ v11->f0x170_32) & 1) ^ v43;
                        v44 = *(uint64_u *)(v42->f0x0_64 + 536);
                        ((fn_t)v44)(v42, sub_1403a9c70(v42, *(uint64_u *)&g_1424fc8c0, 0), 0, 0) /* likely */;
                    }
                    v45 = v41 + 1;
                    v40 = v40 + 8;
                    v41 = v45;
                } while (v41 < (int32_t)v11->f0x148_32);
                v8 = shadow_1;
            }
            v46 = *(uint64_u *)(v11->f0x0_64 + 536);
            ((fn_t)v46)(v11, sub_1403a9c70(v11, *(uint64_u *)&g_1424fc8c0, 0), 0, 0) /* likely */;
        continue_b68:
            v47 = v10 + 1;
            v8 = v8 + 8;
            shadow_1 = v8;
            v7 = (struct s_140862c50_32 *)this->f0x120_64;
            v10 = v47;
        } while ((int32_t)v10 < (int32_t)v7->f0x10_32);
        v1 = (void *)local_48;
    }
    sub_140864a10(this);
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    return;
}
