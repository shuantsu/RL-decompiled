/* class_141ea3070::vf83 @ 0x140f24920
 * name: class_141ea3070::vf83 (vtable); C name class_141ea3070__vf83
 * 395 bytes, 16 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2495b sub_140f2e830
 *   0x140f249bc sub_140f03710
 *   0x140f249eb sub_140f10de0
 *   0x140f24a09 sub_140f10fc0
 *   0x140f24a20 sub_140f4a980
 *   0x140f24a6d (indirect)
 *   0x140f24a8f sub_140f26170
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x142515720 g_142515720 read 8
 * class: class_141ea3070 (slot 83, overrides class_141ea2db0::vf83) [likely]
 * vtable slots:
 *   slot 83 of 0x141ea3070 vtable_141ea3070 [code]
 * interface:
 *   signature: i8@rax class_141ea3070__vf83(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ea3070; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x78_64, f0x124_64, f0x12c_32, f0x168_32, f0x1c4_32, f0x1e0_64 */

struct s_140f24920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1192];
    uint64_t f0x4a8_64; /* struct s_140f03710_0 * */
    uint8_t _pad_0x4b0[184];
    uint64_t f0x568_64; /* struct s_140f24920_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f24920_32) == 1392, "");

struct s_140f24920_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_140f24920_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f24920_33) == 736, "");

struct s_140f24920_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1304];
    uint32_t f0x518_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f24920_34) == 1308, "");

struct s_140f24920_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_140f24920_36 * */
    uint8_t _pad_0x60[392];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f24920_35) == 492, "");

struct s_140f24920_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    union { uint32_t f0x1d8_32; float f0x1d8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f24920_36) == 476, "");

struct s_140f24920_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1968];
    union { uint32_t f0x7b0_32; float f0x7b0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f24920_37) == 1972, "");

struct s_140f03710_0; /* likely: accessed elsewhere (types.h) */

struct s_140f24920_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f24920_39 * */
    uint8_t _pad_0x58[272];
    union { uint32_t f0x168_32; float f0x168_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f24920_38) == 364, "");

struct s_140f24920_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f24920_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f24920_39) == 136, "");

// 0x140f24920 class_141ea3070__vf83 (395 bytes)
// likely: the result (heuristic)
int8_t class_141ea3070__vf83(struct class_141ea3070 *this)
{
    struct s_140f24920_32 *v1;
    struct s_140f24920_35 *v2;
    float v3, v4;
    uint128_t v5;
    struct s_140f24920_38 *v6, *v7;
    uint64_t v8;
    struct s_140f24920_39 *v9;
    void *v10;
    uint32_t v11;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint32_t local_20;

    v1 = (struct s_140f24920_32 *)this->f0x78_64;
    sub_140f2e830(v1, (void *)this + 280, (void *)this + 488, *(uint32_u *)(*(uint64_u *)(v1->f0x568_64 + 728) + 1304));
    this->f0x124_64 = 0;
    this->f0x12c_32 = 0;
    v2 = *(ptr_u *)&g_142515720;
    v3 = 1.0f / *(float_u *)(v2->f0x58_64 + 472) * as_f32((uint32_t)v_sitof32x4((uint128_t)v2->f0x1e8_32));
    v4 = *(float_u *)(this->f0x1e0_64 + 1968);
    if (!f32_unordered(v4, v3) && !f32_lessgreater(v4, v3)) {
        return 1;
    }
    sub_140f03710(*(uint64_u *)(this->f0x78_64 + 1192), 0, /*out xmm0*/ &v5);
    if (as_f32((uint32_t)v5) >= 0.0f && v3 - as_f32((uint32_t)v5) > 0.1f) {
        return 0;
    }
    if ((uint32_t)sub_140f10de0(this) != 0) {
        return 1;
    }
    if ((uint32_t)sub_140f10fc0(this) != 0) {
        return 1;
    }
    v6 = (struct s_140f24920_38 *)this->f0x58_64;
    if (v6 == NULL) {
        v7 = NULL;
    } else {
        v8 = sub_140f4a980();
        if (v8 == 0) {
            v7 = (struct s_140f24920_38 *)this->f0x58_64;
        } else {
            v9 = (struct s_140f24920_39 *)v6->f0x50_64;
            if (v9 == NULL) {
                v7 = NULL;
            } else {
                while ((uint64_t)v9 != v8) {
                    v9 = (struct s_140f24920_39 *)v9->f0x80_64;
                    if (v9 == NULL) {
                        v7 = NULL;
                        goto L_b15;
                    }
                }
                v7 = (struct s_140f24920_38 *)this->f0x58_64;
            }
        }
    }
L_b15:
    v10 = (void *)(uint64_t)this->vt;
    this->f0x168_f32 = v7->f0x168_f32 - this->f0x1c4_f32;
    ((struct class_141ea3070_vtbl *)v10)->vf84(this, &local_38) /* likely */;
    v11 = local_30;
    local_28 = local_38;
    local_20 = v11;
    sub_140f26170(this, &local_28);
    return 2;
}
