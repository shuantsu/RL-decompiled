/* class_141eb0de0::vf84 @ 0x140f5aba0
 * name: class_141eb0de0::vf84 (vtable); C name class_141eb0de0__vf84
 * 896 bytes, 29 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f5ad7e sub_140730370
 *   0x140f5add7 sub_140730370
 *   0x140f5ae79 sub_140730370
 * structure: 14 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141eb0de0 (slot 84, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 84 of 0x141eb0de0 vtable_141eb0de0 [code]
 * interface:
 *   signature: void class_141eb0de0__vf84(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb0de0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xa0_64, f0xa8_64, f0xb8_32, f0xb8_64, f0xbc_32, f0xc0_32, f0xc4_32, f0xc4_64, f0xc8_32, f0xcc_32, f0xd0_32, f0xd4_32, f0xd8_32 */

struct s_140f5aba0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5aba0_32) == 156, "");

struct s_140f5aba0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5aba0_33) == 156, "");

struct s_140f5aba0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5aba0_34) == 12, "");

struct s_140f5aba0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5aba0_35) == 156, "");

struct s_14094c290_0; /* likely: accessed elsewhere (types.h) */

struct s_140f5aba0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5aba0_36) == 156, "");

// 0x140f5aba0 class_141eb0de0__vf84 (896 bytes)
// likely: that there is no result (heuristic)
void class_141eb0de0__vf84(struct class_141eb0de0 *this)
{
    struct s_140f5aba0_32 *v1, *v42;
    struct s_140f5aba0_33 *v2, *v32, *v43;
    float v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v24, v25,
        v26, v28, v29, v30, v34, v35, v36, v37, v40, v41;
    struct s_140f5aba0_34 *v5;
    struct s_140f5aba0_35 *v17, *v31, *v38;
    void *v23;
    struct s_14094c290_0 *v27;
    struct s_14094c290_0 *v33;
    struct s_14094c290_0 *v39;
    struct s_140f5aba0_36 *v44;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;

    v1 = (struct s_140f5aba0_32 *)this->f0xa0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140f5aba0_33 *)this->f0xa8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = this->f0xc4_f32;
    v4 = v1->f0x90_f32;
    if (f32_unordered(v4, v3)) {
        v5 = (void *)this + 208;
    } else if (f32_lessgreater(v4, v3)) {
        v5 = (void *)this + 208;
    } else {
        v6 = v1->f0x94_f32;
        v7 = this->f0xc8_f32;
        if (f32_unordered(v6, v7)) {
            v5 = (void *)this + 208;
        } else if (f32_lessgreater(v6, v7)) {
            v5 = (void *)this + 208;
        } else {
            v8 = v1->f0x98_f32;
            v9 = this->f0xcc_f32;
            if (f32_unordered(v8, v9)) {
                v5 = (void *)this + 208;
            } else if (f32_lessgreater(v8, v9)) {
                v5 = (void *)this + 208;
            } else {
                v10 = v2->f0x90_f32;
                v11 = this->f0xd0_f32;
                if (f32_unordered(v10, v11) || f32_lessgreater(v10, v11)) {
                    v5 = (void *)this + 208;
                } else {
                    v12 = v2->f0x94_f32;
                    v13 = this->f0xd4_f32;
                    if (f32_unordered(v12, v13) || f32_lessgreater(v12, v13)) {
                        v5 = (void *)this + 208;
                    } else {
                        v14 = v2->f0x98_f32;
                        v15 = this->f0xd8_f32;
                        if (!f32_unordered(v14, v15) && !f32_lessgreater(v14, v15)) {
                            v16 = this->f0xb8_f32;
                            v17 = (struct s_140f5aba0_35 *)this->f0x90_64;
                            v18 = v17->f0x90_f32;
                            if (!f32_unordered(v18, v16) && !f32_lessgreater(v18, v16)) {
                                v19 = v17->f0x94_f32;
                                v20 = this->f0xbc_f32;
                                if (!f32_unordered(v19, v20) && !f32_lessgreater(v19, v20)) {
                                    v21 = v17->f0x98_f32;
                                    v22 = this->f0xc0_f32;
                                    if (!f32_unordered(v21, v22) && !f32_lessgreater(v21, v22)) {
                                        v5 = (void *)this + 208;
                                        v23 = (void *)this + 144;
                                        goto L_b23;
                                    }
                                }
                            }
                            v24 = this->f0xc0_f32;
                            v25 = this->f0xbc_f32;
                            v26 = this->f0xd8_f32 - v24;
                            v27 = *(ptr_u *)&g_1424ffc98;
                            v28 = this->f0xd4_f32 - v25;
                            v29 = this->f0xcc_f32 - v24 + v17->f0x98_f32;
                            v30 = this->f0xc8_f32 - v25 + v17->f0x94_f32;
                            local_68 = as_u32(v3 - v16 + v18);
                            local_60 = as_u32(v29);
                            local_64 = as_u32(v30);
                            sub_140730370(v27, v1, &local_68, 0, 0, 0);
                            v31 = (struct s_140f5aba0_35 *)this->f0x90_64;
                            v32 = (struct s_140f5aba0_33 *)this->f0xa8_64;
                            v33 = *(ptr_u *)&g_1424ffc98;
                            v34 = v28 + v31->f0x94_f32;
                            v35 = v11 - v16 + v31->f0x90_f32;
                            local_60 = as_u32(v26 + v31->f0x98_f32);
                            local_64 = as_u32(v34);
                            local_68 = as_u32(v35);
                            sub_140730370(v33, v32, &local_68, 0, 0, 0);
                            v5 = (void *)this + 208;
                            v23 = (void *)this + 144;
                            goto L_b23;
                        }
                        v5 = (void *)this + 208;
                    }
                }
            }
        }
    }
    v36 = v1->f0x94_f32;
    v37 = v1->f0x98_f32;
    v38 = (struct s_140f5aba0_35 *)this->f0x90_64;
    v39 = *(ptr_u *)&g_1424ffc98;
    v40 = v37 + (v2->f0x98_f32 - v37) * 0.5f;
    v41 = (v2->f0x90_f32 - v4) * 0.5f + v4;
    local_64 = as_u32(v36 + (v2->f0x94_f32 - v36) * 0.5f);
    local_60 = as_u32(v40);
    local_68 = as_u32(v41);
    sub_140730370(v39, v38, &local_68, 0, 0, 0);
    v23 = (void *)this + 144;
L_b23:
    v42 = (struct s_140f5aba0_32 *)this->f0xa0_64;
    this->f0xc4_64 = v42->f0x90_64;
    this->f0xcc_32 = v42->f0x98_32;
    v43 = (struct s_140f5aba0_33 *)this->f0xa8_64;
    v5->f0x0_64 = v43->f0x90_64;
    v5->f0x8_32 = v43->f0x98_32;
    v44 = *(ptr_u *)v23;
    this->f0xb8_64 = v44->f0x90_64;
    this->f0xc0_32 = v44->f0x98_32;
    return;
}
