/* class_141c1f360::vf94 @ 0x140759ed0
 * name: class_141c1f360::vf94 (vtable); C name class_141c1f360__vf94
 * 375 bytes, 17 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140759f24 (indirect)
 *   0x140759f7b sub_14064ebf0
 *   0x14075a016 (indirect)
 *   0x14075a02c (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423b0cec g_1423b0cec read|write 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c1f360 (slot 94, overrides class_141b7eaa0::vf94; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 94 of 0x141c1f360 vtable_141c1f360 [code]
 *   slot 94 of 0x141c2a9e0 vtable_141c2a9e0 [code]
 * interface:
 *   signature: i32@rax class_141c1f360__vf94(i64 a0@rcx, f32 a1@xmm1, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c1f360; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0xcb_8, f0xf8_32, f0x280_64, f0x428_32, f0x42c_32 */

struct s_140759ed0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[484];
    uint32_t f0x1e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140759ed0_32) == 488, "");

struct s_140759ed0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140759ed0_33) == 92, "");

// 0x140759ed0 class_141c1f360__vf94 (375 bytes)
// likely: the result (heuristic)
int32_t class_141c1f360__vf94(struct class_141c1f360 *this, uint128_t a2, uint32_t a3)
{
    uint32_t v1, v6;
    float v2, v3, v7, v8;
    uint128_t v4;
    struct s_140759ed0_33 *v5;
    void *v9;

    v1 = this->f0xf8_32;
    this->f0xf8_32 = (((*(uint32_u *)(*(uint64_u *)&g_1424ffc98 + 484) << 5) ^ v1) & 0x20) ^ v1;
    if (a3 == 1) {
        return 1;
    }
    if (this->f0xcb_8 != 0) {
        this->vt->vf109(this, a2) /* likely */;
    }
    if (this->f0xcb_8 == 3 && a3 == 2) {
        v2 = this->f0x428_f32;
        if (!(0.0f > v2)) {
            v3 = v2;
            v4 = 0;
        } else {
            v5 = (struct s_140759ed0_33 *)this->f0x20_64;
            if (v5 == NULL || (v5->f0x58_32 >> 19) & 1) {
                sub_14064ebf0(this);
            }
            v6 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
            *(uint32_u *)&g_1423b0cec = v6;
            v7 = this->f0x42c_f32;
            v8 = as_f32((v6 & 0x7fffff) | 0x3f800000);
            v4 = v_sitof32x4((uint128_t)f32_to_i32_trunc(v8));
            v3 = (v8 - as_f32((uint32_t)v4)) * (v7 * 0.5f) + v7 * 0.75f + this->f0x428_f32;
        }
        v9 = (void *)this->f0x280_64;
        this->f0x428_f32 = v3 - as_f32((uint32_t)a2);
        if (v9 != NULL && (*(uint8_t *)(v9 + 248) & 2) == 0 && (*(uint8_t *)(v9 + 716) & 4) == 0) {
            this->vt->vf217(this, v4) /* likely */;
        }
    }
    if (this->f0x280_64 != 0) {
        this->vt->vf235(this) /* likely */;
    }
    return 1;
}
