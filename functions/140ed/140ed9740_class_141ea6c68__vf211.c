/* class_141ea6c68::vf211 @ 0x140ed9740
 * name: class_141ea6c68::vf211 (vtable); C name class_141ea6c68__vf211
 * 232 bytes, 13 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ed97b5 sub_1403a9c70
 *   0x140ed97c8 (indirect)
 *   0x140ed97f8 sub_140f1cb40
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142516b18 g_142516b18 read 8
 * class: class_141ea6c68 (slot 211, overrides class_141ea65b8::vf211; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 211 of 0x141ea6c68 vtable_141ea6c68 [code]
 *   slot 211 of 0x141ea7320 vtable_141ea7320 [code]
 * interface:
 *   signature: i32@rax class_141ea6c68__vf211(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ea6c68::vf212 at 0x140f2c28a, through class_141ea6c68::vf211
 */
struct class_141ea6c68; /* likely: a class, its layout is in types.h; fields used here: f0x278_8, f0x288_64, f0x298_32, f0x29c_32, f0x2f8_32, f0x2fc_32, f0x358_32 */

struct s_140ed9740_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[2064];
    uint8_t f0x818_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed9740_32) == 2073, "");

// 0x140ed9740 class_141ea6c68__vf211 (232 bytes)
// likely: the result (heuristic)
int32_t class_141ea6c68__vf211(struct class_141ea6c68 *this)
{
    struct s_140ed9740_32 *v1;
    float v2;
    void *v3;
    uint64_t v4, v5;
    int32_t v6;
    uint64_t local_28;
    uint32_t local_20;

    v1 = (struct s_140ed9740_32 *)this->f0x288_64;
    if ((v1->f0x818_8 & 1) == 0) {
        return 0;
    }
    if ((this->f0x278_8 & 0x10) != 0) {
        v2 = 0.0f;
    } else {
        v2 = as_f32(this->f0x298_32);
    }
    if (!(v2 >= this->f0x29c_f32)) {
        return 0;
    }
    v3 = (void *)v1->f0x0_64;
    v4 = *(uint64_u *)&g_142516b18;
    local_20 = 0;
    v5 = *(uint64_u *)(v3 + 536);
    local_28 = (uint64_t)this;
    ((fn_t)v5)(v1, sub_1403a9c70(v1, v4, 0), &local_28, 0) /* likely */;
    if (local_20 == 0) {
        return 0;
    }
    v6 = this->f0x2fc_32;
    if (v6 < 1 || (int32_t)this->f0x2f8_32 < v6) {
        if (this->f0x358_f32 > 0.0f) {
            if ((uint32_t)sub_140f1cb40(this) == 0) {
                return 1;
            }
        }
    }
    return 0;
}
