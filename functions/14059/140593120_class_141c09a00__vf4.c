/* class_141c09a00::vf4 @ 0x140593120
 * name: class_141c09a00::vf4 (vtable); C name class_141c09a00__vf4
 * 1098 bytes, 45 blocks, 251 instructions; found by UnwindHint (High confidence); state ok
 * flags: unproven-table
 * calls:
 *   0x140593184 (indirect)
 *   0x1405931a6 (indirect)
 *   0x1405931c2 (indirect)
 *   0x1405932ac (indirect)
 *   0x1405932ce sub_14058ef40
 *   0x140593345 sub_140337730
 *   0x140593359 memcpy (import)
 *   0x140593389 memcpy (import)
 *   0x1405933ab sub_140346d90
 *   0x1405933c4 sub_140324820
 *   0x1405933fb (indirect)
 *   0x1405934b7 (indirect)
 *   0x1405934d9 (indirect)
 *   0x1405934fd (indirect)
 *   0x14059351a (indirect)
 *   0x140593552 (indirect)
 * structure: 19 ifs, 1 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422c3f80 g_1422c3f80 read|addr|indexed 4
 *   0x1422dc4e8 g_1422dc4e8 read|addr|indexed 4
 *   0x1422dc4ec g_1422dc4ec read|addr|indexed 4
 *   0x1422dc4f4 g_1422dc4f4 read|addr|indexed 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141c09a00 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x141c09a00 vtable_141c09a00 [code]
 * interface:
 *   signature: ? class_141c09a00__vf4(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c09a00; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x54_32, f0x308_64 */

struct s_140593120_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[236];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[4];
    uint8_t f0x158_8;
    uint8_t _pad_0x159[3];
    uint32_t f0x15c_32;
    uint8_t f0x160_8;
    uint8_t _pad_0x161[7];
    uint64_t f0x168_64; /* struct s_140593120_33 * */
    uint64_t f0x170_64; /* struct s_140593120_33 * */
    uint64_t f0x178_64; /* struct s_140593120_33 * */
    uint64_t f0x180_64; /* struct s_140593120_33 * */
    uint64_t f0x188_64; /* struct s_140593120_33 * */
    uint64_t f0x190_64; /* struct s_140593120_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140593120_32) == 408, "");

struct s_140593120_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[225];
    uint8_t f0xe1_8;
    uint8_t f0xe2_8;
    uint8_t _pad_0xe3[117];
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140593120_33) == 348, "");

struct s_140593120_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140593120_34) == 344, "");

struct s_140593120_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140593120_35) == 96, "");

// 0x140593120 class_141c09a00__vf4 (1098 bytes)
__regs_t class_141c09a00__vf4(struct class_141c09a00 *this)
{
    uint64_t rbx; // = rbx at entry
    uint64_t rbp; // = rbp at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    struct s_140593120_35 *r15; // = r15 at entry
    struct s_140593120_32 *v1, *v4, *v10;
    void *v2, *v3, *v5, *v6, *v18, *v29, *v34, *v39, *v40, *v41, *v45;
    uint64_t v7, v8, v9, v11, v12, v16, v19, v21, v27, v28, v36, v37, v38, v43, v44;
    struct s_140593120_33 *v13, *v33;
    int32_t v14, v15, v30, v31;
    uint32_t v17, v22, v23, v24, v25, v26, v32;
    struct s_140593120_34 *v20;
    uint128_t v35;
    bool v42;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint128_t local_64;
    uint64_t local_54;
    uint32_t local_4c;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_8 = rbx;
    local_10 = rbp;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r12;
    local_30 = r13;
    local_38 = r14;
    local_40 = (uint64_t)r15;
    v1 = (struct s_140593120_32 *)this->f0x308_64;
    v2 = *(ptr_u *)&g_1424f43b0;
    VCALL(v2, 57)(v2, &shadow_3, v1->f0x150_32, v1->f0x158_8, v1->f0x15c_32, (v1->f0x60_32 & 1) | 0x200000, 0) /* likely */;
    v3 = (void *)shadow_3;
    v4 = (struct s_140593120_32 *)this->f0x28_64;
    if (v3 != NULL) {
        v5 = *(ptr_u *)&g_1424f43b0;
        VCALL(v5, 200)(v5, v3) /* likely */;
    }
    this->f0x28_64 = (uint64_t)v3;
    if (v4 != NULL) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 226)(v6, v4) /* likely */;
    }
    *(uint32_u *)shadow_0 = 0;
    shadow_2 = 0;
    v7 = 0;
    v8 = 0;
    v9 = __clobbered_r10;
    do {
        v10 = (struct s_140593120_32 *)this->f0x308_64;
        v11 = (int32_t)v7;
        v12 = (uint64_t)*(uint32_u *)((v11 << 2) + 0x14059356c) + 0x140000000;
        switch (v11) {
        case 0:
            v13 = (struct s_140593120_33 *)v10->f0x168_64;
            break;
        case 1:
            v13 = (struct s_140593120_33 *)v10->f0x170_64;
            break;
        case 2:
            v13 = (struct s_140593120_33 *)v10->f0x178_64;
            break;
        case 3:
            v13 = (struct s_140593120_33 *)v10->f0x180_64;
            break;
        case 4:
            v13 = (struct s_140593120_33 *)v10->f0x188_64;
            break;
        case 5:
            v13 = (struct s_140593120_33 *)v10->f0x190_64;
            break;
        default:
            __indirect_jump(__undef64(), /*rax*/ v11, /*rcx*/ v12, /*rdx*/ v10, /*rbx*/ v3, /*rbp*/ v7, /*rsi*/ 0, /*rdi*/ v4, /*r8*/ v8, /*r9*/ v10, /*r10*/ v9, /*r11*/ 0x140000000, /*r12*/ r12, /*r13*/ this, /*r14*/ r14, /*r15*/ r15);
        }
        if (v13 == NULL) goto continue_b31;
        v14 = v10->f0x15c_32;
        v15 = v13->f0x158_32 - v14;
        if (v14 < 1) {
            v9 = (uint32_t)v15;
            r12 = 0;
            goto continue_b31;
        }
        v16 = (uint64_t)this + 104 + v8;
        local_78 = v16;
        r14 = (int64_t)v15 << 3;
        v17 = 0;
        v9 = (uint32_t)v15;
        do {
            if (*(uint64_u *)(v16 + r14) == 0) goto continue_b29;
            v18 = *(ptr_u *)&g_1424f43b0;
            v19 = v17;
            v3 = (void *)VCALL(v18, 58)(v18, shadow_3, (uint32_t)v7, v19, 1, &shadow_1, 0) /* likely */;
            v4 = (struct s_140593120_32 *)this->f0x308_64;
            if ((v4->f0x160_8 & 1) == 0) {
                *(uint32_u *)v3 = 0;
            } else {
                v20 = (struct s_140593120_34 *)sub_14058ef40(v4, (uint32_t)v7);
                if (v20 != NULL) {
                    r15 = *(ptr_u *)(r14 + v20->f0x150_64);
                    local_70 = (uint64_t)r15;
                    v21 = (uint64_t)v4->f0x158_8 * 48;
                    v22 = *(uint32_u *)(g_1422dc4e8 + v21);
                    v23 = *(uint32_u *)(g_1422dc4ec + v21);
                    v24 = (r15->f0x5c_32 - 1 + v23) / v23;
                    v25 = (v22 - 1 + r15->f0x58_32) / v22 * *(uint32_u *)(g_1422dc4f4 + v21);
                    v26 = shadow_1;
                    if (v25 != v26) {
                        v4 = *(ptr_u *)(local_78 + r14);
                        if (v24 != 0) {
                            v27 = v24;
                            do {
                                memcpy(v3, v4, v25) /* likely */;
                                v4 = (void *)v4 + v25;
                                v3 = v3 + v26;
                                v27 = v27 - 1;
                            } while (v27 != 0);
                            r15 = (struct s_140593120_35 *)local_70;
                            v7 = *(uint32_u *)shadow_0;
                        }
                    } else {
                        v28 = sub_140337730(r15);
                        v4 = (struct s_140593120_32 *)local_78;
                        memcpy(v3, *(uint64_u *)((void *)v4 + r14), (int64_t)(int32_t)v28) /* likely */;
                    }
                    if ((uint32_t)sub_140346d90(r15) != 0) {
                        sub_140324820(*(uint64_u *)((void *)this + shadow_2 + r14 + 104)) /* likely */;
                    }
                    *(uint64_u *)((void *)this + shadow_2 + r14 + 104) = 0;
                }
            }
            v29 = *(ptr_u *)&g_1424f43b0;
            VCALL(v29, 59)(v29, shadow_3, (uint32_t)v7, v19, 0) /* likely */;
            v16 = local_78;
            v9 = __clobbered_r10;
        continue_b29:
            v30 = v17 + 1;
            r14 = r14 + 8;
            v10 = (struct s_140593120_32 *)this->f0x308_64;
            v17 = v30;
        } while ((int32_t)v17 < (int32_t)v10->f0x15c_32);
        v8 = shadow_2;
        r12 = (uint32_t)v30;
    continue_b31:
        v31 = (uint32_t)v7 + 1;
        *(uint32_u *)shadow_0 = v31;
        v8 = v8 + 112;
        shadow_2 = v8;
        v7 = (uint32_t)v31;
    } while (v31 < 6);
    if ((v10->f0x160_8 & 1) == 0) {
        v32 = 0;
    } else {
        v33 = (struct s_140593120_33 *)v10->f0x168_64;
        if (v33 == NULL || v33->f0xe1_8 != 0) {
            v32 = *(uint32_u *)(g_1422c3f80 + (uint64_t)v33->f0xe2_8 * 24);
        } else {
            v32 = 0;
        }
    }
    local_68 = v32;
    local_64 = u128(0x1, 0x100000001);
    local_54 = 0;
    local_4c = 0;
    v34 = *(ptr_u *)&g_1424f43b0;
    VCALL(v34, 3)(v34, shadow_0, &local_68, /*out xmm0*/ &v35) /* likely */;
    v36 = *(uint64_u *)shadow_0;
    v37 = this->f0x30_64;
    if (v36 == 0) {
        v38 = v36;
    } else {
        v39 = *(ptr_u *)&g_1424f43b0;
        VCALL(v39, 216)(v39, v36, /*out xmm0*/ &v35) /* likely */;
        v38 = *(uint64_u *)shadow_0;
    }
    this->f0x30_64 = v36;
    if (v37 != 0) {
        v40 = *(ptr_u *)&g_1424f43b0;
        VCALL(v40, 242)(v40, v37, /*out xmm0*/ &v35) /* likely */;
        v38 = *(uint64_u *)shadow_0;
    }
    if (v38 != 0) {
        v41 = *(ptr_u *)&g_1424f43b0;
        VCALL(v41, 242)(v41, v38, /*out xmm0*/ &v35) /* likely */;
    }
    v42 = *(uint8_t *)(this->f0x308_64 + 344) == 3;
    this->f0x54_32 = v42;
    v43 = shadow_3;
    if (v43 == 0) {
        v44 = v42;
    } else {
        v45 = *(ptr_u *)&g_1424f43b0;
        VCALL(v45, 222)(v45, v43, /*out xmm0*/ &v35, /*out rax*/ &v44) /* likely */;
    }
    return __regs(/*rax*/ v44, /*xmm0*/ v35);
}
