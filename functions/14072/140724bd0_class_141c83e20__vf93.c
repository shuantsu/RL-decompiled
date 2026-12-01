/* class_141c83e20::vf93 @ 0x140724bd0
 * name: class_141c83e20::vf93 (vtable); C name class_141c83e20__vf93
 * 828 bytes, 40 blocks, 201 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140724bf4 (indirect)
 *   0x140724c19 sub_1405b75e0
 *   0x140724c25 sub_1405bb330
 *   0x140724c93 (indirect)
 *   0x140724d15 (indirect)
 *   0x140724d34 (indirect)
 *   0x140724d4c (indirect)
 *   0x140724d6b sub_1406531a0
 *   0x140724db6 sub_1406601c0
 *   0x140724ddf sub_1403a9c70
 *   0x140724df2 (indirect)
 *   0x140724e2e sub_140661cb0
 *   0x140724e56 (indirect)
 *   0x140724e93 sub_140661cb0
 *   0x140724ebc sub_1403a9c70
 *   0x140724ecf (indirect)
 *   0x140724ed6 sub_1406601c0
 * structure: 22 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7c98 g_1424f7c98 read|write 8
 *   0x1424fc058 g_1424fc058 read 8
 * class: class_141c83e20 (slot 93, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 93 of 0x141c83e20 vtable_141c83e20 [code]
 * interface:
 *   signature: void class_141c83e20__vf93(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8)  [parameters at least these (an indirect call may also read rdx, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c7ee60::vf91 at 0x14070458c, through class_141c7ee60::vf93 (vf93_DumpTempAllocsToFile)
 */
struct s_140724bd0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140724bd0_32 * */
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64; /* struct s_140724bd0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140724bd0_2) == 104, "");

struct class_141c83e20; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0xc8_64, f0xd8_8, f0xd8_32 */

struct s_140724bd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_140724bd0_35 * */
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64; /* struct s_140724bd0_37 * */
    uint64_t f0x68_64; /* struct s_140661cb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140724bd0_32) == 112, "");

struct s_140724bd0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140724bd0_34 * */
    uint8_t _pad_0x58[115];
    uint8_t f0xcb_8;
    uint8_t _pad_0xcc[964];
    uint32_t f0x490_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140724bd0_33) == 1172, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140724bd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140724bd0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140724bd0_34) == 136, "");

struct s_140724bd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[548];
    uint32_t f0x224_32;
    uint8_t _pad_0x228[24];
    uint64_t f0x240_64; /* pointer */
    uint32_t f0x248_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140724bd0_35) == 588, "");

struct s_140724bd0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140724bd0_36) == 128, "");

struct s_140724bd0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140724bd0_37) == 128, "");

struct s_140724bd0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140724bd0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140724bd0_38) == 104, "");

struct s_140724bd0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140724bd0_39) == 128, "");

struct s_140724bd0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140724bd0_40) == 104, "");

struct s_140661cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_140724bd0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140724bd0_41) == 8, "");

// 0x140724bd0 class_141c83e20__vf93 (828 bytes)
// likely: that there is no result (heuristic)
void class_141c83e20__vf93(struct class_141c83e20 *this, uint128_t a2, struct s_140724bd0_2 *a3)
{
    struct s_140724bd0_32 *v1;
    struct s_140724bd0_33 *v2;
    void *v3, *v11, *v18, *v29;
    struct s_140724bd0_34 *v4;
    struct s_140724bd0_35 *v5;
    int32_t v6, v10, v13;
    uint64_t v7, v8, v14, v16, v19, v20, v23, v30, v31;
    uint32_t v9, v17, v22, v24, v27, v28;
    int64_t v12;
    struct s_140724bd0_40 *v15;
    struct s_140661cb0_0 *v21;
    struct s_140724bd0_41 *v25, *v26;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[8];
    uint32_t local_38;
    uint8_t local_34[4];
    uint8_t local_30[8];

    v1 = (struct s_140724bd0_32 *)a3->f0x40_64;
    v2 = (struct s_140724bd0_33 *)VCALL(v1, 78)(v1) /* likely */;
    if (v2 == NULL) {
        return;
    }
    v3 = *(ptr_u *)&g_1424f7c98;
    if (v3 == NULL) {
        *(uint64_u *)&g_1424f7c98 = sub_1405b75e0(u"Engine");
        sub_1405bb330();
        v3 = *(ptr_u *)&g_1424f7c98;
        if (v3 == NULL) goto L_b7;
    }
    v4 = (struct s_140724bd0_34 *)v2->f0x50_64;
    if (v4 == NULL) {
        return;
    }
    while (v4 != v3) {
        v4 = (struct s_140724bd0_34 *)v4->f0x80_64;
        if (v4 == NULL) {
            return;
        }
    }
L_b7:
    v5 = (struct s_140724bd0_35 *)v1->f0x40_64;
    if (v2->f0xcb_8 != 3 && (v5->f0x224_32 & 0x800) == 0 && (this->f0xd8_8 & 1) == 0) {
        return;
    }
    v6 = (uint32_t)this->vt->vf81(this, a2) /* likely */;
    if (v6 != -1) {
        v7 = this->f0xc8_64 + (int64_t)v6 * 20;
        v8 = *(uint64_u *)(v7 + 8);
        v9 = *(uint32_u *)(v7 + 4);
    } else {
        v8 = *(uint64_u *)(this->f0x40_64 + 120);
        v9 = 0;
    }
    if (v8 != *(uint64_u *)(v1->f0x60_64 + 120)) {
        if (v8 == 0) {
            v1 = NULL;
        } else {
            v10 = v5->f0x248_32;
            if (v10 < 1) {
                v1 = NULL;
            } else {
                v11 = (void *)v5->f0x240_64;
                v12 = 0;
                v13 = 0;
                for (;;) {
                    if (*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v11 + (v12 << 3)) + 96) + 120) == v8) break;
                    v12 = v12 + 1;
                    if (v12 >= v10) {
                        v1 = NULL;
                        goto L_b20;
                    }
                    v13 = v13 + 1;
                }
                v1 = *(ptr_u *)(v11 + ((int64_t)v13 << 3));
            }
        }
    }
L_b20:
    v14 = VCALL(v2, 232)(v2) /* likely */;
    if (v1 != NULL) {
        if (VCALL(v1, 78)(v1) /* likely */ != 0) {
            if (VCALL(v1, 78)(v1) /* likely */ != (uint64_t)v2) {
                if (v14 == v1->f0x68_64) {
                    return;
                }
                if (a3->f0x60_64 == 0) {
                    v15 = (struct s_140724bd0_40 *)sub_1406531a0(v2);
                    if (v15 == NULL) {
                        a3->f0x60_64 = v14;
                    } else {
                        v16 = v15->f0x60_64;
                        if (v16 == 0) {
                            a3->f0x60_64 = v14;
                        } else {
                            a3->f0x60_64 = v16;
                        }
                    }
                }
                v17 = v2->f0x490_32;
                v2->f0x490_32 = (((this->f0xd8_32 << 13) ^ v17) & 0x2000) ^ v17;
                sub_1406601c0(v2, a3);
                v18 = (void *)v2->f0x0_64;
                v19 = *(uint64_u *)&g_1424fc058;
                local_48 = 1;
                *(ptr_u *)local_40 = v5;
                v20 = *(uint64_u *)(v18 + 536);
                ((fn_t)v20)(v2, sub_1403a9c70(v2, v19, 0), &local_48, 0) /* likely */;
                v21 = (struct s_140661cb0_0 *)v1->f0x68_64;
                v22 = *(uint32_u *)&local_30[4] & 0xfffffffe;
                v23 = a3->f0x60_64;
                *(uint8_t *)local_34 = 1;
                v24 = *(uint32_u *)local_34;
                *(uint32_u *)&local_40[4] = v22;
                local_48 = v9;
                local_44 = v24;
                *(uint32_u *)local_40 = 0x40000000;
                sub_140661cb0(v2, v21, &local_48);
                v2->f0x490_32 = v2->f0x490_32 | 0x1000;
                a3->f0x60_64 = v23;
                return;
            }
        }
    }
    v25 = (struct s_140724bd0_41 *)a3->f0x60_64;
    if (v25 != NULL) {
        if ((uint32_t)VCALL(v25, 14)(v25) /* likely */ == 0) {
            v26 = (struct s_140724bd0_41 *)a3->f0x60_64;
            v27 = *(uint32_u *)&local_30[4] & 0xfffffffe;
            *(uint8_t *)local_34 = 1;
            v28 = *(uint32_u *)local_34;
            *(uint32_u *)&local_40[4] = v27;
            local_48 = v9;
            local_44 = v28;
            *(uint32_u *)local_40 = 0x40000000;
            sub_140661cb0(v2, v26, &local_48);
        }
        v29 = (void *)v2->f0x0_64;
        v30 = *(uint64_u *)&g_1424fc058;
        local_38 = 0;
        *(ptr_u *)local_30 = v5;
        v31 = *(uint64_u *)(v29 + 536);
        ((fn_t)v31)(v2, sub_1403a9c70(v2, v30, 0), &local_38, 0) /* likely */;
        sub_1406601c0(v2, 0);
        v2->f0x490_32 = v2->f0x490_32 & 0xffffdfff;
        a3->f0x60_64 = 0;
    }
    return;
}
