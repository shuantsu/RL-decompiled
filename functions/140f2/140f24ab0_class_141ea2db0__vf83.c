/* class_141ea2db0::vf83 @ 0x140f24ab0
 * name: class_141ea2db0::vf83 (vtable); C name class_141ea2db0__vf83
 * 317 bytes, 16 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f24b0b sub_140f03710
 *   0x140f24b35 sub_140f10de0
 *   0x140f24b4e sub_140f10fc0
 *   0x140f24b65 sub_140f4a980
 *   0x140f24bae (indirect)
 *   0x140f24bd0 sub_140f26170
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x142515720 g_142515720 read 8
 * class: class_141ea2db0 (slot 83, overrides class_141ea2af0::vf83) [likely]
 * vtable slots:
 *   slot 83 of 0x141ea2db0 vtable_141ea2db0 [code]
 * interface:
 *   signature: i8@rax class_141ea2db0__vf83(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ea2db0; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x78_64, f0x168_32, f0x1c4_32, f0x1e0_64 */

struct s_140f24ab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_140f24ab0_33 * */
    uint8_t _pad_0x60[392];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f24ab0_32) == 492, "");

struct s_140f24ab0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    union { uint32_t f0x1d8_32; float f0x1d8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f24ab0_33) == 476, "");

struct s_140f24ab0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1968];
    union { uint32_t f0x7b0_32; float f0x7b0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f24ab0_34) == 1972, "");

struct s_140f24ab0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1192];
    uint64_t f0x4a8_64; /* struct s_140f03710_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f24ab0_35) == 1200, "");

struct s_140f03710_0; /* likely: accessed elsewhere (types.h) */

struct s_140f24ab0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f24ab0_37 * */
    uint8_t _pad_0x58[272];
    union { uint32_t f0x168_32; float f0x168_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f24ab0_36) == 364, "");

struct s_140f24ab0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f24ab0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f24ab0_37) == 136, "");

// 0x140f24ab0 class_141ea2db0__vf83 (317 bytes)
// likely: the result (heuristic)
int8_t class_141ea2db0__vf83(struct class_141ea2db0 *this)
{
    struct s_140f24ab0_32 *v1;
    float v2, v3;
    uint128_t v4;
    struct s_140f24ab0_36 *v5, *v6;
    uint64_t v7;
    struct s_140f24ab0_37 *v8;
    void *v9;
    uint32_t v10;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint32_t local_20;

    v1 = *(ptr_u *)&g_142515720;
    v2 = 1.0f / *(float_u *)(v1->f0x58_64 + 472) * as_f32((uint32_t)v_sitof32x4((uint128_t)v1->f0x1e8_32));
    v3 = *(float_u *)(this->f0x1e0_64 + 1968);
    if (!f32_unordered(v3, v2) && !f32_lessgreater(v3, v2)) {
        return 1;
    }
    sub_140f03710(*(uint64_u *)(this->f0x78_64 + 1192), 0, /*out xmm0*/ &v4);
    if (as_f32((uint32_t)v4) >= 0.0f && v2 - as_f32((uint32_t)v4) > 0.1f) {
        return 0;
    }
    if ((uint32_t)sub_140f10de0(this) != 0) {
        return 1;
    }
    if ((uint32_t)sub_140f10fc0(this) != 0) {
        return 1;
    }
    v5 = (struct s_140f24ab0_36 *)this->f0x58_64;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v7 = sub_140f4a980();
        if (v7 == 0) {
            v6 = (struct s_140f24ab0_36 *)this->f0x58_64;
        } else {
            v8 = (struct s_140f24ab0_37 *)v5->f0x50_64;
            if (v8 == NULL) {
                v6 = NULL;
            } else {
                while ((uint64_t)v8 != v7) {
                    v8 = (struct s_140f24ab0_37 *)v8->f0x80_64;
                    if (v8 == NULL) {
                        v6 = NULL;
                        goto L_b14;
                    }
                }
                v6 = (struct s_140f24ab0_36 *)this->f0x58_64;
            }
        }
    }
L_b14:
    v9 = (void *)(uint64_t)this->vt;
    this->f0x168_f32 = v6->f0x168_f32 - this->f0x1c4_f32;
    ((struct class_141ea2db0_vtbl *)v9)->vf84(this, &local_38) /* likely */;
    v10 = local_30;
    local_28 = local_38;
    local_20 = v10;
    sub_140f26170(this, &local_28);
    return 2;
}
