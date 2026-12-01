/* class_141dff7e8::vf1 @ 0x140cf6080
 * name: class_141dff7e8::vf1 (vtable); C name class_141dff7e8__vf1
 * 897 bytes, 31 blocks, 199 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf609d (indirect)
 *   0x140cf60c9 sub_14135e0c0
 *   0x140cf60dc sub_14135e3e0
 *   0x140cf60e5 sub_14135e760
 *   0x140cf6130 (indirect)
 *   0x140cf615e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140cf616b sub_14135f550
 *   0x140cf617c (indirect)
 *   0x140cf618a sub_14135f550
 *   0x140cf61a8 sub_140cf3e30
 *   0x140cf61b7 sub_1402dce80
 *   0x140cf61d8 Sleep (import)
 *   0x140cf61dd sub_1402dce80
 *   0x140cf6208 (indirect)
 *   0x140cf623b virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x140cf6247 sub_141378790
 *   0x140cf6258 sub_141378390
 *   0x140cf62b8 sub_141378390
 *   0x140cf634b sub_141378390
 *   0x140cf6356 sub_14135f560
 *   0x140cf6371 sub_14135f570
 *   0x140cf6389 (indirect)
 *   0x140cf638f void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140cf63aa (indirect)
 *   0x140cf63c6 (indirect)
 *   0x140cf63e2 (indirect)
 *   0x140cf63eb sub_140da3b10
 * tail calls:
 *   sub_140643a20
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c4238 g_1422c4238 read 4
 *   0x1422dc124 g_1422dc124 write 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f4bb4 g_1424f4bb4 read 4
 *   0x1424fb810 g_1424fb810 read 8
 *   0x14250b8e8 g_14250b8e8 read 8
 * class: class_141dff7e8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141dff7e8 vtable_141dff7e8 [code]
 * interface:
 *   signature: ? class_141dff7e8__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, mxcsr, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dff7e8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x40_64, f0x78_32, f0x7c_32, f0x88_64, f0x90_64, f0x98_32, f0xa0_64, f0x170_32 */

struct s_140cf6080_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf6080_32) == 36, "");

struct s_140cf6080_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_140cf6080_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf6080_33) == 48, "");

struct s_14135f550_0; /* likely: accessed elsewhere (types.h) */

struct s_14028ea40_0; /* likely: accessed elsewhere (types.h) */

struct s_140cf6080_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf6080_34) == 168, "");

struct s_140cf6080_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[448];
    uint32_t f0x1c0_32;
    uint32_t f0x1c4_32;
    uint32_t f0x1c8_32;
    uint32_t f0x1cc_32;
    uint8_t _pad_0x1d0[176];
    uint8_t f0x280_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf6080_35) == 641, "");

struct s_14139e650_1; /* likely: accessed elsewhere (types.h) */

struct s_140cf6080_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf6080_36) == 1888, "");

struct s_140cf6080_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf6080_37) == 1888, "");

// 0x140cf6080 class_141dff7e8__vf1 (897 bytes)
__regs_t class_141dff7e8__vf1(struct class_141dff7e8 *this)
{
    void *v1, *v7, *v11, *v12, *v15, *v16, *v18, *v19, *v34, *v35, *v36, *v37;
    struct s_140cf6080_36 *v2;
    uint128_t v3, v13;
    int32_t v4, v5, v6;
    struct s_140cf6080_33 *v8;
    uint64_t v9, v20, v21, v22, v24, v25, v26, v28;
    bool v10;
    double v14;
    uint32_t v17, v29, v30, v31, v32;
    struct s_140cf6080_34 *v23;
    struct s_140cf6080_35 *v27;
    struct s_14135f550_0 *v33;

    v1 = *(ptr_u *)&g_1424f43b0;
    v2 = (struct s_140cf6080_36 *)VCALL(v1, 77)(v1, /*out xmm0*/ &v3) /* likely */;
    v4 = this->f0x78_32;
    v5 = *(uint32_u *)(*(uint64_u *)&g_14250b8e8 + 32);
    v6 = (uint32_t)(v5 < 2) + 1;
    if (v4 >= v6) {
        v7 = (void *)this + 80;
        sub_14135e0c0(v7);
        this->f0x7c_32 = 1;
        sub_14135e3e0((void *)this + 128);
        sub_14135e760(v7);
        *(uint32_u *)&g_1422dc124 = 1;
        return __tailcall(sub_140643a20(1, 0));
    }
    if (this->f0xa0_64 == 0) {
        return __regs(/*rax*/ (uint64_t)v2, /*xmm0*/ v3);
    }
    if (this->f0x40_64 == 0) {
        return __regs(/*rax*/ (uint64_t)v2, /*xmm0*/ v3);
    }
    v8 = (struct s_140cf6080_33 *)this->f0x18_64;
    v9 = VCALL(v8, 20)(v8, (uint32_t)v6, (uint32_t)v5, (uint32_t)v4, /*out xmm0*/ &v3) /* likely */;
    if (v9 == 0) {
        return __regs(/*rax*/ v9, /*xmm0*/ v3);
    }
    v10 = (uint32_t)(uint64_t)v2 != 0;
    if (v10) {
        v11 = (void *)this + 16;
    } else if (*(uint32_u *)&g_1424f4bb4 == (uint32_t)(uint64_t)v2) {
        v12 = (void *)this->f0xa0_64;
        VCALL(v12, 31)(v12) /* likely */;
        sub_14135f550(this->f0x10_64);
        v11 = (void *)this + 16;
    } else {
        AK__TempAlloc__DumpTempAllocsToFile();
        sub_14135f550(this->f0x10_64);
        v11 = (void *)this + 16;
    }
    if (this->f0x170_32 != 0) {
        sub_140cf3e30(this, (void *)this + 208);
        this->f0x170_32 = 0;
    }
    v13 = sub_1402dce80();
    v14 = this->f0x90_f64;
    if (!(v14 > as_f64((uint64_t)v13))) {
        v15 = v11;
    } else {
        Sleep(v_fconvert64to32x2((uint128_t)as_u64(v14 - as_f64((uint64_t)v13)))) /* likely */;
        v13 = sub_1402dce80();
        v15 = (void *)this + 16;
    }
    v16 = (void *)this->f0x40_64;
    v3 = VCALL(v16, 24)(v16, (float)(as_f64((uint64_t)v13) - this->f0x88_f64), 0, 1) /* likely */;
    v17 = this->f0x98_32;
    this->f0x90_f64 = (double)as_f32((uint32_t)v3) + as_f64((uint64_t)v13);
    if (v17 == 0) {
        v18 = (void *)AK__WriteBytesMem__Bytes(*(uint64_u *)v11);
        v19 = (void *)this + 72;
        v20 = sub_141378790(v19, v18, /*out xmm0*/ &v3);
        if ((uint8_t)v20 != 0) {
            v21 = sub_141378390(v19);
            v22 = v21 & 0xfffffffffffff000;
            v23 = *(ptr_u *)(*(uint64_u *)(v22 + 32) + ((uint64_t)(uint32_t)((int64_t)(v21 - v22 - 56) / 56) << 3) + 40);
            if (v23->f0xa0_32 != 0 && v23->f0xa4_32 != 0) {
                v24 = sub_141378390(v19);
                v25 = v24 & 0xfffffffffffff000;
                v26 = this->f0x18_64 + 40;
                v27 = *(ptr_u *)v26;
                v28 = *(uint64_u *)(*(uint64_u *)(v25 + 40) + ((uint64_t)(uint32_t)((int64_t)(v24 - v25 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe;
                v29 = *(uint32_u *)(v28 + 168);
                v30 = *(uint32_u *)(v28 + 176) + v29;
                v31 = *(uint32_u *)(v28 + 172);
                v32 = *(uint32_u *)(v28 + 180);
                v27->f0x1c0_32 = v29;
                v27->f0x1cc_32 = v32 + v31;
                v27->f0x1c4_32 = v31;
                v27->f0x1c8_32 = v30;
                *(uint8_t *)(*(uint64_u *)v26 + 640) = 1;
            }
            v33 = (struct s_14135f550_0 *)this->f0x10_64;
            sub_14135f560(v33, sub_141378390(v19), /*out xmm0*/ &v3);
            v15 = (void *)this + 16;
        }
    }
    if (!v10) {
        sub_14135f570(*(uint64_u *)v15);
        v34 = (void *)this->f0xa0_64;
        v35 = *(ptr_u *)v34;
        if (*(uint32_u *)&g_1424f4bb4 != (uint32_t)(uint64_t)v2) {
            VTCALL(v35, 31)(v34) /* likely */;
            AK__TempAlloc__DumpTempAllocsToFile();
            v34 = (void *)this->f0xa0_64;
            v35 = *(ptr_u *)v34;
        }
        ((fn_t)*(uint64_u *)(v35 + 256))(v34, 1, *(uint32_u *)&g_1422c4238, /*out xmm0*/ &v3) /* likely */;
    }
    v2 = *(ptr_u *)&g_1424fb810;
    v36 = (void *)v2->f0x758_64;
    if (v36 != NULL) {
        v2 = (struct s_140cf6080_36 *)VCALL(v36, 86)(v36, /*out xmm0*/ &v3) /* likely */;
        if (v2 != NULL) {
            v37 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1880);
            VCALL(v37, 86)(v37) /* likely */;
            sub_140da3b10(/*out xmm0*/ &v3, /*out rax*/ &v2);
        }
    }
    return __regs(/*rax*/ (uint64_t)v2, /*xmm0*/ v3);
}
