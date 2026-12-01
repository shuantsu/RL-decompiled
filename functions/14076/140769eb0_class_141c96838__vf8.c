/* class_141c96838::vf8 @ 0x140769eb0
 * name: class_141c96838::vf8 (vtable); C name class_141c96838__vf8
 * 730 bytes, 12 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140769f30 sub_140411410
 *   0x140769f6c (indirect)
 *   0x140769f82 (indirect)
 *   0x140769fe6 sub_140375a70
 *   0x14076a088 sub_140434c20
 *   0x14076a099 (indirect)
 *   0x14076a0a7 (indirect)
 *   0x14076a0d2 (indirect)
 *   0x14076a0e0 (indirect)
 *   0x14076a0ee (indirect)
 *   0x14076a0fc (indirect)
 *   0x14076a14c (indirect)
 *   0x14076a163 sub_140324820
 *   0x14076a173 __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * class: class_141c96838 (slot 8, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 8 of 0x141c96838 vtable_141c96838 [code]
 * interface:
 *   signature: void class_141c96838__vf8(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c96838; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0xe8_64, f0xf0_64, f0xf8_32, f0x118_32 */

struct s_140769eb0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140769eb0_32 * */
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
_Static_assert(sizeof(struct s_140769eb0_2) == 457, "");

struct s_140769eb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[80];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[8];
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[160];
    uint8_t f0x158_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140769eb0_32) == 345, "");

// 0x140769eb0 class_141c96838__vf8 (730 bytes)
// likely: that there is no result (heuristic)
void class_141c96838__vf8(struct class_141c96838 *this, void *a2, struct s_140769eb0_2 *a3)
{
    struct s_140769eb0_32 *v1;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17;
    uint64_t v3, v19;
    uint128_t v9;
    int32_t v18;
    uint32_t local_228;
    uint32_t local_224;
    uint8_t local_218[16];
    uint8_t local_208[64];
    uint8_t local_1c8[12];
    uint8_t local_1bc[12];
    uint8_t local_1b0[12];
    uint8_t local_1a4[28];
    uint8_t local_188[192];
    uint64_t local_c8;
    uint64_t local_b8;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    if ((this->f0x90_32 & 0x200) != 0) {
        return;
    }
    if (((uint8_t)this->f0x118_32 & 5) != 1 && (a3->f0x1c8_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_140769eb0_32 *)a3->f0x8_64;
    if (v1->f0x50_64 == 0) {
        return;
    }
    if (v1->f0xa8_32 == 0) {
        return;
    }
    v2 = (void *)a3 + 16;
    sub_140411410(local_188);
    v3 = local_c8;
    v4 = (void *)((v3 != 0 ? 0 : (uint64_t)local_188) | v3);
    *(uint64_u *)(v4 + 128) = (v1->f0x158_8 & 2) == 0 ? 0 : (uint64_t)v1 + 96;
    v5 = (void *)v1->f0x50_64;
    local_70 = VCALL(v5, 1)(v5) /* likely */;
    v6 = (void *)a3->f0x18_64;
    local_68 = VCALL(v6, 97)(v6, 0, 0) /* likely */;
    v7 = (void *)this->f0xe8_64;
    *(uint128_u *)v4 = *(uint128_u *)(v7 + 208);
    *(uint128_u *)(v4 + 16) = *(uint128_u *)(v7 + 224);
    *(uint128_u *)(v4 + 32) = *(uint128_u *)(v7 + 240);
    *(uint128_u *)(v4 + 48) = *(uint128_u *)(v7 + 256);
    v8 = (void *)this->f0xe8_64;
    v9 = sub_140375a70(0, *(uint128_u *)(v8 + 224), *(uint128_u *)(v8 + 240), *(uint128_u *)(v8 + 256));
    v10 = v4 + 64;
    *(uint128_u *)v10 = v9;
    *(uint128_u *)(v4 + 80) = __clobbered_xmm1;
    *(uint128_u *)(v4 + 96) = __clobbered_xmm2;
    *(uint128_u *)(v4 + 112) = __clobbered_xmm3;
    *(uint32_u *)(v4 + 136) = 0;
    *(uint32_u *)(v4 + 140) = v1->f0xa8_32;
    *(uint32_u *)(v4 + 148) = 0;
    *(uint32_u *)(v4 + 152) = v1->f0x48_32 - 1;
    local_a8 = a3->f0xcc_32;
    local_a4 = a3->f0xd0_32;
    local_60 = 0;
    local_a0 = (((this->f0x90_32 & 0x3800) | 0x8000) << 3) | (local_a0 & 0xffbe3817);
    local_98 = (uint64_t)v2;
    sub_140434c20(local_218, v2, v4, v10);
    v11 = (void *)v1->f0x50_64;
    VCALL(v11, 2)(v11, local_208, v4, v10) /* likely */;
    v12 = (void *)v1->f0x50_64;
    VCALL(v12, 3)(v12, local_1c8) /* likely */;
    v13 = (void *)v1->f0x50_64;
    v14 = *(ptr_u *)v13;
    local_228 = a3->f0xbc_32;
    local_224 = a3->f0xc0_32;
    VTCALL(v14, 4)(v13, &local_228) /* likely */;
    v15 = (void *)v1->f0x50_64;
    VCALL(v15, 5)(v15, local_1b0) /* likely */;
    v16 = (void *)v1->f0x50_64;
    VCALL(v16, 6)(v16, local_1bc) /* likely */;
    v17 = (void *)v1->f0x50_64;
    VCALL(v17, 7)(v17, local_1a4) /* likely */;
    local_90 = 0;
    if ((a3->f0x1c4_32 & 0x100) != 0) {
        v18 = v1->f0xb4_32;
        if (v18 >= 0 && v18 < (int32_t)this->f0xf8_32) {
            local_90 = ((int64_t)v18 << 6) + this->f0xf0_64;
        }
    }
    VCALL(a2, 1)(a2, local_188, 0.0, 3.4028235e38f) /* likely */;
    local_b8 = 0;
    v19 = local_c8;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
    }
    return;
}
