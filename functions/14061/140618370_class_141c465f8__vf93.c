/* class_141c465f8::vf93 @ 0x140618370
 * name: class_141c465f8::vf93 (vtable); C name class_141c465f8__vf93
 * 540 bytes, 15 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cb1b0
 * calls:
 *   0x1406183b3 sub_140324c10
 *   0x1406183d3 memcpy (import)
 *   0x140618413 sub_140398300
 *   0x140618429 sub_1402d5010
 *   0x14061843e sub_140324820
 *   0x140618476 sub_140398300
 *   0x14061848a sub_1402d5010
 *   0x14061849f sub_140324820
 *   0x1406184be sub_1402d50b0
 *   0x1406184ed sub_140398300
 *   0x140618501 sub_1402d5010
 *   0x140618516 sub_140324820
 *   0x140618542 sub_1402d7bd0
 *   0x14061855f sub_140324c10
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c3f298 u"Attenuation"
 *   0x141c3f2b0 u" Vol %g %g"
 *   0x141c3f2c8 u" Lpf %g %g"
 *   0x141c3f2e0 u" Spat"
 *   0x141c3f2f0 u" %d %d %g"
 * globals:
 *   0x141c3f2ec g_141c3f2ec addr
 * class: class_141c465f8 (slot 93, overrides class_141c45fe0::vf93) [likely]
 * vtable slots:
 *   slot 93 of 0x141c465f8 vtable_141c465f8 [code]
 * interface:
 *   signature: i64@rax class_141c465f8__vf93(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140618370_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140618370_1) == 16, "");

struct class_141c465f8; /* likely: a class, its layout is in types.h; fields used here: f0x78_8, f0x7c_32, f0x84_8, f0x85_8, f0x88_32, f0x8c_32, f0x90_32, f0x94_32 */

// 0x140618370 class_141c465f8__vf93 (540 bytes)
// likely: the result (heuristic)
struct s_140618370_1 *class_141c465f8__vf93(struct class_141c465f8 *this, struct s_140618370_1 *a2)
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
    a2->f0x8_32 = 12;
    a2->f0xc_32 = 12;
    v1 = sub_140324c10(0, 24, 8) /* likely */;
    a2->f0x0_64 = v1;
    v2 = a2->f0x8_32;
    if (v2 != 0) {
        memcpy(v1, u"Attenuation", (int64_t)v2 << 1) /* likely */;
    }
    local_28 = 1;
    if ((this->f0x78_8 & 1) == 0) {
        v3 = 1;
    } else {
        sub_140398300(&local_20, u" Vol %g %g", (uint64_t)v_fconvert32to64x2((uint64_t)this->f0x88_32), (uint64_t)v_fconvert32to64x2((uint64_t)this->f0x8c_32)) /* likely */;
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
        sub_140398300(&local_20, u" Lpf %g %g", (uint64_t)v_fconvert32to64x2((uint64_t)this->f0x90_32), (uint64_t)v_fconvert32to64x2((uint64_t)this->f0x94_32)) /* likely */;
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
    sub_1402d50b0(a2, (this->f0x78_8 & 2) != 0 ? (uint64_t)u" Spat" : (uint64_t)&g_141c3f2ec);
    sub_140398300(&local_20, u" %d %d %g", this->f0x84_8, this->f0x85_8, (uint64_t)v_fconvert32to64x2((uint64_t)this->f0x7c_32)) /* likely */;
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
