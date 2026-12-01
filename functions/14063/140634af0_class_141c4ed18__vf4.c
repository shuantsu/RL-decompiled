/* class_141c4ed18::vf4 @ 0x140634af0
 * name: class_141c4ed18::vf4 (vtable); C name class_141c4ed18__vf4
 * 2096 bytes, 44 blocks, 468 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140634b56 sub_14054a2f0
 *   0x140634b66 sub_14084ac90
 *   0x140634bb2 sub_1402d2e70
 *   0x140634c2f sub_1402d2e70
 *   0x140634ca2 sub_140847590
 *   0x140634cb2 sub_14083e250
 *   0x140634ce2 (indirect)
 *   0x140634cf4 class_141b98500::class_141b98500
 *   0x140634d01 sub_140411410
 *   0x140634d78 sub_140375a70
 *   0x140634dfe (indirect)
 *   0x140634e15 sub_140324820
 *   0x140634f2e sub_1402d2e70
 *   0x140634fa8 sub_1402d2e70
 *   0x14063501a sub_14083e250
 *   0x140635040 (indirect)
 *   0x140635051 class_141b98500::class_141b98500
 *   0x14063505e sub_140411410
 *   0x1406350d4 sub_140375a70
 *   0x1406352a1 (indirect)
 *   0x1406352b8 sub_140324820
 *   0x1406352d3 sub_140468a00
 *   0x1406352e2 __security_check_cookie
 * structure: 24 ifs, 0 switches, 0 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141b984c0 g_141b984c0 stored
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424fb810 g_1424fb810 read 8
 *   0x142501d48 g_142501d48 read 8
 *   0x142501d50 g_142501d50 read 8
 * class: class_141c4ed18 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x141c4ed18 vtable_141c4ed18 [code]
 * interface:
 *   signature: void class_141c4ed18__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140634af0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140634af0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140634af0_2) == 24, "");

struct class_141c4ed18; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_32, f0x44_32, f0x48_32, f0x4c_32, f0x50_32, f0x54_32, f0x58_32, f0x5c_32, … (24 in all) */

struct s_140634af0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140634af0_32) == 48, "");

struct s_14083e250_2; /* likely: accessed elsewhere (types.h) */

struct s_14083e250_0; /* likely: accessed elsewhere (types.h) */

struct s_140634af0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[680];
    uint64_t f0x2a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140634af0_33) == 688, "");

struct s_140634af0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* pointer */
    uint8_t _pad_0x2e0[16];
    uint64_t f0x2f0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140634af0_34) == 760, "");

// 0x140634af0 class_141c4ed18__vf4 (2096 bytes)
// likely: that there is no result (heuristic)
void class_141c4ed18__vf4(struct class_141c4ed18 *this, void *a2, struct s_140634af0_2 *a3)
{
    uint32_t v1, v5, v10, v13, v14, v17, v21, v30;
    uint128_t v2, v3, v7, v18, v19, v20, v22, v23, v26;
    void *v4, *v9, *v24, *v28;
    uint64_t v6, v11, v12, v15, v16, v31, v32, v50;
    struct s_14083e250_0 *v8;
    struct s_140634af0_32 *v25;
    struct s_140634af0_34 *v27;
    struct s_14083e250_0 *v29;
    float v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49;
    uint8_t local_588[16];
    uint8_t local_578[16];
    uint8_t local_568[16];
    uint64_t local_558;
    uint8_t local_548[256];
    uint64_t local_448;
    uint8_t local_438[256];
    uint8_t local_338[192];
    uint64_t local_278;
    uint64_t local_268;
    uint32_t local_250;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint8_t local_1f8[192];
    uint64_t local_138;
    uint64_t local_128;
    uint32_t local_110;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;

    if ((uint32_t)sub_14054a2f0(*(uint32_u *)&g_1422c2a40) == 0) {
        return;
    }
    if ((uint32_t)sub_14084ac90(a3) == 0) {
        if ((this->f0x828_32 & 0x100) == 0 || (this->f0x90_8 & 0x40) == 0) {
            if (this->f0x440_32 == 0) {
                return;
            }
            if (this->f0x480_32 == 0) {
                return;
            }
            sub_1402d2e70(local_578, (void *)this + 2092);
            *(uint64_u *)local_588 = 0;
            v1 = *(uint64_u *)(a3->f0x10_64 + 40);
            *(uint64_u *)&local_588[8] = v1 & 0x1000;
            v2 = *(uint128_u *)local_588;
            if (((uint64_t)v2 | (uint64_t)v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
                *(uint64_u *)local_588 = 0;
                *(uint64_u *)&local_588[8] = v1 & 0x80;
                v3 = *(uint128_u *)local_588;
                if (((uint64_t)v3 | (uint64_t)v_shuffle8x16(v3, v3, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) goto L_140634c3e;
                v4 = (void *)this + 2096;
            } else {
                v4 = (void *)this + 2100;
            }
            sub_1402d2e70(local_588, v4);
            *(uint128_u *)local_578 = *(uint128_u *)local_588;
        L_140634c3e:
            v5 = this->f0x90_32;
            if (*(uint32_u *)&g_1423b8e00 == 0) {
                v6 = 1;
            } else {
                *(uint64_u *)local_588 = 0;
                *(uint64_u *)&local_588[8] = *(uint32_u *)(a3->f0x10_64 + 40) & 0x800000;
                v7 = *(uint128_u *)local_588;
                if (((uint64_t)v7 | (uint64_t)v_shuffle8x16(v7, v7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
                    v6 = 1;
                } else if (((uint8_t)v5 & 0x40) == 0) {
                    v6 = 0;
                } else {
                    v6 = 1;
                }
            }
            v8 = (struct s_14083e250_0 *)sub_14083e250(local_568, a3, sub_140847590(local_588, local_578, v6, (v5 >> 7) & 1));
            v9 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 680);
            v10 = this->f0x90_32;
            class_141b98500__ctor((struct class_141b98500 *)&local_558, VCALL(v9, 97)(v9, (v10 >> 6) & 1, (v10 >> 7) & 1) /* likely */, v8);
            sub_140411410(local_338);
            v11 = local_278;
            v12 = (v11 != 0 ? 0 : (uint64_t)local_338) | v11;
            *(ptr_u *)(v12 + 128) = (void *)this + 1032;
            local_220 = (uint64_t)this + 232;
            local_218 = (uint64_t)&local_558;
            *(uint128_u *)v12 = *(uint128_u *)&this->f0x20_32;
            *(uint128_u *)(v12 + 16) = *(uint128_u *)&this->f0x30_32;
            *(uint128_u *)(v12 + 32) = *(uint128_u *)&this->f0x40_32;
            *(uint128_u *)(v12 + 48) = *(uint128_u *)&this->f0x50_32;
            *(uint128_u *)(v12 + 64) = sub_140375a70(0, *(uint128_u *)&this->f0x30_32, *(uint128_u *)&this->f0x40_32, *(uint128_u *)&this->f0x50_32);
            *(uint128_u *)(v12 + 80) = __clobbered_xmm1;
            *(uint128_u *)(v12 + 96) = __clobbered_xmm2;
            *(uint128_u *)(v12 + 112) = __clobbered_xmm3;
            *(uint32_u *)(v12 + 136) = 0;
            *(uint32_u *)(v12 + 140) = this->f0x440_32;
            *(uint32_u *)(v12 + 148) = 0;
            *(uint32_u *)(v12 + 152) = this->f0x480_32 - 1;
            v13 = (local_250 & 0xfffff857) | 0x40;
            if ((this->f0x90_8 & 0x40) != 0) {
                v14 = 0x8000;
            } else if ((this->f0x828_8 & 4) == 0) {
                v14 = 0x4000;
            } else {
                v14 = 0x8000;
            }
            local_250 = (v13 & 0xffbe3fff) | v14;
            local_210 = 0;
            VCALL(a2, 10)(a2, local_338) /* likely */;
            local_268 = 0;
            v15 = local_278;
            if (v15 != 0) {
                sub_140324820(v15) /* likely */;
                local_278 = 0;
            }
            local_558 = (uint64_t)&g_141b984c0;
            v16 = (uint64_t)local_548;
            sub_140468a00(v16);
            return;
        }
    }
    *(uint64_u *)local_588 = 0;
    v17 = *(uint64_u *)(a3->f0x10_64 + 40);
    *(uint64_u *)&local_588[8] = v17 & 0x200;
    v18 = *(uint128_u *)local_588;
    if (((uint64_t)v18 | (uint64_t)v_shuffle8x16(v18, v18, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
        if ((uint8_t)(this->f0x828_32 & 0x50) == 80) goto L_b29;
    }
    *(uint64_u *)local_588 = 0;
    *(uint64_u *)&local_588[8] = v17 & 0x400;
    v19 = *(uint128_u *)local_588;
    if (((uint64_t)v19 | (uint64_t)v_shuffle8x16(v19, v19, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
        if ((uint8_t)(this->f0x828_32 & 0x30) == 48) goto L_b29;
    }
    *(uint64_u *)local_588 = 0;
    *(uint64_u *)&local_588[8] = v17 & 0x800;
    v20 = *(uint128_u *)local_588;
    if (((uint64_t)(v20 | v_shuffle8x16(v20, v20, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0 || (int8_t)this->f0x828_8 >= 0) && ((this->f0x828_32 & 0x100) == 0 || (this->f0x90_8 & 0x40) == 0)) {
        return;
    }
L_b29:
    if ((int32_t)this->f0x4c0_32 < 1) {
        return;
    }
    if ((int32_t)this->f0x500_32 < 1) {
        return;
    }
    sub_1402d2e70(local_588, (void *)this + 2092);
    *(uint64_u *)local_578 = 0;
    v21 = *(uint64_u *)(a3->f0x10_64 + 40);
    *(uint64_u *)&local_578[8] = v21 & 0x1000;
    v22 = *(uint128_u *)local_578;
    if (((uint64_t)v22 | (uint64_t)v_shuffle8x16(v22, v22, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
        *(uint64_u *)local_578 = 0;
        *(uint64_u *)&local_578[8] = v21 & 0x80;
        v23 = *(uint128_u *)local_578;
        if (((uint64_t)v23 | (uint64_t)v_shuffle8x16(v23, v23, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) goto L_140634fb7;
        v24 = (void *)this + 2096;
    } else {
        v24 = (void *)this + 2100;
    }
    sub_1402d2e70(local_578, v24);
    *(uint128_u *)local_588 = *(uint128_u *)local_578;
L_140634fb7:
    v25 = (struct s_140634af0_32 *)a3->f0x10_64;
    *(uint64_u *)local_578 = *(uint64_u *)&g_142501d48 & v25->f0x20_64;
    *(uint64_u *)&local_578[8] = v25->f0x28_64 & *(uint64_u *)&g_142501d50;
    v26 = *(uint128_u *)local_578;
    v27 = *(ptr_u *)&g_1424fb810;
    if ((uint64_t)(v26 | v_shuffle8x16(v26, v26, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
        v28 = (void *)v27->f0x2f0_64;
    } else {
        v28 = (void *)v27->f0x2d8_64;
    }
    v29 = (struct s_14083e250_0 *)sub_14083e250(local_568, a3, local_588);
    v30 = this->f0x90_32;
    class_141b98500__ctor((struct class_141b98500 *)&local_448, VCALL(v28, 97)(v28, (v30 >> 6) & 1, (v30 >> 7) & 1) /* likely */, v29);
    sub_140411410(local_1f8);
    v31 = local_138;
    v32 = (v31 != 0 ? 0 : (uint64_t)local_1f8) | v31;
    *(ptr_u *)(v32 + 128) = (void *)this + 1224;
    local_e0 = (uint64_t)this + 1288;
    local_d8 = (uint64_t)&local_448;
    *(uint128_u *)v32 = *(uint128_u *)&this->f0x20_32;
    *(uint128_u *)(v32 + 16) = *(uint128_u *)&this->f0x30_32;
    *(uint128_u *)(v32 + 32) = *(uint128_u *)&this->f0x40_32;
    *(uint128_u *)(v32 + 48) = *(uint128_u *)&this->f0x50_32;
    *(uint128_u *)(v32 + 64) = sub_140375a70(0, *(uint128_u *)&this->f0x30_32, *(uint128_u *)&this->f0x40_32, *(uint128_u *)&this->f0x50_32);
    *(uint128_u *)(v32 + 80) = __clobbered_xmm1;
    *(uint128_u *)(v32 + 96) = __clobbered_xmm2;
    *(uint128_u *)(v32 + 112) = __clobbered_xmm3;
    *(uint32_u *)(v32 + 136) = 0;
    *(uint32_u *)(v32 + 140) = (int32_t)this->f0x500_32 / 3;
    *(uint32_u *)(v32 + 148) = 0;
    *(uint32_u *)(v32 + 152) = this->f0x4c0_32 - 1;
    v33 = this->f0x28_f32;
    v34 = this->f0x38_f32;
    v35 = this->f0x2c_f32;
    v36 = v33 * this->f0x3c_f32 - v35 * v34;
    v37 = this->f0x4c_f32;
    v38 = this->f0x48_f32;
    v39 = v37 * v33 - v38 * v35;
    v40 = v37 * v34 - v38 * this->f0x3c_f32;
    v41 = this->f0x5c_f32;
    v42 = this->f0x58_f32;
    v43 = v41 * v33 - v42 * v35;
    v44 = v41 * v34 - v42 * this->f0x3c_f32;
    v45 = v41 * v38 - v42 * v37;
    v46 = this->f0x34_f32;
    v47 = this->f0x44_f32;
    v48 = this->f0x54_f32;
    v49 = this->f0x24_f32;
    local_110 = (0.0f > (v45 * v46 - v44 * v47 + v40 * v48) * this->f0x20_f32 - (v45 * v49 - v43 * v47 + v39 * v48) * this->f0x30_f32 + (v44 * v49 - v43 * v46 + v36 * v48) * this->f0x40_f32 - (v40 * v49 - v39 * v46 + v36 * v47) * this->f0x50_f32 ? (uint32_t)0x4002 : 0x4000) | (local_110 & 0xffbe781d);
    local_d0 = 0;
    VCALL(a2, 10)(a2, local_1f8, v48, v49) /* likely */;
    local_128 = 0;
    v50 = local_138;
    if (v50 != 0) {
        sub_140324820(v50) /* likely */;
        local_138 = 0;
    }
    local_448 = (uint64_t)&g_141b984c0;
    v16 = (uint64_t)local_438;
    sub_140468a00(v16);
    return;
}
