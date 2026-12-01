/* class_141b9cd78::vf8 @ 0x1409370d0
 * name: class_141b9cd78::vf8 (vtable); C name class_141b9cd78__vf8
 * 919 bytes, 17 blocks, 210 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140937171 sub_140411410
 *   0x1409371ab (indirect)
 *   0x1409371c2 (indirect)
 *   0x1409371e2 (indirect)
 *   0x1409371ee sub_140417690
 *   0x14093722a sub_140375a70
 *   0x140937318 sub_140375a70
 *   0x140937346 sub_140434c20
 *   0x140937356 (indirect)
 *   0x140937364 (indirect)
 *   0x140937393 (indirect)
 *   0x1409373a1 (indirect)
 *   0x1409373af (indirect)
 *   0x1409373bd (indirect)
 *   0x1409373db sub_140937bb0
 *   0x140937416 (indirect)
 *   0x14093742d sub_140324820
 *   0x14093743d __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * class: class_141b9cd78 (slot 8, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 8 of 0x141b9cd78 vtable_141b9cd78 [code]
 *   slot 8 of 0x141b9ff60 vtable_141b9ff60 [code]
 *   slot 8 of 0x141ba6ed0 vtable_141ba6ed0 [code]
 *   slot 8 of 0x141bad690 vtable_141bad690 [code]
 *   slot 8 of 0x141c01a28 vtable_141c01a28 [code]
 *   slot 8 of 0x141c7cda0 vtable_141c7cda0 [code]
 *   slot 8 of 0x141c7ceb0 vtable_141c7ceb0 [code]
 *   slot 8 of 0x141c7cfc0 vtable_141c7cfc0 [code]
 * interface:
 *   signature: void class_141b9cd78__vf8(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409370d0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1409370d0_32 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[156];
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[8];
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[240];
    uint32_t f0x1c4_32;
    uint8_t f0x1c8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409370d0_2) == 457, "");

struct class_141b9cd78; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0xe8_64, f0xf0_32, f0x100_64, f0x154_8, f0x158_32 */

struct s_1409370d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64;
    uint8_t _pad_0x60[72];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[172];
    uint8_t f0x158_8;
    uint8_t _pad_0x159[31];
    uint32_t f0x178_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409370d0_32) == 380, "");

struct s_140417690_0; /* likely: accessed elsewhere (types.h) */

struct s_1409370d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409370d0_33) == 104, "");

struct s_1409370d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409370d0_34) == 236, "");

// 0x1409370d0 class_141b9cd78__vf8 (919 bytes)
// likely: that there is no result (heuristic)
void class_141b9cd78__vf8(struct class_141b9cd78 *this, void *a2, struct s_1409370d0_2 *a3)
{
    uint16_t v1;
    struct s_1409370d0_32 *v2;
    void *v3, *v6, *v7, *v10, *v11, *v12, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22;
    uint64_t v4, v5, v24;
    struct s_140417690_0 *v8;
    uint128_t v9;
    struct s_1409370d0_34 *v13;
    uint32_t v14;
    int32_t v23;
    uint32_t local_288;
    uint32_t local_284;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_238[16];
    uint8_t local_228[64];
    uint8_t local_1e8[12];
    uint8_t local_1dc[12];
    uint8_t local_1d0[12];
    uint8_t local_1c4[28];
    uint8_t local_1a8[192];
    uint64_t local_e8;
    uint64_t local_d8;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;

    v1 = this->f0x90_32;
    if ((v1 >> 9) & 1) {
        return;
    }
    if (((uint8_t)v1 & 0x20) != 0 && (this->f0x154_8 & 0x20) == 0) {
        return;
    }
    if (((uint8_t)this->f0x158_32 & 5) != 1 && (a3->f0x1c8_8 & 1) == 0) {
        return;
    }
    v2 = (struct s_1409370d0_32 *)a3->f0x8_64;
    if (v2->f0x50_64 == 0) {
        return;
    }
    if (v2->f0xa8_32 == 0) {
        return;
    }
    v3 = (void *)a3 + 16;
    sub_140411410(local_1a8);
    v4 = local_e8;
    v5 = (v4 != 0 ? 0 : (uint64_t)local_1a8) | v4;
    *(uint64_u *)(v5 + 128) = (v2->f0x158_8 & 2) == 0 ? 0 : (uint64_t)v2 + 96;
    v6 = (void *)v2->f0x50_64;
    local_90 = VCALL(v6, 1)(v6) /* likely */;
    v7 = (void *)a3->f0x18_64;
    local_88 = VCALL(v7, 97)(v7, 0, 0) /* likely */;
    local_b8 = (uint64_t)v3;
    v8 = (struct s_140417690_0 *)this->vt->vf27(this, v2->f0x178_32) /* likely */;
    v9 = sub_140417690(v8);
    *(uint128_u *)v5 = *(uint128_u *)v8;
    v10 = (void *)v8 + 16;
    *(uint128_u *)(v5 + 16) = *(uint128_u *)v10;
    v11 = (void *)v8 + 32;
    *(uint128_u *)(v5 + 32) = *(uint128_u *)v11;
    v12 = (void *)v8 + 48;
    *(uint128_u *)(v5 + 48) = *(uint128_u *)v12;
    *(uint128_u *)(v5 + 64) = sub_140375a70(0, *(uint128_u *)v10, *(uint128_u *)v11, *(uint128_u *)v12);
    *(uint128_u *)(v5 + 80) = __clobbered_xmm1;
    *(uint128_u *)(v5 + 96) = __clobbered_xmm2;
    *(uint128_u *)(v5 + 112) = __clobbered_xmm3;
    *(uint32_u *)(v5 + 136) = 0;
    *(uint32_u *)(v5 + 140) = v2->f0xa8_32;
    v13 = *(ptr_u *)*(uint64_u *)(this->f0x100_64 + 96);
    *(uint32_u *)(v5 + 148) = 0;
    if (v2->f0x58_64 == 0) {
        v14 = v2->f0x48_32;
    } else {
        v14 = v13->f0xe8_32;
    }
    *(uint32_u *)(v5 + 152) = v14 - 1;
    local_c8 = a3->f0xcc_32;
    local_c4 = a3->f0xd0_32;
    local_c0 = (((0.0f > as_f32((uint32_t)v9) ? (uint32_t)2 : 0) | (local_c0 & 0xfffffff5)) & 0xffbe381f) | (((this->f0x90_32 & 0x3800) | 0x8000) << 3);
    local_80 = 0;
    v15 = (void *)a3 + 384;
    local_278 = sub_140375a70(0, *(uint128_u *)((void *)a3 + 400), *(uint128_u *)((void *)a3 + 416), *(uint128_u *)((void *)a3 + 432));
    local_268 = __clobbered_xmm1;
    local_258 = __clobbered_xmm2;
    local_248 = __clobbered_xmm3;
    sub_140434c20(local_238, v3, v15, &local_278);
    v16 = (void *)v2->f0x50_64;
    VCALL(v16, 2)(v16, local_228, v15, &local_278) /* likely */;
    v17 = (void *)v2->f0x50_64;
    VCALL(v17, 3)(v17, local_1e8) /* likely */;
    v18 = (void *)v2->f0x50_64;
    v19 = *(ptr_u *)v18;
    local_288 = a3->f0xbc_32;
    local_284 = a3->f0xc0_32;
    VTCALL(v19, 4)(v18, &local_288) /* likely */;
    v20 = (void *)v2->f0x50_64;
    VCALL(v20, 5)(v20, local_1d0) /* likely */;
    v21 = (void *)v2->f0x50_64;
    VCALL(v21, 6)(v21, local_1dc) /* likely */;
    v22 = (void *)v2->f0x50_64;
    VCALL(v22, 7)(v22, local_1c4) /* likely */;
    local_b0 = 0;
    if ((a3->f0x1c4_32 & 0x100) != 0) {
        v23 = (uint32_t)sub_140937bb0(this, a3->f0x0_64);
        if (v23 >= 0 && v23 < (int32_t)this->f0xf0_32) {
            local_b0 = *(uint64_u *)(this->f0xe8_64 + ((int64_t)v23 << 3));
        }
    }
    VCALL(a2, 1)(a2, local_1a8, 0.0, 3.4028235e38f) /* likely */;
    local_d8 = 0;
    v24 = local_e8;
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
    }
    return;
}
