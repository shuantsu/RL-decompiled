/* class_141f23340::vf37 @ 0x14109b110
 * name: class_141f23340::vf37 (vtable); C name class_141f23340__vf37
 * 479 bytes, 20 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109b154 sub_141022d50
 *   0x14109b218 sub_140fea5b0
 *   0x14109b25b sub_141023040
 *   0x14109b28a sub_140fee710
 *   0x14109b2b5 sub_141023040
 * structure: 13 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c40 g_142517c40 read 8
 * class: class_141f23340 (slot 37, overrides _purecall) [likely]
 * vtable slots:
 *   slot 37 of 0x141f23340 vtable_141f23340 [code]
 * interface:
 *   signature: i32@rax class_141f23340__vf37(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23340; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64, f0xe8_32, f0x108_64, f0x110_32 */

struct s_141022d50_0; /* likely: accessed elsewhere (types.h) */

struct s_140fea720_0; /* likely: accessed elsewhere (types.h) */

// 0x14109b110 class_141f23340__vf37 (479 bytes)
// likely: the result (heuristic)
int32_t class_141f23340__vf37(struct class_141f23340 *this)
{
    uint64_t v1, v3, v5, v12;
    uint32_t v2, v6, v10;
    void *v4, *v11;
    struct s_140fea720_0 *v7;
    uint128_t v8, v9;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = this->f0xe0_64;
    if (v1 == ((uint64_t)this->f0xe8_32 << 4) + v1) {
        v2 = 1;
    } else {
        do {
            v3 = sub_141022d50(*(uint64_u *)(v1 + 8));
            v2 = v3;
            if ((uint32_t)v3 == 1) goto continue_14109b164;
            v4 = (void *)this->f0xe0_64;
            if ((uint64_t)v4 == v1) {
                return v3;
            }
            do {
                sub_141023040(*(uint64_u *)(v4 + 8));
                v4 = v4 + 16;
            } while ((uint64_t)v4 != v1);
            return (uint64_t)v2;
        continue_14109b164:
            v1 = v1 + 16;
        } while (v1 != ((uint64_t)this->f0xe8_32 << 4) + this->f0xe0_64);
    }
    v5 = this->f0x108_64;
    if (v5 == (uint64_t)this->f0x110_32 * 28 + v5) {
        return (uint64_t)v2;
    }
    do {
        v6 = *(uint32_u *)(v5 + 8);
        if (v6 == 0) goto continue_b8;
        v7 = *(ptr_u *)&g_142517c40;
        *(uint64_u *)local_a8 = 2;
        *(uint32_u *)&local_a8[8] = 0;
        local_58 = *(uint128_u *)local_a8;
        *(uint64_u *)local_98 = 0;
        *(uint8_t *)&local_98[8] = 0;
        local_48 = *(uint128_u *)local_98;
        *(uint64_u *)&local_88[8] = 0;
        *(uint64_u *)local_88 = 0;
        local_38 = *(uint128_u *)local_88;
        v8 = local_68;
        *(uint32_u *)local_78 = 0;
        v9 = *(uint128_u *)local_78;
        local_18 = v8;
        local_28 = v9;
        v10 = (uint32_t)sub_140fea5b0(v7, &local_58, v6);
        if (v10 == 1) {
            v2 = v10;
            goto continue_b8;
        }
        v11 = (void *)this->f0x108_64;
        while ((uint64_t)v11 != v5) {
            sub_140fee710(*(uint64_u *)&g_142517c40, *(uint32_u *)(v11 + 8));
            v11 = v11 + 28;
        }
        v12 = this->f0xe0_64;
        if (v12 == ((uint64_t)this->f0xe8_32 << 4) + v12) {
            v2 = v10;
            return (uint64_t)v2;
        }
        for (;;) {
            sub_141023040(*(uint64_u *)(v12 + 8));
            v12 = v12 + 16;
            if (v12 == ((uint64_t)this->f0xe8_32 << 4) + this->f0xe0_64) {
                v2 = v10;
                return (uint64_t)v2;
            }
        }
    continue_b8:
        v5 = v5 + 28;
    } while (v5 != (uint64_t)this->f0x110_32 * 28 + this->f0x108_64);
    return (uint64_t)v2;
}
