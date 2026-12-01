/* class_141ea2af0::vf83 @ 0x140f24bf0
 * name: class_141ea2af0::vf83 (vtable); C name class_141ea2af0__vf83
 * 283 bytes, 14 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f24c06 sub_140f03710
 *   0x140f24c55 sub_140f10de0
 *   0x140f24c65 sub_140f10fc0
 *   0x140f24c80 sub_140f4a980
 *   0x140f24cc9 (indirect)
 *   0x140f24ceb sub_140f26170
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x142515720 g_142515720 read 8
 * class: class_141ea2af0 (slot 83, introduced)
 * vtable slots:
 *   slot 83 of 0x141ea2af0 vtable_141ea2af0 [code]
 * interface:
 *   signature: i8@rax class_141ea2af0__vf83(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ea2af0; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x78_64, f0x168_32, f0x1c4_32 */

struct s_140f24bf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1192];
    uint64_t f0x4a8_64; /* struct s_140f03710_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f24bf0_32) == 1200, "");

struct s_140f03710_0; /* likely: accessed elsewhere (types.h) */

struct s_140f24bf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_140f24bf0_34 * */
    uint8_t _pad_0x60[392];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f24bf0_33) == 492, "");

struct s_140f24bf0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    union { uint32_t f0x1d8_32; float f0x1d8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f24bf0_34) == 476, "");

struct s_140f24bf0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f24bf0_36 * */
    uint8_t _pad_0x58[272];
    union { uint32_t f0x168_32; float f0x168_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f24bf0_35) == 364, "");

struct s_140f24bf0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f24bf0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f24bf0_36) == 136, "");

// 0x140f24bf0 class_141ea2af0__vf83 (283 bytes)
// likely: the result (heuristic)
int8_t class_141ea2af0__vf83(struct class_141ea2af0 *this)
{
    uint128_t v1;
    struct s_140f24bf0_33 *v2;
    struct s_140f24bf0_35 *v3, *v4;
    uint64_t v5;
    struct s_140f24bf0_36 *v6;
    void *v7;
    uint32_t v8;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;
    uint32_t local_10;

    sub_140f03710(*(uint64_u *)(this->f0x78_64 + 1192), 0, /*out xmm0*/ &v1);
    if (as_f32((uint32_t)v1) >= 0.0f) {
        v2 = *(ptr_u *)&g_142515720;
        if (1.0f / *(float_u *)(v2->f0x58_64 + 472) * as_f32((uint32_t)v_sitof32x4((uint128_t)v2->f0x1e8_32)) - as_f32((uint32_t)v1) > 0.1f) {
            return 0;
        }
    }
    if ((uint32_t)sub_140f10de0(this) != 0) {
        return 1;
    }
    if ((uint32_t)sub_140f10fc0(this) != 0) {
        return 1;
    }
    v3 = (struct s_140f24bf0_35 *)this->f0x58_64;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v5 = sub_140f4a980();
        if (v5 == 0) {
            v4 = (struct s_140f24bf0_35 *)this->f0x58_64;
        } else {
            v6 = (struct s_140f24bf0_36 *)v3->f0x50_64;
            if (v6 == NULL) {
                v4 = NULL;
            } else {
                while ((uint64_t)v6 != v5) {
                    v6 = (struct s_140f24bf0_36 *)v6->f0x80_64;
                    if (v6 == NULL) {
                        v4 = NULL;
                        goto L_b11;
                    }
                }
                v4 = (struct s_140f24bf0_35 *)this->f0x58_64;
            }
        }
    }
L_b11:
    v7 = (void *)(uint64_t)this->vt;
    this->f0x168_f32 = v4->f0x168_f32 - this->f0x1c4_f32;
    ((struct class_141ea2af0_vtbl *)v7)->vf84(this, &local_28) /* likely */;
    v8 = local_20;
    local_18 = local_28;
    local_10 = v8;
    sub_140f26170(this, &local_18);
    return 2;
}
