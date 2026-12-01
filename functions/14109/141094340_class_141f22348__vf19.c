/* class_141f22348::vf19 @ 0x141094340
 * name: class_141f22348::vf19 (vtable); C name class_141f22348__vf19
 * 720 bytes, 44 blocks, 211 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410943aa sub_1410976e0
 *   0x141094411 sub_141097b40
 *   0x141094459 sub_14108fba0
 *   0x141094489 sub_14108ef60
 *   0x141094498 (indirect)
 *   0x1410944a1 sub_14108d5b0
 *   0x1410944f3 sub_141098590
 *   0x141094541 sub_14108fce0
 *   0x141094568 (indirect)
 *   0x1410945bb (indirect)
 *   0x1410945c9 sub_14108d7c0
 *   0x1410945d1 sub_14108d5b0
 *   0x1410945ea sub_14108d5b0
 * structure: 18 ifs, 0 switches, 1 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f22348 (slot 19, overrides _purecall; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 19 of 0x141f22348 vtable_141f22348 [code]
 *   slot 19 of 0x141f236a8 vtable_141f236a8 [code]
 *   slot 19 of 0x141f237e0 vtable_141f237e0 [code]
 *   slot 19 of 0x141f23918 vtable_141f23918 [code]
 * interface:
 *   signature: i32@rax class_141f22348__vf19(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i8 a7@stack+0x40)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 25 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141094340_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094340_3) == 13, "");

struct class_141f22348; /* likely: a class, its layout is in types.h; fields used here: f0x50_32, f0x80_64, f0x88_64, f0x90_32 */

struct s_141094340_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint16_t f0x14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094340_1) == 22, "");

struct s_141094340_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141094340_34 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64; /* struct s_141094340_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094340_32) == 40, "");

struct s_141094340_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1410976e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094340_33) == 136, "");

struct s_1410976e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141094340_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141094340_34 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[32];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094340_34) == 48, "");

// 0x141094340 class_141f22348__vf19 (720 bytes)
// likely: the result (heuristic)
int32_t class_141f22348__vf19(struct class_141f22348 *this, struct s_141094340_1 *a2, uint64_t a3, struct s_141094340_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8)
{
    struct s_141094340_32 *v1, *v13, *v14;
    int32_t v2, v3, v20, v21, v25;
    uint64_t v4, v5, v15, v18;
    struct s_141094340_33 *v6;
    struct s_1410976e0_0 *v7;
    uint32_t v8, v9, v10, v11, v12, v19, v22, v24;
    uint8_t v16, v17;
    struct s_141094340_34 *v23;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_141094340_32 *)this->f0x88_64;
    if (a4->f0x8_32 == 0) {
        if (a4->f0xc_8 == 0) {
            shadow_0 = 0;
            if (a2 == NULL) {
                v2 = a4->f0x0_32;
                v3 = v2 > 0 ? v2 : 0;
                shadow_0 = v3;
                v4 = (uint32_t)v3;
                v5 = (uint32_t)v2;
            } else {
                v6 = (struct s_141094340_33 *)v1->f0x20_64;
                if (v6 != NULL) {
                    v7 = (struct s_1410976e0_0 *)v6->f0x80_64;
                    v8 = (uint32_t)sub_1410976e0(v7);
                    if (a4->f0x4_8 == 0) {
                        v9 = a4->f0x0_32;
                    } else {
                        v9 = f32_to_i32_trunc((float)(int64_t)(uint64_t)v8 * as_f32(a4->f0x0_32));
                    }
                    if (a8 != 0) {
                        if (v8 == 0) {
                            v9 = 0;
                        } else {
                            v9 = v9 % v8;
                        }
                    }
                    sub_141097b40(v7, a2, v9, a7, a6, &shadow_0);
                    v10 = shadow_0;
                    if (v10 <= v8) {
                        v11 = v10;
                    } else {
                        shadow_0 = v8;
                        v11 = v8;
                    }
                    a4->f0x4_8 = 0;
                    v12 = v9 - (v11 < v9 ? v11 : v9);
                    a4->f0x0_32 = v12;
                    if (v11 >= v8 && (v8 != 0 || v11 != 0)) {
                        v13 = (struct s_141094340_32 *)this->f0x88_64;
                        this->f0x50_32 = this->f0x50_32 + 1;
                        sub_14108fba0(v13);
                        v14 = (struct s_141094340_32 *)this->f0x88_64;
                        if (v14 != NULL) {
                            v15 = v14->f0x0_64;
                            if (v15 == 0) {
                                this->f0x80_64 = 0;
                                v15 = 0;
                            }
                            this->f0x88_64 = v15;
                            v14->f0x0_64 = 0;
                        }
                        sub_14108ef60(v13);
                        this->vt->vf32_DumpTempAllocsToFile(this, shadow_0) /* likely */;
                        sub_14108d5b0(this);
                        return (uint32_t)-(int32_t)(*(uint64_u *)(this->f0x88_64 + 32) != 0) & 2;
                    }
                    v16 = a2->f0x14_16;
                    if ((v16 & 0x40) == 0 || v11 != 0 || (v16 & 0x38) == 8) {
                        v17 = 0;
                    } else {
                        v17 = 1;
                    }
                    v18 = sub_141098590(v7);
                    v19 = shadow_0;
                    if ((int32_t)a2->f0x0_32 < 1) {
                        if (v17 == 0) {
                            v4 = v19;
                            v5 = v19;
                            goto L_b36;
                        }
                        v4 = v19;
                        v5 = v19 - (uint32_t)v18;
                        goto L_b36;
                    }
                    v20 = a2->f0x8_32 + v19;
                    if (v20 > -1 || v17 != 0) {
                        v4 = v19;
                        v5 = (uint32_t)v20;
                        goto L_b36;
                    }
                    v4 = v19;
                    v5 = 0;
                    goto L_b36;
                }
                v4 = 0;
                v5 = 0;
            }
            a4->f0x4_8 = 0;
            a4->f0x0_32 = 0;
        L_b36:
            v21 = (uint32_t)sub_14108fce0(v1, v4, v5);
            v22 = shadow_0 + v1->f0x8_32;
            shadow_0 = v22;
            this->f0x90_32 = v22;
            this->vt->vf32_DumpTempAllocsToFile(this, v22) /* likely */;
            v23 = (struct s_141094340_34 *)v1->f0x0_64;
            v24 = shadow_0;
            while (v23 != NULL) {
                v25 = v24 - v23->f0x2c_32 - v23->f0x8_32;
                v23 = (struct s_141094340_34 *)v23->f0x0_64;
                v21 = v25 <= v21 ? v21 : v25;
            }
            *(uint32_u *)a5 = v21;
            return 1;
        }
    }
    this->f0x50_32 = this->f0x50_32 + 1;
    if ((uint32_t)this->vt->vf34_Bytes(this, a4->f0x8_32, a2, a3) /* likely */ == 1) {
        sub_14108d5b0(this);
        a4->f0x8_32 = 0;
        a4->f0xc_8 = 0;
        return 2;
    }
    sub_14108d7c0(this);
    sub_14108d5b0(this);
    return 0;
}
