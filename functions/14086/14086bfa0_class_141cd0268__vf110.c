/* class_141cd0268::vf110 @ 0x14086bfa0
 * name: class_141cd0268::vf110 (vtable); C name class_141cd0268__vf110
 * 907 bytes, 45 blocks, 242 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14086bfcf sub_140877290
 *   0x14086bfe1 sub_1406ce4c0
 *   0x14086c02f sub_140324c10
 *   0x14086c050 memcpy (import)
 *   0x14086c082 sub_140324c10
 *   0x14086c0a3 memcpy (import)
 *   0x14086c0b2 sub_1403c4d50
 *   0x14086c0ef sub_140324c10
 *   0x14086c110 memcpy (import)
 *   0x14086c13d sub_140324c10
 *   0x14086c15e memcpy (import)
 *   0x14086c16d sub_1403c4d50
 *   0x14086c1a8 sub_140324c10
 *   0x14086c1c9 memcpy (import)
 *   0x14086c1d8 sub_1403c4d50
 *   0x14086c203 sub_140893760
 *   0x14086c219 sub_140324820
 *   0x14086c22f sub_140324820
 *   0x14086c245 sub_140324820
 *   0x14086c2c7 (indirect)
 *   0x14086c305 (indirect)
 * structure: 23 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141caf600 u"Touch event %s check untouch activate %s/%s %d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141cd0268 (slot 110, introduced)
 * vtable slots:
 *   slot 110 of 0x141cd0268 vtable_141cd0268 [code]
 * interface:
 *   signature: i64@rax class_141cd0268__vf110(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14086bfa0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086bfa0_2) == 60, "");

struct s_14086bfa0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086bfa0_1) == 60, "");

struct class_141cd0268; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x50_64, f0x160_32, f0x170_32, f0x1a8_64, f0x1b0_32 */

struct s_14086bfa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14086bfa0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086bfa0_32) == 136, "");

// 0x14086bfa0 class_141cd0268__vf110 (907 bytes)
// likely: the result (heuristic)
uint64_t class_141cd0268__vf110(struct class_141cd0268 *this, struct s_14086bfa0_1 *a2, struct s_14086bfa0_2 *a3, uint32_t a4)
{
    struct class_141cd0268 *v1;
    uint64_t v2, v5, v7, v9, v11, v13, v15, v17, v19, v20, v21, v22, v23, v29;
    struct s_14086bfa0_32 *v3;
    uint32_t v4, v10, v16, v24, v26, v27, v28, v30;
    int32_t v6, v8, v12, v14, v18;
    void *v25;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    v1 = (struct class_141cd0268 *)sub_140877290(this);
    if (v1 == NULL) {
        if (this == NULL) {
            v1 = NULL;
        } else {
            v2 = sub_1406ce4c0();
            if (v2 == 0) {
                v1 = this;
            } else {
                v3 = (struct s_14086bfa0_32 *)this->f0x50_64;
                if (v3 == NULL) {
                    v1 = NULL;
                } else {
                    while ((uint64_t)v3 != v2) {
                        v3 = (struct s_14086bfa0_32 *)v3->f0x80_64;
                        if (v3 == NULL) {
                            v1 = NULL;
                            goto L_b7;
                        }
                    }
                    v1 = this;
                }
            }
        }
    }
L_b7:
    if (a3 != NULL) {
        if (a3->f0x38_32 != -1) {
            sub_1403c4d50((void *)a3 + 72, &local_68);
            v4 = *(uint32_u *)local_60;
        } else {
            local_68 = 0;
            *(uint32_u *)local_60 = 16;
            *(uint32_u *)&local_60[4] = 16;
            v5 = sub_140324c10(0, 32, 8) /* likely */;
            local_68 = v5;
            v6 = *(uint32_u *)local_60;
            if (v6 == 0) {
                v4 = v6;
            } else {
                memcpy(v5, u"<uninitialized>", (int64_t)v6 << 1) /* likely */;
                v4 = *(uint32_u *)local_60;
            }
        }
    } else {
        local_68 = 0;
        *(uint32_u *)local_60 = 5;
        *(uint32_u *)&local_60[4] = 5;
        v7 = sub_140324c10(0, 10, 8) /* likely */;
        local_68 = v7;
        v8 = *(uint32_u *)local_60;
        if (v8 == 0) {
            v4 = v8;
        } else {
            memcpy(v7, u"None", (int64_t)v8 << 1) /* likely */;
            v4 = *(uint32_u *)local_60;
        }
    }
    v9 = v4 != 0 ? local_68 : (uint64_t)&g_141a682c0;
    if (a2 != NULL) {
        if (a2->f0x38_32 != -1) {
            sub_1403c4d50((void *)a2 + 72, &local_78);
            v10 = *(uint32_u *)local_70;
        } else {
            local_78 = 0;
            *(uint32_u *)local_70 = 16;
            *(uint32_u *)&local_70[4] = 16;
            v11 = sub_140324c10(0, 32, 8) /* likely */;
            local_78 = v11;
            v12 = *(uint32_u *)local_70;
            if (v12 == 0) {
                v10 = v12;
            } else {
                memcpy(v11, u"<uninitialized>", (int64_t)v12 << 1) /* likely */;
                v10 = *(uint32_u *)local_70;
            }
        }
    } else {
        local_78 = 0;
        *(uint32_u *)local_70 = 5;
        *(uint32_u *)&local_70[4] = 5;
        v13 = sub_140324c10(0, 10, 8) /* likely */;
        local_78 = v13;
        v14 = *(uint32_u *)local_70;
        if (v14 == 0) {
            v10 = v14;
        } else {
            memcpy(v13, u"None", (int64_t)v14 << 1) /* likely */;
            v10 = *(uint32_u *)local_70;
        }
    }
    v15 = v10 != 0 ? local_78 : (uint64_t)&g_141a682c0;
    if (this->f0x38_32 != -1) {
        sub_1403c4d50((void *)this + 72, &local_58);
        v16 = *(uint32_u *)local_50;
    } else {
        local_58 = 0;
        *(uint32_u *)local_50 = 16;
        *(uint32_u *)&local_50[4] = 16;
        v17 = sub_140324c10(0, 32, 8) /* likely */;
        local_58 = v17;
        v18 = *(uint32_u *)local_50;
        if (v18 == 0) {
            v16 = v18;
        } else {
            memcpy(v17, u"<uninitialized>", (int64_t)v18 << 1) /* likely */;
            v16 = *(uint32_u *)local_50;
        }
    }
    sub_140893760(v1, u"Touch event %s check untouch activate %s/%s %d", v16 != 0 ? local_58 : (uint64_t)&g_141a682c0, v15, v9, shadow_3) /* likely */;
    *(uint64_u *)local_50 = 0;
    v19 = local_58;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
        local_58 = 0;
    }
    *(uint64_u *)local_70 = 0;
    v20 = local_78;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
        local_78 = 0;
    }
    *(uint64_u *)local_60 = 0;
    v21 = local_68;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
    }
    v22 = this->f0x1a8_64;
    v23 = v22 + ((int64_t)(int32_t)this->f0x1b0_32 << 3);
    if (v22 >= v23) {
        v24 = 0;
        return v24;
    }
    v25 = (void *)v22;
    while (*(uint64_u *)v25 != (uint64_t)a3) {
        v25 = v25 + 8;
        if ((uint64_t)v25 >= v23) {
            v24 = 0;
            return v24;
        }
    }
    v26 = this->f0x160_32;
    this->f0x160_32 = 0;
    v27 = this->f0x170_32;
    this->f0x170_32 = v27 & 0xfffffffd;
    v28 = shadow_3;
    v29 = this->vt->vf105(this, a2, a3, v28, 0, 0) /* likely */;
    this->f0x160_32 = v26;
    v30 = this->f0x170_32;
    this->f0x170_32 = ((v30 ^ v27) & 2) ^ v30;
    if ((uint32_t)v29 == 0 || v28 != 0) {
        return v29;
    }
    this->vt->vf112(this, a2, a3, (uint32_t)(((uint64_t)v25 - v22) >> 3)) /* likely */;
    v24 = v29;
    return v24;
}
