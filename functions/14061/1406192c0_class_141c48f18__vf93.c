/* class_141c48f18::vf93 @ 0x1406192c0
 * name: class_141c48f18::vf93 (vtable); C name class_141c48f18__vf93
 * 334 bytes, 9 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406192fe sub_140324c10
 *   0x14061931e memcpy (import)
 *   0x140619373 sub_140398300
 *   0x140619388 sub_1402d5010
 *   0x14061939d sub_140324820
 *   0x1406193c9 sub_1402d7bd0
 *   0x1406193e6 sub_140324c10
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c3f400 u"Modulator"
 *   0x141c3f418 u" %g %g %g %g"
 * class: class_141c48f18 (slot 93, overrides class_141c45fe0::vf93) [likely]
 * vtable slots:
 *   slot 93 of 0x141c48f18 vtable_141c48f18 [code]
 * interface:
 *   signature: i64@rax class_141c48f18__vf93(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406192c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406192c0_1) == 16, "");

struct class_141c48f18; /* likely: a class, its layout is in types.h; fields used here: f0x78_32, f0x7c_32, f0x80_32, f0x84_32 */

// 0x1406192c0 class_141c48f18__vf93 (334 bytes)
// likely: the result (heuristic)
struct s_1406192c0_1 *class_141c48f18__vf93(struct class_141c48f18 *this, struct s_1406192c0_1 *a2)
{
    uint64_t v1, v3, v7, v8;
    int32_t v2, v4, v5, v6;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_28 = 0;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 10;
    a2->f0xc_32 = 10;
    v1 = sub_140324c10(0, 20, 8) /* likely */;
    a2->f0x0_64 = v1;
    v2 = a2->f0x8_32;
    if (v2 != 0) {
        memcpy(v1, u"Modulator", (int64_t)v2 << 1) /* likely */;
    }
    sub_140398300(&local_20, u" %g %g %g %g", (uint64_t)v_fconvert32to64x2((uint64_t)this->f0x80_32), (uint64_t)v_fconvert32to64x2((uint64_t)this->f0x84_32), (uint64_t)v_fconvert32to64x2((uint64_t)this->f0x78_32), (uint64_t)v_fconvert32to64x2((uint64_t)this->f0x7c_32), 1) /* likely */;
    local_28 = 3;
    sub_1402d5010(a2, &local_20);
    local_18 = 0;
    v3 = local_20;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    v4 = a2->f0x8_32;
    v5 = -(int32_t)(v4 != 0) + (v4 + 2);
    a2->f0x8_32 = v5;
    v6 = a2->f0xc_32;
    if (v5 > v6) {
        v7 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 2);
        a2->f0xc_32 = v7;
        v8 = a2->f0x0_64;
        if (v8 != 0 || (int32_t)v7 >= 1) {
            a2->f0x0_64 = sub_140324c10(v8, (uint32_t)(v7 << 1), 8) /* likely */;
        }
    }
    *(uint32_u *)(a2->f0x0_64 + ((int64_t)(v4 == 0 ? v4 : v4 - 1) << 1)) = 47;
    return a2;
}
