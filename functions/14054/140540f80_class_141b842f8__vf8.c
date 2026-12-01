/* class_141b842f8::vf8 @ 0x140540f80
 * name: class_141b842f8::vf8 (vtable); C name class_141b842f8__vf8
 * 280 bytes, 28 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140540f89 sub_1403b2430
 *   0x140540fa3 sub_1404b6050
 *   0x140540fb5 sub_1404ba270
 *   0x140540fdf (indirect)
 *   0x140541005 sub_1406e4490
 *   0x140541051 (indirect)
 * structure: 17 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141b842f8 (slot 8, overrides sub_1403b2430; also inherited by 34 classes) [likely]
 * vtable slots:
 *   slot 8 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 8 of 0x141b84838 vtable_141b84838 [code]
 *   slot 8 of 0x141b86320 vtable_141b86320 [code]
 *   slot 8 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 8 of 0x141b98540 vtable_141b98540 [code]
 *   slot 8 of 0x141b98a80 vtable_141b98a80 [code]
 *   slot 8 of 0x141b98fc0 vtable_141b98fc0 [code]
 *   slot 8 of 0x141b9a230 vtable_141b9a230 [code]
 *   slot 8 of 0x141ba6390 vtable_141ba6390 [code]
 *   slot 8 of 0x141bac5f0 vtable_141bac5f0 [code]
 *   slot 8 of 0x141baf820 vtable_141baf820 [code]
 *   slot 8 of 0x141be0240 vtable_141be0240 [code]
 *   slot 8 of 0x141be0780 vtable_141be0780 [code]
 *   slot 8 of 0x141be4be8 vtable_141be4be8 [code]
 *   slot 8 of 0x141be5128 vtable_141be5128 [code]
 *   slot 8 of 0x141be5668 vtable_141be5668 [code]
 * interface:
 *   signature: f32@xmm0 class_141b842f8__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b842f8; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x40_64, f0x158_64, f0x170_32, f0x174_32, f0x18c_8, f0x18c_32, f0x1a8_32, f0x1a8_64, f0x1b0_32, f0x1c0_32 */

struct s_1404b6050_0; /* likely: accessed elsewhere (types.h) */

struct s_140540f80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint8_t f0x270_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140540f80_32) == 625, "");

// 0x140540f80 class_141b842f8__vf8 (280 bytes)
// likely: the result (heuristic)
float class_141b842f8__vf8(struct class_141b842f8 *this)
{
    struct s_1404b6050_0 *v1;
    struct class_141b842f8 *v2;
    struct s_140540f80_32 *v3;
    uint64_t v4, v5;
    uint8_t v6;
    float v7, v8;
    uint32_t v9;

    sub_1403b2430(this);
    if ((int32_t)this->f0x18c_32 <= -1) {
        v1 = (struct s_1404b6050_0 *)this->f0x158_64;
        if (v1 != NULL) {
            if ((uint32_t)sub_1404b6050(v1) != 0) {
                sub_1404ba270(this->f0x158_64, 0);
            }
        }
    }
    if (*(uint32_u *)&g_1423c1728 != 0) {
        v2 = this;
        for (;;) {
            if ((v2->f0x10_32 >> 9) & 1) break;
            v2 = (struct class_141b842f8 *)v2->f0x40_64;
            if (v2 == NULL) {
                if ((uint32_t)this->vt->vf94_Bytes(this) /* likely */ == 0) break;
                this->f0x18c_32 = this->f0x18c_32 & 0xefffffff;
                break;
            }
        }
    }
    if ((this->f0x18c_8 & 8) != 0) {
        if ((int32_t)this->f0x1b0_32 >= 1) {
            v3 = (struct s_140540f80_32 *)sub_1406e4490();
            if (v3 != NULL) {
                v4 = this->f0x1a8_64;
                v5 = (int32_t)this->f0x1b0_32 + v4;
                if (v4 < v5) {
                    v6 = v3->f0x270_8;
                    while (*(uint8_t *)v4 != v6) {
                        v4 = v4 + 1;
                        if (v4 >= v5) goto L_b20;
                    }
                    if ((uint32_t)v4 - this->f0x1a8_32 != -1) {
                        this->vt->vf155(this, 0) /* likely */;
                    }
                }
            }
        }
    }
L_b20:
    if ((int32_t)this->f0x18c_32 >= 0) {
        this->f0x1c0_32 = this->f0x1c0_32 & 0xffffffe9;
    }
    v7 = this->f0x170_f32;
    if (!(v7 > 0.0f)) {
        return v7;
    }
    v8 = this->f0x174_f32;
    if (f32_unordered(v8, 0.0f) || f32_lessgreater(v8, 0.0f)) {
        v9 = as_u32(f32_min_x86(v7, v8));
    } else {
        v9 = as_u32(v7);
    }
    this->f0x174_32 = v9;
    return as_f32(v9);
}
