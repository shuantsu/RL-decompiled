/* class_141b65cb0::vf5_off496 @ 0x140386760
 * name: class_141b65cb0::vf5_off496 (vtable); C name class_141b65cb0__vf5_off496
 * 889 bytes, 33 blocks, 221 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403867c5 sub_1403396c0
 *   0x1403867d1 sub_14033a780
 *   0x140386815 (indirect)
 *   0x140386843 (indirect)
 *   0x14038685d (indirect)
 *   0x140386879 (indirect)
 *   0x1403868a0 sub_1403ae230
 *   0x1403868ae sub_140343ad0
 *   0x1403868f4 (indirect)
 *   0x14038690c (indirect)
 *   0x140386929 (indirect)
 *   0x14038693d sub_1403ab3f0
 *   0x140386972 (indirect)
 *   0x140386986 sub_1403ab3f0
 *   0x1403869ad sub_140395de0
 *   0x1403869bf sub_1403772e0
 *   0x1403869d9 sub_1403963c0
 *   0x1403869f1 sub_140324820
 *   0x140386a0a sub_140324820
 *   0x140386a23 sub_140324820
 *   0x140386a40 (indirect)
 *   0x140386a67 sub_1403aeb50
 *   0x140386a77 sub_1403b0170
 *   0x140386aa7 sub_1403378d0
 *   0x140386ab2 (indirect)
 *   0x140386ac5 (indirect)
 * structure: 17 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141b64470 u"Core"
 *   0x141b64480 u"SerialSize"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0db0 g_1423b0db0 read|write 8
 *   0x1423b8e1c g_1423b8e1c read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423de408 g_1423de408 read|write 8
 * class: class_141b65cb0 (slot 5 of its table at +0x1f0, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*))
 * vtable slots:
 *   slot 5 of 0x141b65f30 vtable_141b65f30 [code]
 * interface:
 *   signature: void class_141b65cb0__vf5_off496(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b65cb0::vf5_off496 at 0x140386815, through class_141a681c8::vf5 (vf5_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf5_off496 at 0x140386ab2, through class_141a681c8::vf5 (vf5_DumpTempAllocsToFile)
 */
struct class_141a681c8; /* likely: a class, its layout is in types.h */

struct s_140386760_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[20];
            uint64_t f0x28_64; /* struct s_140386760_32 * */
            uint32_t f0x30_32;
            uint8_t _pad_0x34[28];
            uint64_t f0x50_64; /* struct s_140386760_34 * */
            uint8_t _pad_0x58[40];
            uint64_t f0x80_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140386760_1) == 136, "");

struct s_140386760_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint64_t f0x1f0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140386760_32) == 504, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140386760_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint8_t f0x1e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140386760_33) == 489, "");

struct s_140386760_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140386760_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140386760_34) == 136, "");

struct s_140386760_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140386760_35) == 48, "");

struct s_140386760_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140386760_36) == 8, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140386760_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[556];
    uint64_t f0x2c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140386760_37) == 712, "");

// 0x140386760 class_141b65cb0__vf5_off496 (889 bytes)
// likely: that there is no result (heuristic)
void class_141b65cb0__vf5_off496(struct class_141a681c8 *this, struct s_140386760_1 *a2)
{
    struct s_140386760_32 *v1;
    void *v2, *v3, *v6, *v7, *v8, *v9, *v10, *v11, *v19, *v24;
    struct s_140386760_34 *v4;
    uint64_t v5, v12, v13, v14, v16, v17, v18, v20, v21, v22, v23, v26;
    uint32_t v15;
    struct s_140386760_37 *v25;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)this;
    if ((a2->f0x10_64 & 0x20000000000) == 0) {
        return;
    }
    v1 = (struct s_140386760_32 *)a2->f0x28_64;
    if ((uint64_t)v1 != (uint64_t)this - 496) {
        if (v1 != NULL) {
            VCALL(&v1->f0x1f0_64, 5)((void *)v1 + 496) /* likely */;
        }
    } else {
        shadow_2 = 0;
        v2 = *(ptr_u *)&g_1423de408;
        if (v2 == NULL) {
            *(uint64_u *)&g_1423de408 = sub_1403396c0(u"Core");
            sub_14033a780();
            v2 = *(ptr_u *)&g_1423de408;
            if (v2 == NULL) {
                v3 = (void *)a2 + 80;
                goto L_b5;
            }
        }
        v4 = (struct s_140386760_34 *)a2->f0x50_64;
        if (v4 == NULL) {
            v3 = (void *)a2 + 80;
        } else {
            while (v4 != v2) {
                v4 = (struct s_140386760_34 *)v4->f0x80_64;
                if (v4 == NULL) {
                    v3 = (void *)a2 + 80;
                    goto L_b7;
                }
            }
            v3 = (void *)a2 + 80;
        L_b5:
            shadow_2 = (*(uint8_t *)(*(uint64_u *)v3 + 488) & 0x20) == 0 ? 0 : (uint64_t)a2;
            if (a2->f0x80_64 != 0) {
                this->vt->vf5_DumpTempAllocsToFile(this) /* likely */;
            }
        }
    L_b7:
        if ((a2->f0x10_64 & 0x20000000000) == 0) {
            return;
        }
        v5 = (int64_t)(int32_t)a2->f0x30_32 * 120 + *(uint64_u *)((void *)this - 144);
        shadow_3 = v5;
        v6 = (void *)this + 1192;
        v7 = *(ptr_u *)v6;
        local_88 = VCALL(v7, 11)(v7) /* likely */;
        v8 = *(ptr_u *)v6;
        v9 = (void *)(v5 + 40);
        VCALL(v8, 14)(v8, *(uint64_u *)v9) /* likely */;
        v10 = *(ptr_u *)v6;
        v11 = (void *)(v5 + 32);
        VCALL(v10, 17)(v10, *(uint64_u *)v9, *(uint32_u *)v11) /* likely */;
        a2->f0x10_64 = a2->f0x10_64 & 0xfffffdffffffffff;
        if ((a2->f0x10_64 & 0x200) == 0) {
            v12 = *(uint64_u *)&g_1423b0db0;
            *(ptr_u *)&g_1423b0db0 = a2;
            VCALL(a2, 13)(a2, this) /* likely */;
            *(uint64_u *)&g_1423b0db0 = v12;
        } else {
            sub_1403ae230(a2, *(uint64_u *)v3, 0, 0);
            sub_140343ad0(*(uint64_u *)v3, a2, this);
        }
        v13 = *(int32_u *)v11;
        v14 = *(uint64_u *)v9;
        if (this->vt->vf11(this) /* likely */ - v14 != v13) {
            v15 = *(uint32_u *)v11;
            v16 = *(uint64_u *)v9;
            v17 = this->vt->vf11(this) /* likely */ - v16;
            sub_1403ab3f0(a2, &local_70, 0);
            v18 = *(uint32_u *)local_68 != 0 ? local_70 : (uint64_t)&g_141a682c0;
            v19 = (void *)shadow_0;
            VCALL(v19, 11)(v19) /* likely */;
            sub_1403ab3f0(a2, &local_80, 0);
            v20 = sub_1403772e0(*(uint64_u *)sub_140395de0(&local_60, u"SerialSize", u"Core", 0));
            sub_1403963c0(*(uint64_u *)&g_1423b8e68, v20, v18, v17, v15) /* likely */;
            local_58 = 0;
            v21 = local_60;
            if (v21 != 0) {
                sub_140324820(v21) /* likely */;
                local_60 = 0;
            }
            local_78 = 0;
            v22 = local_80;
            if (v22 != 0) {
                sub_140324820(v22) /* likely */;
                local_80 = 0;
            }
            *(uint64_u *)local_68 = 0;
            v23 = local_70;
            if (v23 != 0) {
                sub_140324820(v23) /* likely */;
            }
            this = (struct class_141a681c8 *)shadow_0;
        }
        v24 = *(ptr_u *)((void *)this + 1192);
        VCALL(v24, 14)(v24, local_88) /* likely */;
        if ((a2->f0x10_32 >> 9) & 1 && *(uint32_u *)&g_1423b8e1c == 0) {
            sub_1403aeb50(a2, 0, 0, 0, 0);
            sub_1403b0170(a2, 0, 1);
        } else {
            v25 = (struct s_140386760_37 *)shadow_2;
            if (v25 != NULL && v25->f0x2c0_64 != 0 && v25->f0x90_32 != 0) {
                v26 = (uint64_t)this->vt->vf5_DumpTempAllocsToFile;
                ((fn_t)v26)(this, sub_1403378d0(v25, 0)) /* likely */;
            }
        }
    }
    return;
}
