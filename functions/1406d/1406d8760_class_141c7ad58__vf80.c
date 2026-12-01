/* class_141c7ad58::vf80 @ 0x1406d8760
 * name: class_141c7ad58::vf80 (vtable); C name class_141c7ad58__vf80
 * 833 bytes, 33 blocks, 164 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406d8969 class_141c7a738::vf80
 *   0x1406d89cc sub_1406018a0
 *   0x1406d8a1e sub_1406e34c0
 * tail calls:
 *   sub_140535910
 * structure: 22 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c7ad58 (slot 80, overrides class_141c7a738::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141c7ad58 vtable_141c7ad58 [code]
 * interface:
 *   signature: void class_141c7ad58__vf80(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7ad58; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xc0_64, f0x288_64, f0x310_64, f0x318_32, f0x340_32, f0x344_32, f0x348_32, f0x34c_32, f0x350_32, f0x350_64, f0x354_32, f0x358_8, f0x358_32, f0x35c_8, f0x370_32, … (17 in all) */

struct s_1406d8760_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1406d8760_34 * */
    uint8_t _pad_0x58[632];
    uint64_t f0x2d0_64; /* pointer */
    uint32_t f0x2d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d8760_32) == 732, "");

struct s_1406d8760_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d8760_33) == 256, "");

struct s_1406d8760_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406d8760_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d8760_34) == 136, "");

struct s_1406d8760_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140535910_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d8760_35) == 16, "");

struct s_140535910_0; /* likely: accessed elsewhere (types.h) */

// 0x1406d8760 class_141c7ad58__vf80 (833 bytes)
// likely: that there is no result (heuristic)
void class_141c7ad58__vf80(struct class_141c7ad58 *this)
{
    struct s_1406d8760_32 *v1, *v35;
    uint128_t v2;
    uint32_t v3, v23, v33;
    int32_t v4, v7, v29, v36;
    uint64_t v5, v6, v10, v34, v37;
    uint8_t v8;
    void *v9;
    float v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28, v39;
    struct s_1406d8760_33 *v30;
    struct s_1406d8760_35 *v31;
    struct s_140535910_0 *v32;
    struct s_1406d8760_34 *v38;
    uint8_t local_58[20];
    uint32_t local_44;
    uint8_t local_40[4];

    v1 = (struct s_1406d8760_32 *)this->f0x288_64;
    if (v1 != NULL) {
        if ((this->f0x35c_8 & 2) != 0) {
            *(uint8_t *)local_40 = 0;
            *(uint64_u *)&local_58[12] = 0;
            *(uint32_u *)&local_58[8] = 0;
            v2 = insert128(*(uint128_u *)local_58, 0, 0, 64);
            *(uint128_u *)&this->f0x340_32 = v2;
            *(uint128_u *)local_58 = v2;
            v3 = *(uint32_u *)local_40;
            this->f0x350_64 = 0;
            this->f0x358_32 = v3;
            v4 = this->f0x318_32;
            if ((uint32_t)v4 == v1->f0x2d8_32) {
                if (v4 >= 1) {
                    v5 = 0;
                    v6 = 0;
                    v7 = 0;
                    do {
                        if (*(uint8_t *)(v5 + this->f0x310_64) == 0) goto continue_b9;
                        v8 = this->f0x358_8;
                        v9 = (void *)v1->f0x2d0_64;
                        *(uint8_t *)local_40 = 1;
                        v10 = v6 + (uint64_t)v9;
                        v11 = *(float_u *)(v10 + 144);
                        v12 = *(float_u *)(v10 + 148);
                        v13 = *(float_u *)(v10 + 152);
                        v14 = *(float_u *)(v10 + 156);
                        v15 = *(float_u *)(v10 + 160);
                        v16 = v11 + v14;
                        v17 = *(float_u *)(v10 + 164);
                        v18 = v11 - v14;
                        v19 = v12 - v15;
                        v20 = v13 - v17;
                        v21 = v12 + v15;
                        *(float_u *)&local_58[12] = v16;
                        v22 = v13 + v17;
                        *(float_u *)local_58 = v18;
                        *(float_u *)&local_58[4] = v19;
                        *(float_u *)&local_58[8] = v20;
                        if (v8 == 0) {
                            v23 = *(uint32_u *)local_40;
                            *(uint128_u *)&this->f0x340_32 = *(uint128_u *)local_58;
                            this->f0x350_64 = ((uint64_t)as_u32(v22) << 32) | as_u32(v21);
                            this->f0x358_32 = v23;
                        } else {
                            v24 = f32_min_x86(this->f0x344_f32, v19);
                            this->f0x340_f32 = f32_min_x86(this->f0x340_f32, v18);
                            v25 = this->f0x348_f32;
                            this->f0x344_f32 = v24;
                            v26 = f32_max_x86(this->f0x34c_f32, v16);
                            this->f0x348_f32 = f32_min_x86(v25, v20);
                            v27 = this->f0x350_f32;
                            this->f0x34c_f32 = v26;
                            v28 = f32_max_x86(this->f0x354_f32, v22);
                            this->f0x350_f32 = f32_max_x86(v27, v21);
                            this->f0x354_f32 = v28;
                        }
                    continue_b9:
                        v29 = v7 + 1;
                        v5 = v5 + 1;
                        v6 = v6 + 232;
                        v7 = v29;
                    } while (v7 < (int32_t)this->f0x318_32);
                }
            }
        }
    }
    class_141c7a738__vf80((struct class_141c7a738 *)this);
    v30 = (struct s_1406d8760_33 *)this->f0x90_64;
    if (v30 == NULL) {
        v31 = (struct s_1406d8760_35 *)this->f0xc0_64;
        if (v31 != NULL) {
            v32 = (struct s_140535910_0 *)v31->f0x8_64;
            if (v32 != NULL) {
                sub_140535910(v32); return;
            }
        }
        return;
    }
    if ((v30->f0xfc_32 & 0x40000) != 0) {
        v31 = (struct s_1406d8760_35 *)this->f0xc0_64;
        if (v31 != NULL) {
            v32 = (struct s_140535910_0 *)v31->f0x8_64;
            if (v32 != NULL) {
                sub_140535910(v32); return;
            }
        }
        return;
    }
    this->f0x370_32 = 0xd51184e7;
    this->f0x374_32 = 0x551184e7;
    v33 = 0;
    v34 = 0;
    for (;;) {
        v35 = (struct s_1406d8760_32 *)this->f0x288_64;
        if (v35 == NULL) {
            v36 = 0;
        } else {
            v37 = sub_1406018a0();
            if (v37 == 0) {
                v36 = v35->f0x2d8_32;
            } else {
                v38 = (struct s_1406d8760_34 *)v35->f0x50_64;
                if (v38 == NULL) {
                    v36 = 0;
                } else {
                    while ((uint64_t)v38 != v37) {
                        v38 = (struct s_1406d8760_34 *)v38->f0x80_64;
                        if (v38 == NULL) {
                            v36 = 0;
                            goto L_b20;
                        }
                    }
                    v36 = v35->f0x2d8_32;
                }
            }
        }
    L_b20:
        if ((int32_t)v33 >= v36) break;
        if ((int32_t)v33 >= 0 && (int32_t)v33 < (int32_t)this->f0x318_32 && *(uint8_t *)(this->f0x310_64 + v34) != 0) {
            sub_1406e34c0(this, local_58, v33);
            v39 = f32_min_x86(this->f0x374_f32, *(float_u *)&local_58[8]);
            this->f0x370_f32 = f32_max_x86(this->f0x370_f32, as_f32(local_44));
            this->f0x374_f32 = v39;
        }
        v33 = v33 + 1;
        v34 = v34 + 1;
    }
    v31 = (struct s_1406d8760_35 *)this->f0xc0_64;
    if (v31 != NULL) {
        v32 = (struct s_140535910_0 *)v31->f0x8_64;
        if (v32 != NULL) {
            sub_140535910(v32); return;
        }
    }
    return;
}
