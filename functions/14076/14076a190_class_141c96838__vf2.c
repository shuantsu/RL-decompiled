/* class_141c96838::vf2 @ 0x14076a190
 * name: class_141c96838::vf2 (vtable); C name class_141c96838__vf2
 * 589 bytes, 8 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14076a2aa (indirect)
 *   0x14076a31b sub_140375a70
 *   0x14076a37e (indirect)
 *   0x14076a391 sub_140324820
 *   0x14076a3b5 __security_check_cookie
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * class: class_141c96838 (slot 2, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 2 of 0x141c96838 vtable_141c96838 [code]
 * interface:
 *   signature: void class_141c96838__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c96838; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0xe8_64, f0xf0_64, f0xf8_32 */

struct s_14076a190_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64;
    uint8_t _pad_0x260[24];
    uint64_t f0x278_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076a190_32) == 640, "");

struct s_14076a190_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076a190_33) == 96, "");

// 0x14076a190 class_141c96838__vf2 (589 bytes)
// likely: that there is no result (heuristic)
void class_141c96838__vf2(struct class_141c96838 *this, void *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v11;
    int32_t v4, v12;
    struct s_14076a190_33 *v5;
    void *v6, *v8, *v9, *v10;
    struct s_14076a190_32 *v7;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint64_t local_118;
    uint32_t local_110;
    uint8_t local_10c[8];
    uint32_t local_104;
    uint32_t local_100;
    uint128_t local_f8;
    uint64_t local_d8;
    uint8_t local_c8[8];
    uint64_t local_b8;
    uint32_t local_b0;
    uint8_t local_a8[16];
    uint64_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68;
    uint64_t local_60;

    v1 = this->f0x90_32;
    if ((v1 >> 9) & 1) {
        return;
    }
    if ((int32_t)this->f0xf8_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + *(uint64_u *)(this->f0xe8_64 + 632));
        if (v5->f0x54_32 == 0) goto continue_b6;
        local_d8 = 0;
        local_b8 = 0;
        local_b0 = (local_b0 & 0xff83c008) | 0x20008;
        *(uint128_u *)local_a8 = 0;
        local_98 = 0;
        *(uint128_u *)local_88 = 0;
        *(uint128_u *)local_78 = 0;
        local_68 = 255;
        local_60 = 0;
        *(uint32_u *)local_c8 = 1;
        *(uint32_u *)&local_c8[4] = 1;
        *(uint64_u *)local_10c = 0;
        local_f8 = 0;
        local_118 = v5->f0x48_64;
        *(uint64_u *)&local_88[8] = *(uint64_u *)(this->f0xe8_64 + 600) + 456;
        v6 = *(ptr_u *)(v3 + this->f0xf0_64 + 8);
        *(uint64_u *)local_78 = VCALL(v6, 97)(v6, 0, 0) /* likely */;
        *(uint64_u *)&local_a8[8] = ((int64_t)v4 << 6) + this->f0xf0_64;
        v7 = (struct s_14076a190_32 *)this->f0xe8_64;
        local_198 = *(uint128_u *)((void *)v7 + 208);
        v8 = (void *)v7 + 224;
        local_188 = *(uint128_u *)v8;
        v9 = (void *)v7 + 240;
        local_178 = *(uint128_u *)v9;
        v10 = (void *)v7 + 256;
        local_168 = *(uint128_u *)v10;
        local_158 = sub_140375a70(0, *(uint128_u *)v8, *(uint128_u *)v9, *(uint128_u *)v10);
        local_148 = __clobbered_xmm1;
        local_138 = __clobbered_xmm2;
        local_128 = __clobbered_xmm3;
        local_110 = v5->f0x50_32;
        *(uint32_u *)local_10c = v5->f0x54_32;
        local_104 = v5->f0x58_32;
        local_100 = v5->f0x5c_32;
        local_b0 = (((v1 >> 11) & 7) << 14) | (local_b0 & 0xffbe381f);
        *(uint64_u *)&local_78[8] = 0;
        VCALL(a2, 1)(a2, &local_198, 0.0, 3.4028235e38f) /* likely */;
        *(uint64_u *)local_c8 = 0;
        v11 = local_d8;
        if (v11 != 0) {
            sub_140324820(v11) /* likely */;
        }
    continue_b6:
        v12 = v4 + 1;
        v2 = v2 + 8;
        v3 = v3 + 64;
        v4 = v12;
    } while (v4 < (int32_t)this->f0xf8_32);
    return;
}
