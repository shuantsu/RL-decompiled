/* sub_140db16d0 @ 0x140db16d0
 * 1430 bytes, 81 blocks, 395 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f50d0, unwind sub_1419f5110, unwind sub_1419f5120, unwind sub_1419f5130, unwind sub_1419f5140
 * calls:
 *   0x140db1755 sub_140db6690
 *   0x140db186e (indirect)
 *   0x140db18a7 sub_140db6690
 *   0x140db18f1 (indirect)
 *   0x140db193c (indirect)
 *   0x140db1972 sub_140db6690
 *   0x140db19e0 (indirect)
 *   0x140db1a3e (indirect)
 *   0x140db1a46 sub_14038f5c0
 *   0x140db1a99 (indirect)
 *   0x140db1aac (indirect)
 *   0x140db1abf (indirect)
 *   0x140db1ad3 (indirect)
 *   0x140db1af9 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140db1b69 (indirect)
 *   0x140db1bb5 sub_1403963c0
 *   0x140db1bc3 (indirect)
 *   0x140db1bd7 sub_14083d640
 *   0x140db1bf5 (indirect)
 *   0x140db1c06 (indirect)
 *   0x140db1c17 (indirect)
 *   0x140db1c28 (indirect)
 *   0x140db1c40 (indirect)
 *   0x140db1c4d __security_check_cookie
 * structure: 34 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e3aee0 u"D3D11TextureAllocated got a null resource!"
 * globals:
 *   0x141b5d378 g_141b5d378 stored
 *   0x141e3fad0 g_141e3fad0 stored
 *   0x141e3fad8 g_141e3fad8 stored
 *   0x141e3fae0 g_141e3fae0 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422dc4fc g_1422dc4fc read|addr|indexed 4
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f43a0 g_1424f43a0 read|write 4
 * class: class_141e3f268 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_140db16d0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i8 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64 */

struct class_141e3fad8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x98_32, f0x9c_32, f0xa0_32, f0xa4_32, f0xa8_32, f0xb0_64, f0xb8_32, f0xc0_64, f0xc8_32, f0xcc_32 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140db16d0 sub_140db16d0 (1430 bytes)
// likely: the result (heuristic)
uint64_t sub_140db16d0(struct class_141e3f268 *this, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint8_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v2, v4, v5, v6, v8, v9, v11, v12, v13, v14, v15, v21, v23, v28, v33, v39, v40, v42;
    uint8_t v3, v16, v22;
    uint64_t v7;
    bool v10;
    void *v17, *v18, *v19, *v24, *v25, *v26, *v27, *v29, *v30, *v31, *v32, *v34, *v35, *v36, *v37, *v38,
        *v41, *v43, *v44, *v45, *v46;
    struct class_141e3fad8 *v20;
    uint64_t local_118;
    uint8_t local_108;
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint32_t local_c0;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[12];
    uint32_t local_9c;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint64_t local_6c;
    uint32_t local_64;
    uint8_t local_60[8];
    uint32_t local_58;

    local_ec = a4;
    local_f0 = a3;
    local_f4 = a2;
    local_b8 = (uint64_t)this;
    v1 = a5;
    v2 = a6;
    local_c0 = v2;
    v3 = a7;
    local_108 = v3;
    v4 = a8;
    local_f8 = v4;
    v5 = a9;
    v6 = v5 & 1;
    v7 = (uint64_t)v3 * 48 + (uint64_t)g_1422dc4fc;
    local_c8 = v7;
    v8 = *(uint32_u *)v7;
    v9 = (uint32_t)sub_140db6690(v8, v6);
    if (*(uint32_u *)&g_1423b8e00 != 0 && ((uint8_t)v5 & 2) == 0) {
        if (v8 == 28) {
            v9 = 27;
        } else if (v8 == 71) {
            v9 = 70;
        } else if (v8 == 74) {
            v9 = 73;
        } else if (v8 == 77) {
            v9 = 76;
        } else {
            v9 = v8 != 98 ? v8 : 97;
        }
    }
    local_80 = local_f4;
    local_7c = local_f0;
    local_78 = v4;
    local_74 = local_ec;
    local_70 = v9;
    local_6c = 1;
    local_64 = 0;
    *(uint64_u *)local_60 = 8;
    v10 = v2 != 0;
    v11 = (uint32_t)-(int32_t)v10 & 4;
    local_58 = v11;
    v12 = v5 & 0x800;
    if (v12 == 0) {
        v13 = v11;
    } else {
        v14 = v11 | 1;
        local_58 = v14;
        v13 = v14;
    }
    if (((uint8_t)v5 & 4) == 0) {
        if (((uint8_t)v5 & 2) == 0) {
            v15 = 8;
        } else {
            v16 = local_108;
            if ((uint8_t)(v16 - 11) < 3 || v16 == 22) {
                v15 = 72;
                *(uint32_u *)local_60 = v15;
            } else {
                v15 = 40;
                *(uint32_u *)local_60 = v15;
            }
        }
    } else {
        v15 = 64;
        *(uint32_u *)local_60 = v15;
    }
    if (v9 == 44) {
        *(uint32_u *)local_60 = v15 | 8;
    }
    if ((v5 >> 28) & 1 && v12 == 0) {
        local_58 = v13 | 2;
    }
    local_100 = 0;
    v17 = (void *)this->f0xa0_64;
    v18 = *(ptr_u *)v17;
    local_100 = 0;
    VTCALL(v18, 5)(v17, &local_80, 0, &local_100) /* likely */;
    v19 = (void *)local_100;
    if (v19 == NULL) {
        v20 = NULL;
    } else {
        local_d0 = 0;
        local_d8 = 0;
        v21 = *(uint32_u *)local_60;
        if ((((uint8_t)v21 & 0x20) == 0 || v6 != 0) && ((uint8_t)v21 & 8) == 0) {
            v22 = v21;
        } else {
            v23 = (uint32_t)sub_140db6690(*(uint32_u *)local_c8, v6);
            local_b0 = local_70 == 44 ? 46 : v23;
            if (v2 == 0) {
                local_ac = (uint32_t)(v1 != 0) + 4;
                if (v1 == 0) {
                    *(uint32_u *)&local_a8[4] = local_f8;
                } else {
                    *(uint32_u *)&local_a8[4] = local_f8;
                    *(uint32_u *)&local_a8[8] = 0;
                    local_9c = local_74;
                }
            } else {
                local_ac = 9;
                *(uint32_u *)&local_a8[4] = local_f8;
            }
            *(uint32_u *)local_a8 = 0;
            v24 = (void *)this->f0xa0_64;
            v25 = *(ptr_u *)v24;
            local_d0 = 0;
            VTCALL(v25, 7)(v24, v19, &local_b0, &local_d0) /* likely */;
            if (*(uint32_u *)&g_1423b8e00 != 0 && v6 != 0 && ((uint8_t)v5 & 2) == 0) {
                local_b0 = local_70 == 44 ? 46 : *(uint32_u *)local_c8;
                v26 = (void *)this->f0xa0_64;
                v27 = *(ptr_u *)v26;
                local_d8 = 0;
                VTCALL(v27, 7)(v26, local_100, &local_b0, &local_d8) /* likely */;
            }
            v22 = *(uint32_u *)local_60;
            v19 = (void *)local_100;
        }
        local_e0 = 0;
        local_e8 = 0;
        if (((uint8_t)v5 & 2) != 0) {
            if ((v22 & 0x20) == 0 || v10) {
                if ((v22 & 0x40) != 0 && !v10) {
                    *(uint32_u *)local_a8 = 0;
                    v28 = local_70;
                    local_b0 = v28 == 44 ? 45 : v28;
                    local_ac = (uint32_t)(v1 != 0) + 3;
                    if (v1 == 0) {
                        *(uint32_u *)&local_a8[4] = 0;
                    } else {
                        *(uint64_u *)&local_a8[4] = 0;
                        local_9c = local_74;
                    }
                    v29 = (void *)this->f0xa0_64;
                    v30 = *(ptr_u *)v29;
                    local_e8 = 0;
                    VTCALL(v30, 10)(v29, v19, &local_b0, &local_e8) /* likely */;
                }
            } else {
                local_b0 = (uint32_t)sub_140db6690(*(uint32_u *)local_c8, v6);
                local_ac = (uint32_t)(v1 != 0) + 4;
                if (v1 == 0) {
                    *(uint32_u *)local_a8 = 0;
                } else {
                    *(uint64_u *)local_a8 = 0;
                    *(uint32_u *)&local_a8[8] = local_74;
                }
                v31 = (void *)this->f0xa0_64;
                v32 = *(ptr_u *)v31;
                local_e0 = 0;
                VTCALL(v32, 9)(v31, v19, &local_b0, &local_e0) /* likely */;
            }
        }
        v20 = (struct class_141e3fad8 *)sub_14038f5c0(208) /* likely */;
        local_c8 = (uint64_t)v20;
        if (v20 == NULL) {
            v33 = v2;
            v20 = NULL;
        } else {
            v34 = (void *)local_e8;
            v35 = (void *)local_e0;
            v36 = (void *)local_d8;
            v37 = (void *)local_d0;
            v38 = (void *)local_100;
            v20->f0x8_32 = 0;
            v20->vt = (void *)&g_141e3fad0;
            v20->f0x10_64 = (uint64_t)&g_141b5d378;
            v20->f0x18_64 = (uint64_t)v37;
            if (v37 != NULL) {
                VCALL(v37, 1)(v37) /* likely */;
            }
            v20->f0x20_64 = (uint64_t)v36;
            if (v36 != NULL) {
                VCALL(v36, 1)(v36) /* likely */;
            }
            v20->f0x28_64 = (uint64_t)v35;
            if (v35 != NULL) {
                VCALL(v35, 1)(v35) /* likely */;
            }
            v20->f0x30_64 = (uint64_t)v34;
            if (v34 != NULL) {
                VCALL(v34, 1)(v34) /* likely */;
            }
            local_118 = (uint64_t)sub_1402d3310;
            eh_vector_constructor_iterator((void *)v20 + 56, 16, 6, sub_1402d32a0);
            v20->f0x98_32 = local_f4;
            v20->f0x9c_32 = local_f0;
            v20->f0xa0_32 = local_ec;
            v20->f0xa4_32 = local_f8;
            v20->f0xa8_32 = local_108;
            v20->f0xb0_64 = local_b8;
            v20->f0xb8_32 = 0;
            v20->vt = (void *)&g_141e3fad8;
            v20->f0x10_64 = (uint64_t)&g_141e3fae0;
            v20->f0xc0_64 = (uint64_t)v38;
            if (v38 != NULL) {
                VCALL(v38, 1)(v38) /* likely */;
            }
            v39 = v20->f0xc8_32;
            v40 = local_c0;
            v20->f0xc8_32 = ((v39 ^ v40) & 1) ^ v39;
            v20->f0xcc_32 = v5;
            v33 = v40;
        }
        if (v33 == 0 && ((uint8_t)v5 & 6) == 0) {
            v41 = (void *)v20->f0xc0_64;
            if (v41 != NULL) {
                VCALL(v41, 10)(v41, &local_b0) /* likely */;
                v42 = (uint32_t)sub_14083d640(local_b0, local_ac, v20->f0xa8_32, *(uint32_u *)local_a8);
                v20->f0xb8_32 = v42;
                *(uint32_u *)&g_1424f43a0 = *(uint32_u *)&g_1424f43a0 + v42;
            } else {
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"D3D11TextureAllocated got a null resource!") /* likely */;
            }
        }
        v43 = (void *)local_e8;
        if (v43 != NULL) {
            VCALL(v43, 2)(v43) /* likely */;
        }
        v44 = (void *)local_e0;
        if (v44 != NULL) {
            VCALL(v44, 2)(v44) /* likely */;
        }
        v45 = (void *)local_d8;
        if (v45 != NULL) {
            VCALL(v45, 2)(v45) /* likely */;
        }
        v46 = (void *)local_d0;
        if (v46 != NULL) {
            VCALL(v46, 2)(v46) /* likely */;
        }
        v19 = (void *)local_100;
    }
    if (v19 != NULL) {
        VCALL(v19, 2)(v19) /* likely */;
    }
    return (uint64_t)v20;
}
