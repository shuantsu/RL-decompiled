/* class_141d5f9a0::vf6 @ 0x140b76210
 * name: class_141d5f9a0::vf6 (vtable); C name class_141d5f9a0__vf6
 * 1846 bytes, 45 blocks, 445 instructions; found by UnwindHint (High confidence); state ok
 * flags: unproven-table
 * calls:
 *   0x140b76257 sub_140505eb0
 *   0x140b76290 sub_1404ff290
 *   0x140b762a3 (indirect)
 *   0x140b762bf (indirect)
 *   0x140b762e0 (indirect)
 *   0x140b76301 (indirect)
 *   0x140b7630f (indirect)
 *   0x140b76363 sub_1404fb4c0
 *   0x140b7637e (indirect)
 *   0x140b7638a (indirect)
 *   0x140b763aa sub_1404fb620
 *   0x140b763f4 sub_1403c4d50
 *   0x140b7641a sub_140398300
 *   0x140b76439 sub_1403a6150
 *   0x140b7644b (indirect)
 *   0x140b76483 (indirect)
 *   0x140b764ad (indirect)
 *   0x140b764d6 (indirect)
 *   0x140b764fc (indirect)
 *   0x140b7651d (indirect)
 *   0x140b76529 (indirect)
 *   0x140b76538 (indirect)
 *   0x140b76544 (indirect)
 *   0x140b7654f (indirect)
 *   0x140b7655b (indirect)
 *   0x140b7658e sub_140398300
 *   0x140b765b1 sub_1403a6150
 *   0x140b765bf (indirect)
 *   0x140b765c9 (indirect)
 *   0x140b765d5 (indirect)
 *   0x140b765ec (indirect)
 *   0x140b765f6 (indirect)
 *   0x140b7660a sub_140324820
 *   0x140b76620 sub_140324820
 *   0x140b76636 sub_140324820
 *   0x140b76651 (indirect)
 *   0x140b76672 sub_1404fb680
 *   0x140b766a5 sub_1404fb4c0
 *   0x140b766c3 sub_1404fb620
 *   0x140b766de (indirect)
 *   0x140b766e8 (indirect)
 *   0x140b766fd (indirect)
 *   0x140b76708 (indirect)
 *   0x140b76736 sub_1404fb4c0
 *   0x140b76751 (indirect)
 *   0x140b7675b (indirect)
 *   0x140b76794 sub_1404fb4c0
 *   0x140b767b3 sub_1404fb620
 *   0x140b767dd sub_1404fb6f0
 *   0x140b76806 sub_1404fb4c0
 *   0x140b7682f sub_1404fb4c0
 *   0x140b76859 sub_1404fb6f0
 *   0x140b76883 sub_1404fb6f0
 *   0x140b768ad sub_1404fb6f0
 *   0x140b768e2 sub_1404fb4c0
 *   0x140b76908 sub_1404fb4c0
 *   0x140b7691f sub_1404fb620
 * structure: 9 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * strings:
 *   0x141d5fbe0 u"LayerMask_%s"
 *   0x141d5fc00 u"Weightmap%d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1540 g_1422b1540 arg
 *   0x1424fb810 g_1424fb810 read 8
 *   0x142509898 g_142509898 arg
 * class: class_141d5f9a0 (slot 6, overrides class_141b8ba20::vf6) [likely]
 * vtable slots:
 *   slot 6 of 0x141d5f9a0 vtable_141d5f9a0 [code]
 * interface:
 *   signature: ? class_141d5f9a0__vf6(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5f9a0; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0xf4_32, f0xf8_32 */

struct s_140505eb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404fb620_0; /* likely: accessed elsewhere (types.h) */

struct s_140b76210_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b76210_32) == 12, "");

struct s_140b76210_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b76210_33) == 8, "");

struct s_140b76210_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b76210_34) == 252, "");

struct s_140b76210_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1728];
    uint64_t f0x6c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b76210_35) == 1736, "");

struct s_140b76210_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[244];
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b76210_36) == 248, "");

struct s_140b76210_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b76210_37) == 8, "");

// 0x140b76210 class_141d5f9a0__vf6 (1846 bytes)
__regs_t class_141d5f9a0__vf6(struct class_141d5f9a0 *this, uint32_t a2, void *a3)
{
    uint64_t rbx; // = rbx at entry
    uint64_t rbp; // = rbp at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint128_t xmm0; // = xmm0 at entry
    uint64_t v1, v3, v4, v8, v9, v11, v12, v13, v15, v16, v17, v20, v22, v25, v26, v28, v29, v31, v33,
        v35, v36, v37, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v57, v58, v59, v60;
    int32_t v2;
    void *v5, *v7, *v10, *v14, *v19, *v23, *v24, *v27, *v30, *v32, *v34, *v38, *v56;
    struct class_141d5f9a0 *v6;
    struct s_1404fb620_0 *v18;
    struct s_140b76210_32 *v21;
    uint8_t local_a8[12];
    uint8_t local_98[8];
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_1 = rbx;
    shadow_2 = (uint64_t)a3;
    *(ptr_u *)shadow_0 = this;
    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = r12;
    local_28 = r13;
    local_30 = r14;
    local_38 = r15;
    v1 = (int32_t)a2;
    *(ptr_u *)local_98 = (void *)this + 232;
    v2 = (uint32_t)sub_140505eb0(this->f0xe8_64, a2);
    if (v2 == 0 && (this->f0xf4_32 == -1 || (int32_t)this->f0xf8_32 <= v2 || a2 != 2)) {
        return __regs(/*rax*/ 0xffffffff, /*xmm0*/ xmm0);
    }
    v3 = sub_1404ff290(a2);
    VCALL(a3, 0)(a3, a2, /*out xmm0*/ &xmm0) /* likely */;
    *(uint32_u *)shadow_3 = 0xffffffff;
    if ((uint32_t)v3 != 3) {
        v4 = *(uint32_u *)shadow_3;
        v5 = (void *)this + 232;
        v6 = this;
    } else {
        v7 = *(ptr_u *)a3;
        v8 = *(uint64_u *)(v7 + 448);
        v9 = VTCALL(v7, 93)(a3) /* likely */;
        v10 = *(ptr_u *)a3;
        *(uint64_u *)shadow_3 = 845;
        v11 = VTCALL(v10, 9)(a3, *(uint64_u *)shadow_3, &g_1422b1540) /* likely */;
        v12 = ((fn_t)v8)(a3, (uint32_t)VTCALL(v10, 67)(a3, (uint32_t)v11, 1, 1, 1, 0) /* likely */, (uint32_t)v9, /*out xmm0*/ &xmm0) /* likely */;
        *(uint32_u *)shadow_3 = v12;
        v4 = (uint32_t)v12;
        v5 = *(ptr_u *)local_98;
        v6 = *(ptr_u *)shadow_0;
    }
    if (a2 > 18) {
        return __regs(/*rax*/ 0xffffffff, /*xmm0*/ xmm0);
    }
    v13 = (uint64_t)*(uint32_u *)((v1 << 2) + 0x140b76948) + 0x140000000;
    switch (v1) {
    case 0:
        v14 = *(ptr_u *)a3;
        *(uint16_u *)&shadow_0[1] = 0;
        *(uint8_t *)shadow_0 = 0;
        *(uint8_t *)&shadow_0[3] = 255;
        v15 = sub_1404fb4c0(*(uint64_u *)v5 + 1008, a3, shadow_0);
        v16 = VTCALL(v14, 6)(a3, (uint32_t)v15, 4, 0, 0) /* likely */;
        VTCALL(v14, 54)(a3, (uint32_t)v16, *(uint32_u *)shadow_3, /*out xmm0*/ &xmm0, /*out rax*/ &v17) /* likely */;
        return __regs(/*rax*/ v17, /*xmm0*/ xmm0);
    case 1:
        v18 = (struct s_1404fb620_0 *)(*(uint64_u *)v5 + 1072);
        break;
    case 2:
        if (this->f0xf4_32 == -1) {
            VCALL(a3, 12)(a3, v13, /*out xmm0*/ &xmm0, /*out rax*/ &v17) /* likely */;
            return __regs(/*rax*/ v17, /*xmm0*/ xmm0);
        }
        if ((int32_t)v6->f0xf8_32 < 1) {
            VCALL(a3, 12)(a3, v13, /*out xmm0*/ &xmm0, /*out rax*/ &v17) /* likely */;
            return __regs(/*rax*/ v17, /*xmm0*/ xmm0);
        }
        v19 = *(ptr_u *)a3;
        local_58 = *(uint64_u *)(v19 + 440);
        *(uint64_u *)local_60 = *(uint64_u *)(v19 + 464);
        v20 = *(uint64_u *)(v19 + 72);
        v21 = (struct s_140b76210_32 *)sub_1403c4d50(&g_142509898, &local_50);
        if (v21->f0x8_32 == 0) {
            v22 = (uint64_t)&g_141a682c0;
        } else {
            v22 = v21->f0x0_64;
        }
        sub_140398300(&local_80, u"LayerMask_%s", v22) /* likely */;
        *(uint32_u *)local_98 = (uint32_t)((fn_t)v20)(a3, *(uint64_u *)sub_1403a6150(local_40, *(uint32_u *)local_78 != 0 ? local_80 : (uint64_t)&g_141a682c0, 1), &g_1422b1540) /* likely */;
        v23 = *(ptr_u *)a3;
        local_68 = *(uint64_u *)(v23 + 304);
        local_70 = *(uint64_u *)(v23 + 432);
        *(uint32_u *)shadow_3 = (uint32_t)VTCALL(v23, 12)(a3, v23) /* likely */;
        v24 = *(ptr_u *)a3;
        v25 = *(uint64_u *)(v24 + 448);
        v26 = VTCALL(v24, 12)(a3, v24) /* likely */;
        v27 = *(ptr_u *)a3;
        v28 = *(uint64_u *)(v27 + 168);
        v29 = *(uint64_u *)(v27 + 448);
        v30 = (void *)shadow_2;
        v31 = ((fn_t)*(uint64_u *)(v27 + 96))(v30, v27) /* likely */;
        v32 = *(ptr_u *)v30;
        v33 = VTCALL(v32, 12)(v30, insert128(0xbf000000, as_u32(-0.5f / as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(*(uint64_u *)shadow_0 + 248)))), 0, 32)) /* likely */;
        v34 = (void *)shadow_2;
        v35 = VCALL(v34, 37)(v34, 1, 0, 0) /* likely */;
        v36 = ((fn_t)*(uint64_u *)(v32 + 432))(shadow_2, (uint32_t)v35, (uint32_t)v33) /* likely */;
        v37 = ((fn_t)v29)(shadow_2, (uint32_t)v36, (uint32_t)v31) /* likely */;
        v38 = (void *)shadow_2;
        v39 = ((fn_t)v28)(v38, (uint32_t)v37) /* likely */;
        v40 = ((fn_t)v25)(v38, (uint32_t)v39, (uint32_t)v26) /* likely */;
        v41 = ((fn_t)local_70)(v38, (uint32_t)v40, *(uint32_u *)shadow_3) /* likely */;
        v42 = *(uint64_u *)(*(uint64_u *)v38 + 320);
        v43 = *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 1728);
        sub_140398300(&local_90, u"Weightmap%d", *(uint32_u *)(*(uint64_u *)shadow_0 + 244)) /* likely */;
        v44 = ((fn_t)v42)(v38, *(uint64_u *)sub_1403a6150(local_a8, *(uint32_u *)local_88 != 0 ? local_90 : (uint64_t)&g_141a682c0, 1), v43) /* likely */;
        v45 = ((fn_t)local_68)(v38, (uint32_t)v44, (uint32_t)v41) /* likely */;
        v46 = ((fn_t)*(uint64_u *)local_60)(v38, (uint32_t)v45, *(uint32_u *)local_98) /* likely */;
        v47 = *(uint64_u *)(*(uint64_u *)v38 + 96);
        v48 = ((fn_t)v47)(v38, v47) /* likely */;
        ((fn_t)local_58)(v38, (uint32_t)v48, (uint32_t)v46, /*out xmm0*/ &xmm0, /*out rax*/ &v49) /* likely */;
        *(uint64_u *)local_88 = 0;
        v50 = local_90;
        if (v50 != 0) {
            sub_140324820(v50, /*out xmm0*/ &xmm0) /* likely */;
            local_90 = 0;
        }
        *(uint64_u *)local_78 = 0;
        v51 = local_80;
        if (v51 != 0) {
            sub_140324820(v51, /*out xmm0*/ &xmm0) /* likely */;
            local_80 = 0;
        }
        local_48 = 0;
        v52 = local_50;
        if (v52 != 0) {
            sub_140324820(v52, /*out xmm0*/ &xmm0) /* likely */;
        }
        return __regs(/*rax*/ (uint32_t)v49, /*xmm0*/ xmm0);
    case 3:
        *(uint64_u *)shadow_0 = 0;
        sub_1404fb680(this->f0xe8_64 + 1208, a3, shadow_0, /*out xmm0*/ &xmm0, /*out rax*/ &v17);
        return __regs(/*rax*/ v17, /*xmm0*/ xmm0);
    case 4:
        v53 = *(uint64_u *)(*(uint64_u *)a3 + 448);
        *(uint16_u *)&shadow_0[1] = 0xffff;
        *(uint8_t *)shadow_0 = 255;
        *(uint8_t *)&shadow_0[3] = 255;
        v54 = sub_1404fb4c0(this->f0xe8_64 + 1552, a3, shadow_0);
        v55 = *(uint64_u *)(*(uint64_u *)a3 + 48);
        ((fn_t)v53)(a3, (uint32_t)((fn_t)v55)(a3, (uint32_t)sub_1404fb620(this->f0xe8_64 + 1488, a3, 0.0) /* likely */, 15, 0, 0) /* likely */, (uint32_t)v54, /*out xmm0*/ &xmm0, /*out rax*/ &v17) /* likely */;
        return __regs(/*rax*/ v17, /*xmm0*/ xmm0);
    case 5:
        v56 = *(ptr_u *)a3;
        v57 = VTCALL(v56, 12)(a3, v13) /* likely */;
        v58 = VTCALL(v56, 55)(a3, (uint32_t)v57, (uint32_t)v4) /* likely */;
        v59 = *(uint64_u *)(*(uint64_u *)a3 + 48);
        *(uint16_u *)&shadow_0[1] = 0;
        *(uint8_t *)shadow_0 = 0;
        *(uint8_t *)&shadow_0[3] = 255;
        v60 = ((fn_t)v59)(a3, (uint32_t)sub_1404fb4c0(this->f0xe8_64 + 680, a3, shadow_0), 4, 0, 0) /* likely */;
        VTCALL(v56, 56)(a3, (uint32_t)v60, (uint32_t)v58, /*out xmm0*/ &xmm0, /*out rax*/ &v17) /* likely */;
        return __regs(/*rax*/ v17, /*xmm0*/ xmm0);
    case 6:
        v18 = (struct s_1404fb620_0 *)(this->f0xe8_64 + 744);
        break;
    case 7:
        *(uint16_u *)&shadow_0[1] = 0;
        *(uint8_t *)shadow_0 = 0;
        *(uint8_t *)&shadow_0[3] = 255;
        sub_1404fb4c0(this->f0xe8_64 + 808, a3, shadow_0, /*out xmm0*/ &xmm0, /*out rax*/ &v17);
        return __regs(/*rax*/ v17, /*xmm0*/ xmm0);
    case 8:
        sub_1404fb620(this->f0xe8_64 + 872, a3, 15.0f, /*out xmm0*/ &xmm0, /*out rax*/ &v17) /* likely */;
        return __regs(/*rax*/ v17, /*xmm0*/ xmm0);
    case 9:
        *(uint64_u *)local_a8 = 0;
        *(uint32_u *)&local_a8[8] = 0x3f800000;
        sub_1404fb6f0(this->f0xe8_64 + 936, a3, local_a8, /*out xmm0*/ &xmm0, /*out rax*/ &v17);
        return __regs(/*rax*/ v17, /*xmm0*/ xmm0);
    case 10:
        *(uint16_u *)&shadow_0[1] = 0;
        *(uint8_t *)shadow_0 = 0;
        *(uint8_t *)&shadow_0[3] = 255;
        sub_1404fb4c0(this->f0xe8_64 + 1288, a3, shadow_0, /*out xmm0*/ &xmm0, /*out rax*/ &v17);
        return __regs(/*rax*/ v17, /*xmm0*/ xmm0);
    case 11:
        *(uint16_u *)&shadow_0[1] = 0;
        *(uint8_t *)shadow_0 = 0;
        *(uint8_t *)&shadow_0[3] = 255;
        sub_1404fb4c0(this->f0xe8_64 + 1352, a3, shadow_0, /*out xmm0*/ &xmm0, /*out rax*/ &v17);
        return __regs(/*rax*/ v17, /*xmm0*/ xmm0);
    case 12:
        *(uint32_u *)local_a8 = 0;
        *(uint64_u *)&local_a8[4] = 0x3f800000;
        sub_1404fb6f0(this->f0xe8_64 + 1416, a3, local_a8, /*out xmm0*/ &xmm0, /*out rax*/ &v17);
        return __regs(/*rax*/ v17, /*xmm0*/ xmm0);
    case 13:
        *(uint64_u *)local_a8 = 0;
        *(uint32_u *)&local_a8[8] = 0;
        sub_1404fb6f0(this->f0xe8_64 + 1616, a3, local_a8, /*out xmm0*/ &xmm0, /*out rax*/ &v17);
        return __regs(/*rax*/ v17, /*xmm0*/ xmm0);
    case 14:
        *(uint64_u *)local_a8 = 0;
        *(uint32_u *)&local_a8[8] = 0;
        sub_1404fb6f0(this->f0xe8_64 + 1688, a3, local_a8, /*out xmm0*/ &xmm0, /*out rax*/ &v17);
        return __regs(/*rax*/ v17, /*xmm0*/ xmm0);
    case 15:
        v18 = (struct s_1404fb620_0 *)(this->f0xe8_64 + 1760);
        break;
    case 16:
        *(uint16_u *)&shadow_0[1] = 0xe6c8;
        *(uint8_t *)shadow_0 = 200;
        *(uint8_t *)&shadow_0[3] = 255;
        sub_1404fb4c0(this->f0xe8_64 + 1888, a3, shadow_0, /*out xmm0*/ &xmm0, /*out rax*/ &v17);
        return __regs(/*rax*/ v17, /*xmm0*/ xmm0);
    case 17:
        *(uint16_u *)&shadow_0[1] = 0xffff;
        *(uint8_t *)shadow_0 = 255;
        *(uint8_t *)&shadow_0[3] = 255;
        sub_1404fb4c0(this->f0xe8_64 + 1824, a3, shadow_0, /*out xmm0*/ &xmm0, /*out rax*/ &v17);
        return __regs(/*rax*/ v17, /*xmm0*/ xmm0);
    case 18:
        sub_1404fb620(this->f0xe8_64 + 1952, a3, 0.0, /*out xmm0*/ &xmm0, /*out rax*/ &v17) /* likely */;
        return __regs(/*rax*/ v17, /*xmm0*/ xmm0);
    default:
        __indirect_jump(__undef64(), /*rax*/ 0x140000000, /*rdx*/ v13, /*rbx*/ v4, /*rbp*/ &local_60[1], /*rsi*/ v5, /*rdi*/ v6, /*r12*/ v1, /*r13*/ (void *)this + 244, /*r14*/ a3, /*r15*/ (void *)this + 232);
    }
    sub_1404fb620(v18, a3, 1.0f, /*out xmm0*/ &xmm0, /*out rax*/ &v17) /* likely */;
    return __regs(/*rax*/ v17, /*xmm0*/ xmm0);
}
