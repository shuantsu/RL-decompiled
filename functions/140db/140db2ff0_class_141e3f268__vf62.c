/* class_141e3f268::vf62 @ 0x140db2ff0
 * name: class_141e3f268::vf62 (vtable); C name class_141e3f268__vf62
 * 1099 bytes, 58 blocks, 300 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f52b0, unwind sub_1419f52e0, unwind sub_1419f52f0, unwind sub_1419f5300, unwind sub_1419f5310, unwind sub_1419f5320, unwind sub_1419f5330, unwind sub_1419f5340 (+1)
 * flags: unproven-table
 * calls:
 *   0x140db30ec (indirect)
 *   0x140db31de (indirect)
 *   0x140db3227 (indirect)
 *   0x140db329d (indirect)
 *   0x140db32cf (indirect)
 *   0x140db32d7 sub_14038f5c0
 *   0x140db3323 (indirect)
 *   0x140db3336 (indirect)
 *   0x140db3349 (indirect)
 *   0x140db335c (indirect)
 *   0x140db3380 (indirect)
 *   0x140db33a6 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140db33cf (indirect)
 *   0x140db33e3 (indirect)
 *   0x140db33f3 (indirect)
 *   0x140db3403 (indirect)
 *   0x140db3414 (indirect)
 *   0x140db3422 __security_check_cookie
 * structure: 23 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141b5d378 g_141b5d378 stored
 *   0x141e3f060 g_141e3f060 stored
 *   0x1422dc4fc g_1422dc4fc read|addr|indexed 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141e3f268 (slot 62, overrides _purecall) [likely]
 * vtable slots:
 *   slot 62 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: ? class_141e3f268__vf62(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i8 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i8 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64 */

struct s_140db2ff0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db2ff0_32) == 168, "");

struct class_141e3f060; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64 */

// 0x140db2ff0 class_141e3f268__vf62 (1099 bytes)
__regs_t class_141e3f268__vf62(struct class_141e3f268 *this, void *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint128_t xmm0; // = xmm0 at entry
    uint32_t v1, v6, v7, v8, v11, v14, v15, v22;
    void *v2, *v3, *v12, *v13, *v16, *v17, *v18, *v19, *v23, *v24, *v25, *v27, *v28, *v29, *v30, *v32,
        *v33, *v34, *v35, *v36, *v37, *v38;
    uint64_t v4, v5, v9, v20;
    bool v10, v21, v31;
    struct class_141e3f060 *v26;
    uint64_t local_e8;
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint32_t local_a8;
    uint8_t local_a4[8];
    uint32_t local_9c;
    uint8_t local_98[8];
    uint64_t local_90;
    uint32_t local_80;
    uint8_t local_7c[24];
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint8_t local_47[7];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rbx;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r12;
    local_30 = r13;
    local_38 = r14;
    local_40 = r15;
    local_c0 = (uint64_t)this;
    v1 = a6;
    local_90 = (uint64_t)a2;
    v2 = (void *)a5;
    v3 = (void *)(v2 == NULL ? 0 : (uint64_t)v2 - 16);
    if ((uint8_t)(a4 - 11) < 3 || (uint8_t)a4 == 22) {
        v4 = 1;
    } else {
        v4 = 0;
    }
    local_c8 = v4;
    if (v3 != NULL) {
        v5 = (uint8_t)a4;
        v6 = *(uint32_u *)(g_1422dc4fc + v5 * 48);
        if (v1 > 5) {
            v7 = 0;
            v8 = 1;
        } else {
            v9 = (uint64_t)*(uint32_u *)(((int64_t)(int32_t)v1 << 2) + 5383074876) + 0x140000000;
            switch ((int64_t)(int32_t)v1) {
            case 0:
                v7 = 0;
                v8 = 1;
                break;
            case 1:
                v8 = 1;
                v7 = 1;
                break;
            case 2:
                v7 = 2;
                v8 = 1;
                break;
            case 3:
                v7 = 3;
                v8 = 1;
                break;
            case 4:
                v7 = 4;
                v8 = 1;
                break;
            case 5:
                v7 = 5;
                v8 = 1;
                break;
            default:
                __indirect_jump(__undef64(), /*rax*/ v5, /*rcx*/ v9, /*rdx*/ this, /*rbp*/ local_47, /*rsi*/ v6, /*rdi*/ 3, /*r8*/ v4, /*r9*/ 0x140000000, /*r10*/ a3, /*r11*/ 0, /*r12*/ a2, /*r13*/ (int64_t)(int32_t)v1, /*r14*/ 5, /*r15*/ v3);
            }
        }
        local_d8 = 0;
        if ((a7 & 1) != 0) {
            local_80 = a3;
            *(uint32_u *)local_7c = a3;
            *(uint32_u *)&local_7c[4] = v8;
            v10 = (int32_t)v1 < 6;
            *(uint32_u *)&local_7c[8] = v10 ? v8 : 6;
            *(uint32_u *)&local_7c[12] = v6;
            *(uint64_u *)&local_7c[16] = 1;
            local_64 = 0;
            v11 = (uint32_t)v4 != 0 ? (uint32_t)64 : 40;
            local_60 = v11;
            if (v6 == 44) {
                local_60 = v11 | 8;
            }
            local_5c = 0;
            local_58 = v10 ? (uint32_t)0 : 4;
            v12 = (void *)this->f0xa0_64;
            v13 = *(ptr_u *)v12;
            local_d8 = 0;
            VTCALL(v13, 5)(v12, &local_80, 0, &local_d8) /* likely */;
            if ((int32_t)v1 > 5) {
                this = (struct class_141e3f268 *)local_c0;
                v14 = 4;
                v15 = 5;
            } else {
                this = (struct class_141e3f268 *)local_c0;
                v14 = 3;
                v15 = 4;
            }
        } else {
            v16 = *(ptr_u *)(v3 + 192);
            if (v16 == NULL) {
                v14 = 4;
                v15 = 5;
            } else {
                local_d8 = (uint64_t)v16;
                VCALL(v16, 1)(v16, this, v4, 0x140000000) /* likely */;
                this = (struct class_141e3f268 *)local_c0;
                v14 = 4;
                v15 = 5;
            }
        }
        local_90 = (uint64_t)&this->f0xa0_64;
        local_b0 = 0;
        local_b8 = 0;
        local_d0 = 0;
        if (local_c8 == 0) {
            local_a8 = v6;
            *(uint32_u *)local_a4 = v15;
            *(uint32_u *)local_98 = 1;
            local_9c = v7;
            *(uint32_u *)&local_a4[4] = 0;
            v17 = (void *)this->f0xa0_64;
            v18 = *(ptr_u *)v17;
            local_b0 = 0;
            VTCALL(v18, 9)(v17, local_d8, &local_a8, &local_b0) /* likely */;
            *(uint64_u *)local_7c = 4;
            *(uint64_u *)&local_7c[12] = 0;
            local_80 = v6;
            *(uint32_u *)&local_7c[8] = 1;
            v19 = *(ptr_u *)local_90;
            v20 = (uint64_t)&local_80;
        } else {
            v21 = v6 == 44;
            *(uint128_u *)&local_7c[4] = 0;
            local_80 = v21 ? 45 : v6;
            *(uint32_u *)local_7c = v14;
            if (v14 == 3) {
                v22 = 1;
            } else if (v14 != 4) {
                v22 = 1;
            } else if ((int32_t)v1 > 5) {
                *(uint32_u *)&local_7c[16] = 6;
                *(uint32_u *)&local_7c[12] = 0;
                v22 = 1;
            } else {
                *(uint32_u *)&local_7c[16] = 1;
                *(uint32_u *)&local_7c[12] = v7;
                v22 = 1;
            }
            v23 = (void *)this->f0xa0_64;
            v24 = *(ptr_u *)v23;
            local_b8 = 0;
            VTCALL(v24, 10)(v23, local_d8, &local_80, &local_b8) /* likely */;
            *(uint64_u *)local_98 = 0;
            local_a8 = v21 ? 46 : v6;
            local_9c = v22;
            *(uint64_u *)local_a4 = 4;
            if ((int32_t)v1 >= 6) {
                *(uint64_u *)local_a4 = 9;
            }
            v19 = *(ptr_u *)(local_c0 + 160);
            v20 = (uint64_t)&local_a8;
        }
        v25 = *(ptr_u *)v19;
        local_d0 = 0;
        VTCALL(v25, 7)(v19, local_d8, v20, &local_d0) /* likely */;
        v26 = (struct class_141e3f060 *)sub_14038f5c0(184, /*out xmm0*/ &xmm0) /* likely */;
        local_90 = (uint64_t)v26;
        if (v26 != NULL) {
            v27 = (void *)local_d8;
            v28 = (void *)local_d0;
            v29 = (void *)local_b8;
            v30 = (void *)local_b0;
            v26->f0x8_32 = 0;
            v26->vt = (void *)&g_141e3f060;
            v26->f0x10_64 = (uint64_t)&g_141b5d378;
            v26->f0x18_64 = (uint64_t)v30;
            if (v30 != NULL) {
                VCALL(v30, 1)(v30) /* likely */;
            }
            v26->f0x20_64 = (uint64_t)v29;
            v31 = v29 == NULL;
            if (!v31) {
                VCALL(v29, 1)(v29) /* likely */;
            }
            v26->f0x28_64 = (uint64_t)v29;
            if (!v31) {
                VCALL(v29, 1)(v29) /* likely */;
            }
            v26->f0x30_64 = (uint64_t)v28;
            if (v28 != NULL) {
                VCALL(v28, 1)(v28) /* likely */;
            }
            v26->f0x38_64 = 0;
            v26->f0x40_64 = 0;
            v26->f0x48_64 = (uint64_t)v3;
            v32 = v3 + 8;
            *(uint32_u *)v32 = *(uint32_u *)v32 + 1;
            v26->f0x50_64 = (uint64_t)v27;
            if (v27 != NULL) {
                VCALL(v27, 1)(v27) /* likely */;
            }
            local_e8 = (uint64_t)sub_1402d3310;
            eh_vector_constructor_iterator((void *)v26 + 88, 16, 6, sub_1402d32a0, /*out xmm0*/ &xmm0);
        }
        v33 = v26 == NULL ? NULL : (void *)v26 + 16;
        *(ptr_u *)a2 = v33;
        if (v33 != NULL) {
            v34 = *(ptr_u *)&g_1424f43b0;
            VCALL(v34, 201)(v34, v33, /*out xmm0*/ &xmm0) /* likely */;
        }
        v35 = (void *)local_d0;
        if (v35 != NULL) {
            VCALL(v35, 2)(v35, /*out xmm0*/ &xmm0) /* likely */;
        }
        v36 = (void *)local_b8;
        if (v36 != NULL) {
            VCALL(v36, 2)(v36, /*out xmm0*/ &xmm0) /* likely */;
        }
        v37 = (void *)local_b0;
        if (v37 != NULL) {
            VCALL(v37, 2)(v37, /*out xmm0*/ &xmm0) /* likely */;
        }
        v38 = (void *)local_d8;
        if (v38 != NULL) {
            VCALL(v38, 2)(v38, /*out xmm0*/ &xmm0) /* likely */;
        }
    } else {
        *(uint64_u *)a2 = 0;
    }
    return __regs(/*rax*/ (uint64_t)a2, /*xmm0*/ xmm0);
}
