/* class_141cbeff0::vf99 @ 0x140861990
 * name: class_141cbeff0::vf99 (vtable); C name class_141cbeff0__vf99
 * 1017 bytes, 69 blocks, 280 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408619ba sub_14094d1d0
 *   0x1408619da sub_140877290
 *   0x1408619e9 sub_1406ce4c0
 *   0x140861a1e sub_140893880
 *   0x140861a35 sub_140893880
 *   0x140861a42 sub_14094ee10
 *   0x140861a50 sub_140877290
 *   0x140861a5f sub_1406ce4c0
 *   0x140861a90 sub_140893880
 *   0x140861aa7 sub_140893880
 *   0x140861acd sub_140889ab0
 *   0x140861aec sub_1402d7bd0
 *   0x140861b11 sub_140324c10
 *   0x140861b52 sub_140889ab0
 *   0x140861b71 sub_1402d7bd0
 *   0x140861b96 sub_140324c10
 *   0x140861bcb sub_14094d1d0
 *   0x140861bea (indirect)
 *   0x140861c0e (indirect)
 *   0x140861c6c sub_1403a9c70
 *   0x140861c7e (indirect)
 *   0x140861cb0 sub_1409550d0
 *   0x140861cf3 sub_140877290
 *   0x140861d00 sub_1406ce4c0
 *   0x140861d36 sub_1403ab3f0
 *   0x140861d58 sub_140893880
 *   0x140861d6b sub_140324820
 * structure: 39 ifs, 0 switches, 6 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cb3520 u"PrepareMapChange action only works on servers"
 *   0x141cb3580 u"PrepareMapChange already pending"
 *   0x141cb35d0 u"%s being activated without a level to load"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424fba18 g_1424fba18 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cbeff0 (slot 99, overrides class_141c813f8::vf99) [likely]
 * vtable slots:
 *   slot 99 of 0x141cbeff0 vtable_141cbeff0 [code]
 * interface:
 *   signature: void class_141cbeff0__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cbeff0; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x178_64, f0x180_64, f0x188_32, f0x190_8 */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140861990_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[744];
    uint32_t f0x3e8_32;
    uint8_t _pad_0x3ec[492];
    uint8_t f0x5d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140861990_32) == 1497, "");

struct s_140893880_0; /* likely: accessed elsewhere (types.h) */

struct s_140861990_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140861990_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140861990_33) == 136, "");

struct s_140861990_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64; /* struct s_140861990_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140861990_34) == 1608, "");

struct s_140861990_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[656];
    uint64_t f0x298_64; /* struct s_140861990_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140861990_35) == 672, "");

struct s_140861990_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140861990_36) == 8, "");

struct s_140861990_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140861990_37) == 12, "");

// 0x140861990 class_141cbeff0__vf99 (1017 bytes)
// likely: that there is no result (heuristic)
void class_141cbeff0__vf99(struct class_141cbeff0 *this)
{
    struct s_14094d1d0_0 *v1;
    struct s_140861990_32 *v2;
    struct s_140893880_0 *v3;
    uint64_t v4, v7, v10, v13, v14, v15, v20, v22, v27, v35, v37, v38;
    struct s_140861990_33 *v5, *v8, *v11;
    struct s_140893880_0 *v6;
    struct class_141cbeff0 *v9;
    struct s_140861990_37 *v12;
    int32_t v16, v17, v18, v21, v23, v24, v25, v28, v34, v36, v39, v40;
    void *v19, *v26;
    struct s_14094d1d0_0 *v29;
    struct s_140861990_34 *v30;
    struct s_140861990_35 *v31;
    uint32_t v32;
    struct s_140861990_36 *v33;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_140861990_32 *)sub_14094d1d0(v1, 0);
    }
    shadow_1 = (uint64_t)v2;
    if (v2->f0x5d8_8 == 3) {
        v3 = (struct s_140893880_0 *)sub_140877290(this);
        if (v3 != NULL) {
            sub_140893880(v3, u"PrepareMapChange action only works on servers") /* likely */;
            return;
        }
        if (this == NULL) {
            v3 = NULL;
            sub_140893880(v3, u"PrepareMapChange action only works on servers") /* likely */;
            return;
        }
        v4 = sub_1406ce4c0();
        if (v4 == 0) {
            sub_140893880(this, u"PrepareMapChange action only works on servers") /* likely */;
            return;
        }
        v5 = (struct s_140861990_33 *)this->f0x50_64;
        if (v5 == NULL) {
            v3 = NULL;
            sub_140893880(v3, u"PrepareMapChange action only works on servers") /* likely */;
            return;
        }
        while ((uint64_t)v5 != v4) {
            v5 = (struct s_140861990_33 *)v5->f0x80_64;
            if (v5 == NULL) {
                v3 = NULL;
                sub_140893880(v3, u"PrepareMapChange action only works on servers") /* likely */;
                return;
            }
        }
        sub_140893880(this, u"PrepareMapChange action only works on servers") /* likely */;
        return;
    }
    if ((uint32_t)sub_14094ee10() != 0) {
        v6 = (struct s_140893880_0 *)sub_140877290(this);
        if (v6 != NULL) {
            sub_140893880(v6, u"PrepareMapChange already pending") /* likely */;
            return;
        }
        if (this == NULL) {
            v6 = NULL;
            sub_140893880(v6, u"PrepareMapChange already pending") /* likely */;
            return;
        }
        v7 = sub_1406ce4c0();
        if (v7 != 0) {
            v8 = (struct s_140861990_33 *)this->f0x50_64;
            if (v8 == NULL) {
                v6 = NULL;
                sub_140893880(v6, u"PrepareMapChange already pending") /* likely */;
                return;
            }
            while ((uint64_t)v8 != v7) {
                v8 = (struct s_140861990_33 *)v8->f0x80_64;
                if (v8 == NULL) {
                    v6 = NULL;
                    sub_140893880(v6, u"PrepareMapChange already pending") /* likely */;
                    return;
                }
            }
        }
        sub_140893880(this, u"PrepareMapChange already pending") /* likely */;
        return;
    }
    if (this->f0x178_64 == 0) {
        v9 = (struct class_141cbeff0 *)sub_140877290(this);
        if (v9 == NULL) {
            v10 = sub_1406ce4c0();
            if (v10 == 0) {
                v9 = this;
            } else {
                v11 = (struct s_140861990_33 *)this->f0x50_64;
                while (v11 != NULL) {
                    if ((uint64_t)v11 == v10) {
                        v9 = this;
                        goto L_b62;
                    }
                    v11 = (struct s_140861990_33 *)v11->f0x80_64;
                }
                v9 = NULL;
            }
        }
    L_b62:
        v12 = (struct s_140861990_37 *)sub_1403ab3f0(this, &local_48, 0);
        if (v12->f0x8_32 == 0) {
            v13 = (uint64_t)&g_141a682c0;
        } else {
            v13 = v12->f0x0_64;
        }
        sub_140893880(v9, u"%s being activated without a level to load", v13) /* likely */;
        *(uint64_u *)local_40 = 0;
        v14 = local_48;
    } else {
        local_58 = 0;
        *(uint64_u *)local_50 = 0;
        v15 = sub_140889ab0(shadow_2, (void *)this + 376);
        v16 = *(uint32_u *)local_50;
        v17 = v16 + 1;
        *(uint32_u *)local_50 = v17;
        v18 = *(uint32_u *)&local_50[4];
        if (v17 <= v18) {
            v19 = (void *)local_58;
        } else {
            v20 = sub_1402d7bd0((uint32_t)v17, (uint32_t)v18, 8);
            *(uint32_u *)&local_50[4] = v20;
            v19 = (void *)local_58;
            if (v19 != NULL || (int32_t)v20 >= 1) {
                v19 = (void *)sub_140324c10(v19, (uint32_t)(v20 << 3), 8) /* likely */;
                local_58 = (uint64_t)v19;
            }
        }
        *(uint64_u *)(v19 + ((int64_t)v16 << 3)) = *(uint64_u *)v15;
        if ((int32_t)this->f0x188_32 >= 1) {
            v21 = 0;
            do {
                v22 = sub_140889ab0(shadow_2, this->f0x180_64 + ((int64_t)v21 << 3));
                v23 = *(uint32_u *)local_50;
                v24 = v23 + 1;
                *(uint32_u *)local_50 = v24;
                v25 = *(uint32_u *)&local_50[4];
                if (v24 <= v25) {
                    v26 = (void *)local_58;
                } else {
                    v27 = sub_1402d7bd0((uint32_t)v24, (uint32_t)v25, 8);
                    *(uint32_u *)&local_50[4] = v27;
                    v26 = (void *)local_58;
                    if (v26 != NULL || (int32_t)v27 >= 1) {
                        v26 = (void *)sub_140324c10(v26, (uint32_t)(v27 << 3), 8) /* likely */;
                        local_58 = (uint64_t)v26;
                    }
                }
                *(uint64_u *)(v26 + ((int64_t)v23 << 3)) = *(uint64_u *)v22;
                v28 = v21 + 1;
                v21 = v28;
            } while (v21 < (int32_t)this->f0x188_32);
        }
        v29 = *(ptr_u *)&g_1424ffc98;
        if (v29 == NULL) {
            v30 = NULL;
        } else {
            v30 = (struct s_140861990_34 *)sub_14094d1d0(v29, 0);
        }
        v31 = (struct s_140861990_35 *)v30->f0x640_64;
        if (v31 == NULL) {
            sub_1409550d0(v2, &local_58);
        } else {
            v32 = 0;
            do {
                v33 = (struct s_140861990_36 *)VCALL(v31, 179)(v31) /* likely */;
                if (v33 == NULL) goto continue_b49;
                if (v32 != 0) {
                    v32 = 1;
                } else if ((uint32_t)VCALL(v33, 211)(v33) /* likely */ != 0) {
                    v32 = 1;
                }
                v34 = *(uint32_u *)local_50;
                if (v34 < 1) goto continue_b49;
                v35 = 0;
                v36 = 0;
                v37 = (uint32_t)v34;
                do {
                    local_48 = *(uint64_u *)(v35 + local_58);
                    *(uint32_u *)local_40 = v36 == 0;
                    *(uint32_u *)&local_40[4] = (uint32_t)v36 == (uint32_t)(v37 - 1);
                    v38 = *(uint64_u *)(v33->f0x0_64 + 536);
                    ((fn_t)v38)(v33, sub_1403a9c70(v33, *(uint64_u *)&g_1424fba18, 0), &local_48, 0) /* likely */;
                    v39 = v36 + 1;
                    v40 = *(uint32_u *)local_50;
                    v35 = v35 + 8;
                    v36 = v39;
                    v37 = (uint32_t)v40;
                } while (v36 < v40);
            continue_b49:
                v31 = (struct s_140861990_35 *)v31->f0x298_64;
            } while (v31 != NULL);
            v2 = (struct s_140861990_32 *)shadow_1;
            if (v32 == 0) {
                sub_1409550d0(v2, &local_58);
            }
        }
        if ((this->f0x190_8 & 1) != 0) {
            v2->f0x3e8_32 = v2->f0x3e8_32 | 0x4000000;
            v2->f0xf8_32 = v2->f0xf8_32 | 0x200000;
            v2->f0xfc_32 = v2->f0xfc_32 | 0x100;
        }
        *(uint64_u *)local_50 = 0;
        v14 = local_58;
    }
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    return;
}
