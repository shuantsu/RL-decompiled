/* class_141c36d18::vf114 @ 0x1405f2440
 * name: class_141c36d18::vf114 (vtable); C name class_141c36d18__vf114
 * 221 bytes, 9 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f2499 sub_1403c4d50
 *   0x1405f24cb sub_140398300
 *   0x1405f24e4 sub_140324820
 *   0x1405f250a sub_140398300
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141c2e5d8 u"%3.2f %s"
 *   0x141c2e5f0 u"%3.2f"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141c36d18 (slot 114, overrides sub_1402d8ac0; also inherited by 10 classes) [likely]
 * vtable slots:
 *   slot 114 of 0x141c36d18 vtable_141c36d18 [code]
 *   slot 114 of 0x141c37118 vtable_141c37118 [code]
 *   slot 114 of 0x141c37518 vtable_141c37518 [code]
 *   slot 114 of 0x141c37918 vtable_141c37918 [code]
 *   slot 114 of 0x141c37d18 vtable_141c37d18 [code]
 *   slot 114 of 0x141c38520 vtable_141c38520 [code]
 *   slot 114 of 0x141e78130 vtable_141e78130 [code]
 *   slot 114 of 0x141e78538 vtable_141e78538 [code]
 *   slot 114 of 0x141e78940 vtable_141e78940 [code]
 *   slot 114 of 0x141e78d48 vtable_141e78d48 [code]
 *   slot 114 of 0x141e9be50 vtable_141e9be50 [code]
 * interface:
 *   signature: i64@rax class_141c36d18__vf114(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

struct class_141c36d18; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x138_32, f0x164_32 */

struct s_1405f2440_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f2440_32) == 12, "");

// 0x1405f2440 class_141c36d18__vf114 (221 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141c36d18__vf114(struct class_141c36d18 *this, struct s_140398300_0 *a2)
{
    float v1, v3;
    int32_t v2, v4;
    struct s_1405f2440_32 *v5;
    uint64_t v6, v7;
    uint64_t local_20;
    uint64_t local_18;

    v1 = this->f0x164_f32;
    v2 = this->f0x138_32;
    v3 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v2 - 1))) * v1;
    v4 = (int32_t)f32_to_i32_nearest(v3 + v3 + 0.5f) >> 1;
    if (v2 < 1 || v4 >= v2) {
        sub_140398300(a2, u"%3.2f", (uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v1))) /* likely */;
        return a2;
    }
    v5 = (struct s_1405f2440_32 *)sub_1403c4d50(((int64_t)v4 << 5) + this->f0x130_64, &local_20);
    if (v5->f0x8_32 == 0) {
        v6 = (uint64_t)&g_141a682c0;
    } else {
        v6 = v5->f0x0_64;
    }
    sub_140398300(a2, u"%3.2f %s", (uint64_t)v_fconvert32to64x2((uint64_t)this->f0x164_32), v6) /* likely */;
    local_18 = 0;
    v7 = local_20;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    return a2;
}
