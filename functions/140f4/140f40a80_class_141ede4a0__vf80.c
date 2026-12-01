/* class_141ede4a0::vf80 @ 0x140f40a80
 * name: class_141ede4a0::vf80 (vtable); C name class_141ede4a0__vf80
 * 1128 bytes, 63 blocks, 290 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f40aba class_141e79cb0::class_141e79cb0
 *   0x140f40adb class_141a8a4c0::class_141a8a4c0
 *   0x140f40b15 sub_140324c10
 *   0x140f40b38 memcpy (import)
 *   0x140f40b47 sub_1403ad960
 *   0x140f40b7d (indirect)
 *   0x140f40b87 (indirect)
 *   0x140f40ba9 (indirect)
 *   0x140f40bb3 (indirect)
 *   0x140f40bd5 (indirect)
 *   0x140f40bdf (indirect)
 *   0x140f40c01 (indirect)
 *   0x140f40c1c (indirect)
 *   0x140f40c26 (indirect)
 *   0x140f40c52 (indirect)
 *   0x140f40c5c (indirect)
 *   0x140f40c7e (indirect)
 *   0x140f40c88 (indirect)
 *   0x140f40caa (indirect)
 *   0x140f40cb4 (indirect)
 *   0x140f40cd6 (indirect)
 *   0x140f40cf1 (indirect)
 *   0x140f40cfb (indirect)
 *   0x140f40d31 (indirect)
 *   0x140f40d3b (indirect)
 *   0x140f40d5d (indirect)
 *   0x140f40d67 (indirect)
 *   0x140f40d89 (indirect)
 *   0x140f40d93 (indirect)
 *   0x140f40db5 (indirect)
 *   0x140f40dd0 (indirect)
 *   0x140f40dda (indirect)
 *   0x140f40ded sub_14038f7b0
 *   0x140f40e3f sub_140344020
 *   0x140f40e7c sub_140399330
 *   0x140f40e93 sub_1402d50b0
 *   0x140f40ea8 sub_140324820
 *   0x140f40ec2 class_141e79cb0::~class_141e79cb0
 * structure: 26 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6d0 u"None"
 *   0x141e893a0 u"-00"
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 *   0x141a8a5b8 g_141a8a5b8 stored
 *   0x141e89348 g_141e89348 arg
 *   0x141e89370 g_141e89370 arg
 * class: class_141ede4a0 (slot 80, introduced)
 * vtable slots:
 *   slot 80 of 0x141ede4a0 vtable_141ede4a0 [code]
 * interface:
 *   signature: void class_141ede4a0__vf80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rsi, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ede4a0::vf79 at 0x140f4084e, through class_141ede4a0::vf80
 */
struct s_140f40a80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f40a80_1) == 28, "");

struct class_141ede4a0; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x70_32, f0x74_32, f0x78_32, f0x88_32, f0x8c_32, f0x108_32 */

struct s_140344020_0; /* likely: accessed elsewhere (types.h) */

struct s_140f40a80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f40a80_32) == 16, "");

struct s_140f40a80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f40a80_33) == 16, "");

struct s_140f40a80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f40a80_34) == 16, "");

// 0x140f40a80 class_141ede4a0__vf80 (1128 bytes)
// likely: that there is no result (heuristic)
void class_141ede4a0__vf80(struct class_141ede4a0 *this, struct s_140f40a80_1 *a2)
{
    struct s_140344020_0 *v1, *v52;
    uint64_t v2, v4, v6, v10, v13, v16, v18, v20, v22, v26, v29, v32, v34, v36, v38, v42, v45, v48, v50,
        v54;
    int32_t v3;
    void *v5, *v7, *v8, *v9, *v11, *v12, *v14, *v15, *v17, *v19, *v21, *v23, *v24, *v25, *v27, *v28, *v30,
        *v31, *v33, *v35, *v37, *v39, *v40, *v41, *v43, *v44, *v46, *v47, *v49, *v51, *v53;
    uint64_t local_2d8;
    uint8_t local_2d0[8];
    uint64_t local_2c8;
    uint32_t local_2c0;
    uint32_t local_2bc;
    uint32_t local_2b8;
    uint32_t local_278;
    uint64_t local_238;
    uint8_t local_228[60];
    uint32_t local_1ec;

    class_141e79cb0__ctor((struct class_141e79cb0 *)local_228, a2, 0xefcbf201);
    if (local_1ec == 0) {
        class_141a8a4c0__ctor((struct class_141a8a4c0 *)&local_2c8, local_228);
        local_2c8 = (uint64_t)&g_141a8a5b8;
        v1 = (struct s_140344020_0 *)this->f0x50_64;
        if (v1 != NULL) {
            sub_1403ad960(v1, &local_2d8, 0);
        } else {
            local_2d8 = 0;
            *(uint32_u *)local_2d0 = 5;
            *(uint32_u *)&local_2d0[4] = 5;
            v2 = sub_140324c10(v1, 10, 8) /* likely */;
            local_2d8 = v2;
            v3 = *(uint32_u *)local_2d0;
            if (v3 != 0) {
                memcpy(v2, u"None", (int64_t)v3 << 1) /* likely */;
            }
        }
        v4 = *(uint64_u *)(local_2c8 + 8);
        if (local_278 == 0) {
            if (v4 != (uint64_t)sub_1402f6080) {
                v5 = (void *)this + 112;
                v6 = 4;
                ((fn_t)v4)(&local_2c8, v5, v6) /* likely */;
            } else {
                v7 = (void *)local_238;
                VCALL(v7, 1)(v7, (void *)this + 112, 4, v4) /* likely */;
            }
        } else {
            v8 = (void *)this + 115;
            if (v4 != (uint64_t)sub_1402f6080) {
                ((fn_t)v4)(&local_2c8, v8, 1) /* likely */;
            } else {
                v9 = (void *)local_238;
                VCALL(v9, 1)(v9, v8, 1, v4) /* likely */;
            }
            v10 = *(uint64_u *)(local_2c8 + 8);
            v11 = (void *)this + 114;
            if (v10 != (uint64_t)sub_1402f6080) {
                ((fn_t)v10)(&local_2c8, v11, 1) /* likely */;
            } else {
                v12 = (void *)local_238;
                VCALL(v12, 1)(v12, v11, 1, v10) /* likely */;
            }
            v13 = *(uint64_u *)(local_2c8 + 8);
            v14 = (void *)this + 113;
            if (v13 != (uint64_t)sub_1402f6080) {
                ((fn_t)v13)(&local_2c8, v14, 1) /* likely */;
            } else {
                v15 = (void *)local_238;
                VCALL(v15, 1)(v15, v14, 1, v13) /* likely */;
            }
            v16 = *(uint64_u *)(local_2c8 + 8);
            if (v16 != (uint64_t)sub_1402f6080) {
                v17 = (void *)this + 112;
                v18 = 1;
                ((fn_t)v16)(&local_2c8, v17, v18) /* likely */;
            } else {
                v19 = (void *)local_238;
                VCALL(v19, 1)(v19, (void *)this + 112, 1, v16) /* likely */;
            }
        }
        v20 = *(uint64_u *)(local_2c8 + 8);
        if (local_278 == 0) {
            if (v20 != (uint64_t)sub_1402f6080) {
                v21 = (void *)this + 116;
                v22 = 4;
                ((fn_t)v20)(&local_2c8, v21, v22) /* likely */;
            } else {
                v23 = (void *)local_238;
                VCALL(v23, 1)(v23, (void *)this + 116, 4, v20) /* likely */;
            }
        } else {
            v24 = (void *)this + 119;
            if (v20 != (uint64_t)sub_1402f6080) {
                ((fn_t)v20)(&local_2c8, v24, 1) /* likely */;
            } else {
                v25 = (void *)local_238;
                VCALL(v25, 1)(v25, v24, 1, v20) /* likely */;
            }
            v26 = *(uint64_u *)(local_2c8 + 8);
            v27 = (void *)this + 118;
            if (v26 != (uint64_t)sub_1402f6080) {
                ((fn_t)v26)(&local_2c8, v27, 1) /* likely */;
            } else {
                v28 = (void *)local_238;
                VCALL(v28, 1)(v28, v27, 1, v26) /* likely */;
            }
            v29 = *(uint64_u *)(local_2c8 + 8);
            v30 = (void *)this + 117;
            if (v29 != (uint64_t)sub_1402f6080) {
                ((fn_t)v29)(&local_2c8, v30, 1) /* likely */;
            } else {
                v31 = (void *)local_238;
                VCALL(v31, 1)(v31, v30, 1, v29) /* likely */;
            }
            v32 = *(uint64_u *)(local_2c8 + 8);
            if (v32 != (uint64_t)sub_1402f6080) {
                v33 = (void *)this + 116;
                v34 = 1;
                ((fn_t)v32)(&local_2c8, v33, v34) /* likely */;
            } else {
                v35 = (void *)local_238;
                VCALL(v35, 1)(v35, (void *)this + 116, 1, v32) /* likely */;
            }
        }
        if ((int32_t)this->f0x74_32 < 18) {
            this->f0x78_32 = 0;
        } else {
            v36 = *(uint64_u *)(local_2c8 + 8);
            if (local_278 == 0) {
                if (v36 != (uint64_t)sub_1402f6080) {
                    v37 = (void *)this + 120;
                    v38 = 4;
                    ((fn_t)v36)(&local_2c8, v37, v38) /* likely */;
                } else {
                    v39 = (void *)local_238;
                    VCALL(v39, 1)(v39, (void *)this + 120, 4, v36) /* likely */;
                }
            } else {
                v40 = (void *)this + 123;
                if (v36 != (uint64_t)sub_1402f6080) {
                    ((fn_t)v36)(&local_2c8, v40, 1) /* likely */;
                } else {
                    v41 = (void *)local_238;
                    VCALL(v41, 1)(v41, v40, 1, v36) /* likely */;
                }
                v42 = *(uint64_u *)(local_2c8 + 8);
                v43 = (void *)this + 122;
                if (v42 != (uint64_t)sub_1402f6080) {
                    ((fn_t)v42)(&local_2c8, v43, 1) /* likely */;
                } else {
                    v44 = (void *)local_238;
                    VCALL(v44, 1)(v44, v43, 1, v42) /* likely */;
                }
                v45 = *(uint64_u *)(local_2c8 + 8);
                v46 = (void *)this + 121;
                if (v45 != (uint64_t)sub_1402f6080) {
                    ((fn_t)v45)(&local_2c8, v46, 1) /* likely */;
                } else {
                    v47 = (void *)local_238;
                    VCALL(v47, 1)(v47, v46, 1, v45) /* likely */;
                }
                v48 = *(uint64_u *)(local_2c8 + 8);
                if (v48 != (uint64_t)sub_1402f6080) {
                    v49 = (void *)this + 120;
                    v50 = 1;
                    ((fn_t)v48)(&local_2c8, v49, v50) /* likely */;
                } else {
                    v51 = (void *)local_238;
                    VCALL(v51, 1)(v51, (void *)this + 120, 1, v48) /* likely */;
                }
            }
        }
        sub_14038f7b0(&local_2c8, &local_2d8);
        a2->f0x8_32 = this->f0x70_32;
        a2->f0x10_32 = this->f0x74_32;
        a2->f0xc_32 = this->f0x78_32 | 0x80000000;
        local_2c0 = this->f0x70_32;
        local_2b8 = this->f0x74_32;
        local_2bc = this->f0x78_32 | 0x80000000;
        v52 = (struct s_140344020_0 *)this->f0x50_64;
        sub_140344020(v52, &local_2c8, this, v52, 0, 0);
        if (this->f0x8c_32 == 0 && this->f0x88_32 == 0) {
            this->f0x8c_32 = 1;
        }
        if (a2->f0x18_32 != 0) {
            v53 = (void *)this + 280;
            if ((int32_t)sub_140399330(v53, &g_141e89370, &g_141e89348) >= 1) {
                sub_1402d50b0(v53, u"-00");
            }
        }
        *(uint64_u *)local_2d0 = 0;
        v54 = local_2d8;
        if (v54 != 0) {
            sub_140324820(v54) /* likely */;
            local_2d8 = 0;
        }
        local_2c8 = (uint64_t)&g_141a681c8;
    } else {
        this->f0x108_32 = this->f0x108_32 | 2;
    }
    class_141e79cb0__dtor((struct class_141e79cb0 *)local_228);
    return;
}
