/* class_141d52290::class_141d52290 @ 0x140b43510
 * name: class_141d52290::class_141d52290 (vtable); C name class_141d52290__ctor
 * 1153 bytes, 52 blocks, 266 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dc3d0, unwind sub_1419dc3e0, unwind sub_1419dc400, unwind sub_1419dc420, unwind sub_1419dc450, unwind sub_1419dc470, unwind sub_1419dc4a0, unwind sub_1419dc4b0 (+8)
 * calls:
 *   0x140b4355b void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140b43585 memset (import)
 *   0x140b435d1 sub_140b47960
 *   0x140b43634 sub_1402d7bd0
 *   0x140b4365b sub_140324c10
 *   0x140b436c1 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140b436d2 memset (import)
 *   0x140b436e0 sub_140b47960
 *   0x140b4370b sub_1402d7bd0
 *   0x140b43732 sub_140324c10
 *   0x140b43770 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140b43780 memset (import)
 *   0x140b437c7 sub_14038f5c0
 *   0x140b43854 sub_140324c10
 *   0x140b4387b sub_140b42230
 *   0x140b438da sub_1402d7bd0
 *   0x140b438fb sub_140324c10
 *   0x140b4393c sub_140b42290
 *   0x140b43946 sub_14038f5c0
 *   0x140b4395b class_141b8b9a0::class_141b8b9a0
 * structure: 27 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d519c8 g_141d519c8 stored
 *   0x141d52290 g_141d52290 stored
 * constructor candidate of class_141d52290 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d52290__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d52290; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x20_64, f0x28_32, f0x1d0_64, f0x1d8_32, f0x1dc_32, f0x1e0_64, f0x1e8_64, f0x1f0_64, f0x1f8_32, f0x1f8_64, f0x1fc_32 */

struct class_141d51d18; /* likely: a class, its layout is in types.h; fields used here: f0x258_64, f0x2a0_64, f0x2a8_32 */

struct s_140b43510_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    uint8_t f0x6c_8;
    uint8_t _pad_0x6d[459];
    uint64_t f0x238_64; /* pointer */
    uint32_t f0x240_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b43510_32) == 580, "");

struct s_140b47960_2; /* likely: accessed elsewhere (types.h) */

struct s_140b43510_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint64_t f0xc_64;
    uint64_t f0x14_64;
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b43510_33) == 40, "");

struct s_140b43510_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b43510_34) == 8, "");

struct class_141d519c8; /* likely: a class, its layout is in types.h */

// 0x140b43510 class_141d52290__ctor (1153 bytes)
// likely: the result (heuristic)
struct class_141d52290 *class_141d52290__ctor(struct class_141d52290 *this, struct class_141d51d18 *a2)
{
    struct s_140b43510_32 *v1;
    int32_t v2, v6, v7, v8, v9, v10, v15, v16, v17, v18, v21, v22, v23, v31, v33, v34, v35, v40;
    uint64_t v3, v4, v5, v11, v19, v20, v24, v26, v27, v30, v32, v36, v37, v38;
    void *v12, *v13, *v14;
    struct s_140b43510_33 *v25;
    struct s_140b43510_34 *v28;
    uint32_t v29, v39;
    struct class_141d519c8 *v41;
    uint64_t local_48;

    this->vt = (void *)&g_141d52290;
    local_48 = (uint64_t)sub_1402d3310;
    eh_vector_constructor_iterator((void *)this + 32, 16, 2, sub_1402d4060);
    this->f0x1e8_64 = 0;
    this->f0x1f0_64 = 0;
    this->f0x1f8_64 = 0;
    memset((void *)this + 8, 0, 456) /* likely */;
    *(uint128_u *)&this->f0x1d0_64 = 0;
    if (a2 != NULL) {
        v1 = (struct s_140b43510_32 *)a2->f0x258_64;
        if (v1 != NULL) {
            if ((v1->f0x6c_8 & 1) != 0) {
                sub_140b47960((void *)this + 8, (void *)v1 + 96, a2->f0x2a0_64);
            }
            v2 = v1->f0x240_32;
            if (v2 < 1) {
                v3 = (uint32_t)v2;
            } else {
                v4 = 0;
                v5 = 0;
                do {
                    if ((*(uint8_t *)(v4 + v1->f0x238_64 + 12) & 1) != 0) {
                        v6 = v5 + 1;
                        if ((int32_t)a2->f0x2a8_32 > v6) {
                            v7 = this->f0x1d8_32;
                            v8 = v7 + 1;
                            this->f0x1d8_32 = v8;
                            v9 = this->f0x1dc_32;
                            if (v8 > v9) {
                                v10 = (uint32_t)sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 456);
                                this->f0x1dc_32 = v10;
                                v11 = this->f0x1d0_64;
                                if (v11 != 0 || v10 >= 1) {
                                    this->f0x1d0_64 = sub_140324c10(v11, (uint32_t)(v10 * 456), 8) /* likely */;
                                }
                            }
                            v12 = (void *)((int64_t)v7 * 456 + this->f0x1d0_64);
                            if (v12 == NULL) goto continue_b20;
                            v13 = (void *)(((int64_t)v6 << 4) + a2->f0x2a0_64);
                            v14 = (void *)((int64_t)(int32_t)v5 * 456 + v1->f0x238_64);
                            local_48 = (uint64_t)sub_1402d3310;
                            eh_vector_constructor_iterator(v12 + 24, 16, 2, sub_1402d4060);
                            memset(v12, 0, 456) /* likely */;
                            sub_140b47960(v12, v14, v13);
                            goto continue_b20;
                        }
                    }
                    v15 = this->f0x1d8_32;
                    v16 = v15 + 1;
                    this->f0x1d8_32 = v16;
                    v17 = this->f0x1dc_32;
                    if (v16 > v17) {
                        v18 = (uint32_t)sub_1402d7bd0((uint32_t)v16, (uint32_t)v17, 456);
                        this->f0x1dc_32 = v18;
                        v19 = this->f0x1d0_64;
                        if (v19 != 0 || v18 >= 1) {
                            this->f0x1d0_64 = sub_140324c10(v19, (uint32_t)(v18 * 456), 8) /* likely */;
                        }
                    }
                    v20 = (int64_t)v15 * 456 + this->f0x1d0_64;
                    if (v20 != 0) {
                        local_48 = (uint64_t)sub_1402d3310;
                        eh_vector_constructor_iterator(v20 + 24, 16, 2, sub_1402d4060);
                        memset(v20, 0, 456) /* likely */;
                    }
                continue_b20:
                    v21 = (uint32_t)v5 + 1;
                    v22 = v1->f0x240_32;
                    v4 = v4 + 456;
                    v5 = (uint32_t)v21;
                } while (v21 < v22);
                v3 = (uint32_t)v22;
            }
            v23 = (v3 << 2) + 4;
            v24 = sub_14038f5c0(mulhi_u64((uint64_t)v23, 80) != 0 ? -1 : (int64_t)v23 * 80) /* likely */;
            if (v24 != 0) {
                if (v23 != 0) {
                    v25 = (struct s_140b43510_33 *)(v24 + 8);
                    v26 = v23;
                    do {
                        *(uint64_u *)((void *)v25 - 8) = 0;
                        v25->f0x0_32 = 0;
                        v25->f0x4_64 = 0x3f800000;
                        v25->f0xc_64 = 0;
                        v25->f0x14_64 = 0x3f800000;
                        v25->f0x1c_64 = 0;
                        v25->f0x24_32 = 0x3f800000;
                        v25 = (void *)v25 + 80;
                        v26 = v26 - 1;
                    } while (v26 != 0);
                }
            }
            this->f0x1e8_64 = v24;
        }
    }
    this->f0x1f8_32 = 0;
    if (this->f0x1fc_32 != 0) {
        this->f0x1fc_32 = 0;
        v27 = this->f0x1f0_64;
        if (v27 != 0) {
            this->f0x1f0_64 = sub_140324c10(v27, 0, 8) /* likely */;
        }
    }
    if ((int32_t)this->f0x28_32 >= 1 && *(uint64_u *)this->f0x20_64 != 0) {
        v28 = (struct s_140b43510_34 *)sub_140b42230(8, (void *)this + 496);
        if (v28 != NULL) {
            v29 = this->f0x8_32;
            v28->f0x0_32 = 0xffffffff;
            v28->f0x4_32 = v29;
        }
    }
    if ((int32_t)this->f0x1d8_32 >= 1) {
        v30 = 0;
        v31 = 0;
        do {
            v32 = this->f0x1d0_64 + v30;
            if (v32 == 0 || *(int32_u *)(v32 + 32) < 1) goto continue_b46;
            v33 = this->f0x1f8_32;
            v34 = v33 + 1;
            this->f0x1f8_32 = v34;
            v35 = this->f0x1fc_32;
            if (v34 > v35) {
                v36 = sub_1402d7bd0((uint32_t)v34, (uint32_t)v35, 8);
                this->f0x1fc_32 = v36;
                v37 = this->f0x1f0_64;
                if (v37 != 0 || (int32_t)v36 >= 1) {
                    this->f0x1f0_64 = sub_140324c10(v37, (uint32_t)(v36 << 3), 8) /* likely */;
                }
            }
            v38 = this->f0x1f0_64 + ((int64_t)v33 << 3);
            if (v38 != 0) {
                v39 = *(uint32_u *)v32;
                *(uint32_u *)v38 = v31;
                *(uint32_u *)(v38 + 4) = v39;
            }
        continue_b46:
            v40 = v31 + 1;
            v30 = v30 + 456;
            v31 = v40;
        } while (v31 < (int32_t)this->f0x1d8_32);
    }
    sub_140b42290(this->f0x1f0_64, this->f0x1f8_32);
    v41 = (struct class_141d519c8 *)sub_14038f5c0(640) /* likely */;
    if (v41 != NULL) {
        class_141b8b9a0__ctor((struct class_141b8b9a0 *)v41);
        v41->vt = (void *)&g_141d519c8;
    }
    this->f0x1e0_64 = (uint64_t)v41;
    return this;
}
