/* class_141f20d68::vf15 @ 0x141080ec0
 * name: class_141f20d68::vf15 (vtable); C name class_141f20d68__vf15
 * 1307 bytes, 59 blocks, 333 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141080f07 (indirect)
 *   0x141080f28 (indirect)
 *   0x141080f7c (indirect)
 *   0x141080f9d (indirect)
 *   0x141080fd2 (indirect)
 *   0x14108101a sub_140ff7590
 *   0x14108103c sub_141086310
 *   0x1410810a8 void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x141081125 memcpy (import)
 *   0x14108116d sub_141086dd0
 *   0x1410811ac sub_141087010
 *   0x141081276 sub_141086dd0
 *   0x1410812ad sub_141087010
 *   0x14108132f void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141081363 memcpy (import)
 *   0x141081385 (indirect)
 *   0x1410813c4 sub_141085e00
 * structure: 30 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fe7c g_14238fe7c read 2
 *   0x142517b95 g_142517b95 read 1
 *   0x142517bf0 g_142517bf0 read 8
 * class: class_141f20d68 (slot 15, overrides _purecall) [likely]
 * vtable slots:
 *   slot 15 of 0x141f20d68 vtable_141f20d68 [code]
 * interface:
 *   signature: void class_141f20d68__vf15(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1d9b0::vf3 at 0x141049997, through class_141f1d9b0::vf15 (vf15__purecall)
 */
struct s_141080ec0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141080ec0_1) == 52, "");

struct class_141f20d68; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_8, f0x58_64, f0x60_64, f0x68_32, f0x6c_32, f0x7e_8, f0x80_32, f0x88_64, f0x90_64, f0x98_16, f0x9a_16, f0x9c_16 */

struct s_141080ec0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[604];
    uint32_t f0x268_32;
    uint8_t _pad_0x26c[48];
    uint8_t f0x29c_8;
    uint8_t _pad_0x29d[3];
    uint32_t f0x2a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141080ec0_32) == 676, "");

struct s_140ff7590_0; /* likely: accessed elsewhere (types.h) */

struct s_141080ec0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141080ec0_33) == 52, "");

struct s_141080ec0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint32_t f0x298_32;
    uint32_t f0x29c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141080ec0_34) == 672, "");

// 0x141080ec0 class_141f20d68__vf15 (1307 bytes)
// likely: that there is no result (heuristic)
void class_141f20d68__vf15(struct class_141f20d68 *this, struct s_141080ec0_1 *a2)
{
    uint8_t v1, v15, v54;
    uint32_t v2, v4, v6, v8, v10, v11, v16, v19, v20, v22, v25, v27, v28, v30, v31, v34, v35, v36, v37,
        v39, v43, v44, v45, v46, v47, v49, v53;
    void *v3, *v7, *v13, *v26, *v29, *v40, *v41, *v42, *v55;
    uint64_t v5, v9, v24, v50, v52;
    struct s_141080ec0_32 *v12;
    uint16_t v14, v17, v18, v21, v23, v32, v33, v38, v48, v51;
    struct s_141080ec0_34 *v56;
    uint32_t local_68;
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32
    uint32_t shadow_3_4; // in the caller's frame: entry sp + 36

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)this;
    v1 = this->f0x20_8;
    if ((v1 & 2) == 0) {
        if (*(uint8_t *)&g_142517b95 == 0) {
            v2 = 45;
        } else {
            this->f0x20_8 = v1 & 0xfd;
            v2 = 45;
        }
    } else if (*(uint8_t *)&g_142517b95 != 0) {
        this->f0x20_8 = v1 & 0xfd;
        v2 = 45;
    } else {
        v3 = (void *)this->f0x58_64;
        v4 = this->f0x68_32;
        v5 = VCALL(v3, 9)(v3, shadow_2) /* likely */;
        if ((uint32_t)(v5 - 45) < 2) {
            v6 = v4 + *(uint32_u *)shadow_2;
            if (v6 < (uint32_t)VCALL(v3, 10)(v3) /* likely */) {
                v2 = 46;
            } else {
                this->f0x20_8 = this->f0x20_8 & 0xfd;
                v2 = 45;
            }
        } else if ((uint32_t)v5 == 17) {
            this->f0x20_8 = this->f0x20_8 & 0xfd;
            v2 = 45;
        } else {
            v2 = v5;
        }
    }
    if ((*(uint32_u *)(this->f0x18_64 + 8) & 0x400000) != 0) {
        v7 = (void *)this->f0x58_64;
        v8 = this->f0x68_32;
        v9 = VCALL(v7, 9)(v7, shadow_2) /* likely */;
        shadow_3 = 0;
        if ((uint32_t)v9 == 2) {
            shadow_3_4 = 2;
            sub_140ff7590(*(uint64_u *)&g_142517bf0, *(uint32_u *)(this->f0x18_64 + 616), this, &shadow_3);
            a2 = (struct s_141080ec0_1 *)shadow_1;
        } else {
            VCALL(v7, 4)(v7, local_58) /* likely */;
            v10 = *(uint32_u *)shadow_2 + v8;
            shadow_3 = f32_to_i64_trunc((float)(int64_t)(uint64_t)v10 / *(float_u *)local_58);
            if ((uint32_t)v9 == 17) {
                shadow_3_4 = 17;
                sub_140ff7590(*(uint64_u *)&g_142517bf0, *(uint32_u *)(this->f0x18_64 + 616), this, &shadow_3);
                a2 = (struct s_141080ec0_1 *)shadow_1;
            } else {
                if (v10 >= (uint32_t)VCALL(v7, 10)(v7, __noarg, v10) /* likely */) {
                    shadow_3_4 = 17;
                } else {
                    shadow_3_4 = 1;
                }
                sub_140ff7590(*(uint64_u *)&g_142517bf0, *(uint32_u *)(this->f0x18_64 + 616), this, &shadow_3);
                a2 = (struct s_141080ec0_1 *)shadow_1;
            }
        }
    }
    if (v2 == 45) {
        if (this->f0x68_32 == 0) {
            v11 = (uint32_t)sub_141086310(this);
            if (v11 != 45) {
                a2->f0x30_32 = v11;
                return;
            }
        }
        v12 = (struct s_141080ec0_32 *)this->f0x18_64;
        v13 = (void *)this->f0x88_64;
        v14 = *(uint16_u *)&g_14238fe7c;
        *(ptr_u *)local_58 = v12;
        v15 = v12->f0x29c_8;
        v16 = (v12->f0x2a0_32 >> 6) & 0x3ff;
        *(uint16_u *)shadow_2 = v14;
        local_68 = v16;
        local_60 = (uint64_t)v13;
        if (v13 != NULL) {
            v17 = v14;
        } else {
            v13 = (void *)AK__MemoryMgr__Malign(5) /* likely */;
            local_60 = (uint64_t)v13;
            this->f0x88_64 = (uint64_t)v13;
            if (v13 == NULL) {
                *(uint32_u *)(shadow_1 + 48) = 2;
                return;
            }
            v17 = *(uint16_u *)shadow_2;
        }
        v18 = this->f0x9a_16;
        v19 = this->f0x80_32;
        shadow_3 = v18 * v16;
        v20 = v19 / v15;
        v21 = this->f0x98_16;
        if (v21 == 0) {
            v22 = v19;
            v23 = v18;
        } else {
            v24 = v19 - v21;
            memcpy(v21 + this->f0x90_64, this->f0x60_64, v24) /* likely */;
            if (this->f0x9c_16 != 2) {
                if (v15 != 0) {
                    v25 = 0;
                    v26 = (void *)local_60;
                    do {
                        sub_141087010(v26, v25 * v20 + this->f0x90_64, this->f0x9a_16, this->f0x80_32, v15);
                        v27 = v25 + 1;
                        v25 = v27;
                        v26 = v26 + 2;
                    } while (v25 < v15);
                }
            } else if (v15 != 0) {
                v28 = 0;
                v29 = (void *)local_60;
                do {
                    sub_141086dd0(v28 * v20 + this->f0x90_64, v29, 1, this->f0x80_32, v15);
                    v30 = v28 + 1;
                    v28 = v30;
                    v29 = v29 + 2;
                } while (v28 < v15);
            }
            v31 = this->f0x80_32;
            v32 = this->f0x9a_16;
            v33 = *(uint16_u *)shadow_2;
            v34 = v31 - this->f0x98_16;
            v13 = (void *)(shadow_3 + local_60);
            this->f0x60_64 = this->f0x60_64 + v34;
            this->f0x68_32 = this->f0x68_32 - v34;
            this->f0x6c_32 = this->f0x6c_32 + v34;
            local_60 = (uint64_t)v13;
            this->f0x98_16 = 0;
            v22 = v31;
            v23 = v32;
            v17 = v33 - v32;
        }
        v35 = this->f0x68_32 / v22;
        v36 = v17 / v23;
        v37 = v35 < v36 ? v35 : v36;
        v38 = this->f0x9c_16;
        *(uint32_u *)shadow_2 = v37;
        if (v38 != 2) {
            if (v15 == 0) {
                v39 = v37;
                v40 = (void *)this + 128;
                v41 = (void *)this + 96;
                v42 = (void *)this + 104;
            } else {
                v43 = 0;
                do {
                    sub_141087010(v13, v43 * v20 + this->f0x60_64, this->f0x9a_16 * v37, this->f0x80_32, v15);
                    v44 = v43 + 1;
                    v43 = v44;
                    v13 = v13 + 2;
                } while (v43 < v15);
                this = (struct class_141f20d68 *)shadow_0;
                v39 = *(uint32_u *)shadow_2;
                v40 = (void *)this + 128;
                v41 = (void *)this + 96;
                v42 = (void *)this + 104;
            }
        } else if (v15 == 0) {
            v39 = v37;
            v40 = (void *)this + 128;
            v41 = (void *)this + 96;
            v42 = (void *)this + 104;
        } else {
            v45 = 0;
            do {
                sub_141086dd0(v45 * v20 + this->f0x60_64, v13, v37, this->f0x80_32, v15);
                v46 = v45 + 1;
                v45 = v46;
                v13 = v13 + 2;
            } while (v45 < v15);
            this = (struct class_141f20d68 *)shadow_0;
            v39 = *(uint32_u *)shadow_2;
            v40 = (void *)this + 128;
            v41 = (void *)this + 96;
            v42 = (void *)this + 104;
        }
        v47 = *(uint32_u *)v40;
        v48 = (int64_t)(v39 * shadow_3 - this->f0x88_64 + local_60) / local_68;
        v49 = v47 * v39;
        *(uint64_u *)v41 = *(uint64_u *)v41 + v49;
        *(uint32_u *)v42 = *(uint32_u *)v42 - v49;
        this->f0x6c_32 = this->f0x6c_32 + v49;
        if (*(uint32_u *)v42 < v47) {
            v50 = this->f0x90_64;
            if (v50 == 0) {
                v50 = AK__MemoryMgr__Malloc(5, v47) /* likely */;
                this->f0x90_64 = v50;
                if (v50 == 0) {
                    *(uint32_u *)(shadow_1 + 48) = 2;
                    return;
                }
            }
            v51 = *(uint16_u *)v42;
            v52 = *(uint64_u *)v41;
            this->f0x98_16 = v51;
            memcpy(v50, v52, v51) /* likely */;
            v53 = *(uint32_u *)v42;
            *(uint64_u *)v41 = *(uint64_u *)v41 + v53;
            this->f0x6c_32 = this->f0x6c_32 + v53;
            v54 = this->f0x7e_8;
            *(uint32_u *)v42 = 0;
            if ((v54 & 2) != 0) {
                this->f0x7e_8 = v54 & 0xfd;
            } else {
                v55 = (void *)this->f0x58_64;
                VCALL(v55, 16)(v55) /* likely */;
            }
        }
        v56 = *(ptr_u *)local_58;
        sub_141085e00(this, this->f0x88_64, v48, v56->f0x298_32, v56->f0x29c_32, shadow_1);
    } else {
        a2->f0x30_32 = v2;
    }
    return;
}
