/* class_141d57408::vf80 @ 0x140b67890
 * name: class_141d57408::vf80 (vtable); C name class_141d57408__vf80
 * 1214 bytes, 83 blocks, 319 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b678d5 sub_140942d80
 *   0x140b67937 sub_140324c10
 *   0x140b67958 memcpy (import)
 *   0x140b67967 sub_1403c4d50
 *   0x140b67981 sub_14094d320
 *   0x140b679af sub_14094c490
 *   0x140b679e6 (indirect)
 *   0x140b679f7 sub_140324820
 *   0x140b67a60 sub_1403c4d50
 *   0x140b67a8e sub_14094d320
 *   0x140b67aa2 sub_140324820
 *   0x140b67ab7 sub_1403c4d50
 *   0x140b67ada sub_14094c490
 *   0x140b67aef sub_140324820
 *   0x140b67b05 _wtoi (import)
 *   0x140b67b77 sub_1403c4d50
 *   0x140b67ba2 sub_14094d320
 *   0x140b67bba sub_140324820
 *   0x140b67bd3 sub_1403c4d50
 *   0x140b67bf6 sub_14094c490
 *   0x140b67c0f sub_140324820
 *   0x140b67c3b wcslen (import)
 *   0x140b67c66 sub_140324c10
 *   0x140b67c82 memcpy (import)
 *   0x140b67c90 sub_140b5ed50
 *   0x140b67ca5 sub_140324820
 *   0x140b67cd0 sub_140324820
 *   0x140b67cdd sub_1402d35a0
 *   0x140b67cf3 sub_140324820
 *   0x140b67d0d sub_140324820
 *   0x140b67d27 sub_140324820
 * structure: 40 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141d57010 g_141d57010 arg
 *   0x141d57014 g_141d57014 arg
 *   0x141d57018 g_141d57018 arg
 * class: class_141d57408 (slot 80, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 80 of 0x141d57408 vtable_141d57408 [code]
 *   slot 80 of 0x141d57e98 vtable_141d57e98 [code]
 *   slot 80 of 0x141d594d0 vtable_141d594d0 [code]
 *   slot 80 of 0x141e6da20 vtable_141e6da20 [code]
 * interface:
 *   signature: void class_141d57408__vf80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rsi, rdi, r12, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d57408; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x60_64, f0x68_32, f0x70_64, f0x78_32, f0x80_64, f0x88_32, f0x90_64, f0x98_32 */

struct s_140b67890_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b67890_1) == 12, "");

struct s_140b67890_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* struct s_140b67890_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b67890_32) == 280, "");

struct s_140b67890_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_140b67890_34 * */
    uint8_t _pad_0x58[32];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64; /* struct s_140b67890_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b67890_33) == 168, "");

struct s_140b67890_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b67890_34) == 492, "");

struct s_140b67890_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b67890_35) == 12, "");

struct s_140b67890_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b67890_36) == 12, "");

struct s_140b67890_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b67890_37) == 12, "");

struct s_140b67890_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b67890_38) == 12, "");

// 0x140b67890 class_141d57408__vf80 (1214 bytes)
// likely: that there is no result (heuristic)
void class_141d57408__vf80(struct class_141d57408 *this, struct s_140b67890_1 *a2)
{
    uint64_t v1, v4, v8, v9, v17, v18, v19, v21, v23, v24, v26, v34, v35, v36, v38, v40, v41, v42, v43,
        v45, v46, v47, v48;
    struct s_140b67890_33 *v2;
    uint32_t v3, v11, v28;
    int32_t v5, v10, v12, v25, v27, v29, v44;
    void *v6, *v7, *v13, *v14, *v22, *v30, *v31, *v39;
    int64_t v15, v32;
    struct s_140b67890_35 *v16;
    struct s_140b67890_36 *v20;
    struct s_140b67890_37 *v33;
    struct s_140b67890_38 *v37;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a2->f0x8_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a2->f0x0_64;
    }
    sub_140942d80(&local_88, 0, v1, 0);
    v2 = *(ptr_u *)(this->f0x50_64 + 272);
    while (v2 != NULL) {
        if (!((v2->f0x78_32 >> 30) & 1)) goto continue_b18;
        if ((*(uint32_u *)(v2->f0x50_64 + 488) & 0x10000) != 0) goto continue_b18;
        if (v2->f0x38_32 != -1) {
            sub_1403c4d50((void *)v2 + 72, &local_b8);
            v3 = *(uint32_u *)local_b0;
        } else {
            local_b8 = 0;
            *(uint32_u *)local_b0 = 16;
            *(uint32_u *)&local_b0[4] = 16;
            v4 = sub_140324c10(0, 32, 8) /* likely */;
            local_b8 = v4;
            v5 = *(uint32_u *)local_b0;
            if (v5 == 0) {
                v3 = v5;
            } else {
                memcpy(v4, u"<uninitialized>", (int64_t)v5 << 1) /* likely */;
                v3 = *(uint32_u *)local_b0;
            }
        }
        if ((uint32_t)sub_14094d320(&local_88, v3 != 0 ? local_b8 : (uint64_t)&g_141a682c0) != 0) {
            v6 = (void *)this + (int32_t)v2->f0x98_32;
            v7 = (void *)sub_14094c490(&local_88, *(uint32_u *)local_b0 != 0 ? local_b8 : (uint64_t)&g_141a682c0, &g_141d57010);
            if (*(uint16_u *)v7 == 61) {
                v7 = v7 + 2;
            }
            VCALL(v2, 90)(v2, v7, v6, 1, this, 0, 0) /* likely */;
        }
        *(uint64_u *)local_b0 = 0;
        v8 = local_b8;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
            local_b8 = 0;
        }
    continue_b18:
        v2 = (struct s_140b67890_33 *)v2->f0xa0_64;
    }
    if ((int32_t)this->f0x68_32 >= 1) {
        v9 = 0;
        v10 = 0;
        do {
            v11 = *(uint32_u *)(v9 + this->f0x60_64);
            v12 = this->f0x88_32;
            if (v12 < 1) {
                shadow_0 = 0;
            } else {
                v13 = (void *)this->f0x80_64;
                v14 = v13;
                v15 = 0;
                while (*(uint32_u *)v14 != v11) {
                    v15 = v15 + 1;
                    if (v15 >= v12) {
                        shadow_0 = 0;
                        goto L_b26;
                    }
                    v14 = v14 + 48;
                }
                shadow_0 = *(uint64_u *)(v13 + v15 * 48 + 4);
            }
        L_b26:
            v16 = (struct s_140b67890_35 *)sub_1403c4d50(&shadow_0, &local_b8);
            if (v16->f0x8_32 == 0) {
                v17 = (uint64_t)&g_141a682c0;
            } else {
                v17 = v16->f0x0_64;
            }
            v18 = sub_14094d320(&local_88, v17);
            *(uint64_u *)local_b0 = 0;
            v19 = local_b8;
            if (v19 != 0) {
                sub_140324820(v19) /* likely */;
                local_b8 = 0;
            }
            if ((uint32_t)v18 == 0) goto continue_b41;
            v20 = (struct s_140b67890_36 *)sub_1403c4d50(&shadow_0, &local_a8);
            if (v20->f0x8_32 == 0) {
                v21 = (uint64_t)&g_141a682c0;
            } else {
                v21 = v20->f0x0_64;
            }
            v22 = (void *)sub_14094c490(&local_88, v21, &g_141d57014);
            local_a0 = 0;
            v23 = local_a8;
            if (v23 != 0) {
                sub_140324820(v23) /* likely */;
                local_a8 = 0;
            }
            if (*(uint16_u *)v22 == 61) {
                v22 = v22 + 2;
            }
            v24 = _wtoi(v22) /* likely */;
            *(uint32_u *)(v9 + this->f0x60_64 + 4) = v24;
        continue_b41:
            v25 = v10 + 1;
            v9 = v9 + 12;
            v10 = v25;
        } while (v10 < (int32_t)this->f0x68_32);
    }
    if ((int32_t)this->f0x78_32 >= 1) {
        v26 = 0;
        v27 = 0;
        do {
            v28 = *(uint32_u *)(this->f0x70_64 + v26);
            v29 = this->f0x98_32;
            if (v29 < 1) {
                shadow_0 = 0;
            } else {
                v30 = (void *)this->f0x90_64;
                v31 = v30;
                v32 = 0;
                while (*(uint32_u *)v31 != v28) {
                    v32 = v32 + 1;
                    if (v32 >= v29) {
                        shadow_0 = 0;
                        goto L_b49;
                    }
                    v31 = v31 + 88;
                }
                shadow_0 = *(uint64_u *)(v30 + v32 * 88 + 4);
            }
        L_b49:
            v33 = (struct s_140b67890_37 *)sub_1403c4d50(&shadow_0, &local_a8);
            if (v33->f0x8_32 == 0) {
                v34 = (uint64_t)&g_141a682c0;
            } else {
                v34 = v33->f0x0_64;
            }
            v35 = sub_14094d320(&local_88, v34);
            local_a0 = 0;
            v36 = local_a8;
            if (v36 != 0) {
                sub_140324820(v36) /* likely */;
                local_a8 = 0;
            }
            if ((uint32_t)v35 == 0) goto continue_b73;
            v37 = (struct s_140b67890_38 *)sub_1403c4d50(&shadow_0, &local_98);
            if (v37->f0x8_32 == 0) {
                v38 = (uint64_t)&g_141a682c0;
            } else {
                v38 = v37->f0x0_64;
            }
            v39 = (void *)sub_14094c490(&local_88, v38, &g_141d57018);
            local_90 = 0;
            v40 = local_98;
            if (v40 != 0) {
                sub_140324820(v40) /* likely */;
                local_98 = 0;
            }
            if (*(uint16_u *)v39 == 61) {
                v39 = v39 + 2;
            }
            v41 = ((int64_t)v27 << 5) + this->f0x70_64;
            if (v39 == NULL || *(uint16_u *)v39 == 0) {
                v42 = 0;
            } else {
                v42 = (uint32_t)(wcslen(v39) /* likely */ + 1);
            }
            local_b8 = 0;
            *(uint32_u *)local_b0 = v42;
            *(uint32_u *)&local_b0[4] = v42;
            if ((int32_t)v42 < 1) {
                v43 = 0;
            } else {
                v43 = sub_140324c10(0, (uint32_t)(v42 << 1), 8) /* likely */;
                local_b8 = v43;
            }
            if ((uint32_t)v42 != 0) {
                memcpy(v43, v39, (int64_t)(int32_t)v42 << 1) /* likely */;
            }
            sub_140b5ed50(v41 + 8, &local_b8);
            *(uint64_u *)local_b0 = 0;
            if (v43 != 0) {
                sub_140324820(v43) /* likely */;
                local_b8 = 0;
            }
        continue_b73:
            v44 = v27 + 1;
            v26 = v26 + 32;
            v27 = v44;
        } while (v27 < (int32_t)this->f0x78_32);
    }
    local_38 = 0;
    v45 = local_40;
    if (v45 != 0) {
        sub_140324820(v45) /* likely */;
        local_40 = 0;
    }
    sub_1402d35a0(local_50);
    local_58 = 0;
    v46 = local_60;
    if (v46 != 0) {
        sub_140324820(v46) /* likely */;
        local_60 = 0;
    }
    local_70 = 0;
    v47 = local_78;
    if (v47 != 0) {
        sub_140324820(v47) /* likely */;
        local_78 = 0;
    }
    local_80 = 0;
    v48 = local_88;
    if (v48 != 0) {
        sub_140324820(v48) /* likely */;
    }
    return;
}
