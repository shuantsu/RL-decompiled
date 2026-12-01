/* class_141c471b8::vf93 @ 0x140618590
 * name: class_141c471b8::vf93 (vtable); C name class_141c471b8__vf93
 * 619 bytes, 15 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406185d3 sub_140324c10
 *   0x1406185f3 memcpy (import)
 *   0x140618655 sub_140398300
 *   0x14061866b sub_1402d5010
 *   0x140618680 sub_140324820
 *   0x1406186da sub_140398300
 *   0x1406186ee sub_1402d5010
 *   0x140618703 sub_140324820
 *   0x140618722 sub_1402d50b0
 *   0x14061875c sub_140398300
 *   0x140618770 sub_1402d5010
 *   0x140618785 sub_140324820
 *   0x1406187b1 sub_1402d7bd0
 *   0x1406187ce sub_140324c10
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c3fa58 u"Attenuation and Gain"
 *   0x141c3fa88 u" Vol %g %g %g %g"
 *   0x141c3fab0 u" Lpf %g %g %g %g"
 *   0x141c3fad8 u" Spat"
 *   0x141c3fae8 u" %d %d %d %g"
 * globals:
 *   0x141c3fae4 g_141c3fae4 addr
 * class: class_141c471b8 (slot 93, overrides class_141c45fe0::vf93) [likely]
 * vtable slots:
 *   slot 93 of 0x141c471b8 vtable_141c471b8 [code]
 * interface:
 *   signature: i64@rax class_141c471b8__vf93(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140618590_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140618590_1) == 16, "");

struct class_141c471b8; /* likely: a class, its layout is in types.h; fields used here: f0x78_8, f0x7c_32, f0x84_8, f0x85_8, f0x86_8, f0x88_32, f0x8c_32, f0x90_32, f0x94_32, f0x98_32, f0x9c_32, f0xa0_32, f0xa4_32 */

// 0x140618590 class_141c471b8__vf93 (619 bytes)
// likely: the result (heuristic)
struct s_140618590_1 *class_141c471b8__vf93(struct class_141c471b8 *this, struct s_140618590_1 *a2)
{
    uint64_t v1, v4, v6, v7, v11, v12;
    int32_t v2, v8, v9, v10;
    uint32_t v3, v5;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_28 = 0;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 21;
    a2->f0xc_32 = 21;
    v1 = sub_140324c10(0, 42, 8) /* likely */;
    a2->f0x0_64 = v1;
    v2 = a2->f0x8_32;
    if (v2 != 0) {
        memcpy(v1, u"Attenuation and Gain", (int64_t)v2 << 1) /* likely */;
    }
    if ((this->f0x78_8 & 1) == 0) {
        v3 = 1;
    } else {
        sub_140398300(&local_20, u" Vol %g %g %g %g", (uint64_t)v_fconvert32to64x2((uint64_t)this->f0x88_32), (uint64_t)v_fconvert32to64x2((uint64_t)this->f0x8c_32), (uint64_t)v_fconvert32to64x2((uint64_t)this->f0x90_32), (uint64_t)v_fconvert32to64x2((uint64_t)this->f0x94_32), 1) /* likely */;
        local_28 = 3;
        sub_1402d5010(a2, &local_20);
        local_18 = 0;
        v4 = local_20;
        if (v4 == 0) {
            v3 = 3;
        } else {
            sub_140324820(v4) /* likely */;
            v3 = 3;
        }
    }
    if ((this->f0x78_8 & 4) != 0) {
        sub_140398300(&local_20, u" Lpf %g %g %g %g", (uint64_t)v_fconvert32to64x2((uint64_t)this->f0x98_32), (uint64_t)v_fconvert32to64x2((uint64_t)this->f0x9c_32), (uint64_t)v_fconvert32to64x2((uint64_t)this->f0xa0_32), (uint64_t)v_fconvert32to64x2((uint64_t)this->f0xa4_32)) /* likely */;
        v5 = v3 | 4;
        local_28 = v5;
        sub_1402d5010(a2, &local_20);
        local_18 = 0;
        v6 = local_20;
        if (v6 == 0) {
            v3 = v5;
        } else {
            sub_140324820(v6) /* likely */;
            v3 = v5;
        }
    }
    sub_1402d50b0(a2, (this->f0x78_8 & 2) != 0 ? (uint64_t)u" Spat" : (uint64_t)&g_141c3fae4);
    sub_140398300(&local_20, u" %d %d %d %g", this->f0x84_8, this->f0x85_8, this->f0x86_8, (uint64_t)v_fconvert32to64x2((uint64_t)this->f0x7c_32)) /* likely */;
    local_28 = v3 | 8;
    sub_1402d5010(a2, &local_20);
    local_18 = 0;
    v7 = local_20;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    v8 = a2->f0x8_32;
    v9 = -(int32_t)(v8 != 0) + (v8 + 2);
    a2->f0x8_32 = v9;
    v10 = a2->f0xc_32;
    if (v9 > v10) {
        v11 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v10, 2);
        a2->f0xc_32 = v11;
        v12 = a2->f0x0_64;
        if (v12 != 0 || (int32_t)v11 >= 1) {
            a2->f0x0_64 = sub_140324c10(v12, (uint32_t)(v11 << 1), 8) /* likely */;
        }
    }
    *(uint32_u *)(a2->f0x0_64 + ((int64_t)(v8 == 0 ? v8 : v8 - 1) << 1)) = 47;
    return a2;
}
