/* class_141ea5f08::vf211 @ 0x140ed9830
 * name: class_141ea5f08::vf211 (vtable); C name class_141ea5f08__vf211
 * 146 bytes, 9 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ed988e sub_1403a9c70
 *   0x140ed98a1 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142516b18 g_142516b18 read 8
 * class: class_141ea5f08 (slot 211, introduced; also inherited by 16 classes)
 * vtable slots:
 *   slot 211 of 0x141ea5f08 vtable_141ea5f08 [code]
 *   slot 211 of 0x141ea9b80 vtable_141ea9b80 [code]
 *   slot 211 of 0x141eaa230 vtable_141eaa230 [code]
 *   slot 211 of 0x141eaa8e0 vtable_141eaa8e0 [code]
 *   slot 211 of 0x141eaaf90 vtable_141eaaf90 [code]
 *   slot 211 of 0x141eab640 vtable_141eab640 [code]
 *   slot 211 of 0x141eabcf0 vtable_141eabcf0 [code]
 *   slot 211 of 0x141eac3a0 vtable_141eac3a0 [code]
 *   slot 211 of 0x141eaca50 vtable_141eaca50 [code]
 *   slot 211 of 0x141ead100 vtable_141ead100 [code]
 *   slot 211 of 0x141ead7b0 vtable_141ead7b0 [code]
 *   slot 211 of 0x141eade60 vtable_141eade60 [code]
 *   slot 211 of 0x141eae510 vtable_141eae510 [code]
 *   slot 211 of 0x141eaebc0 vtable_141eaebc0 [code]
 *   slot 211 of 0x141eaf270 vtable_141eaf270 [code]
 *   slot 211 of 0x141eaf928 vtable_141eaf928 [code]
 * interface:
 *   signature: i32@rax class_141ea5f08__vf211(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ea5f08; /* likely: a class, its layout is in types.h; fields used here: f0x278_8, f0x288_64, f0x298_32, f0x29c_32 */

struct s_140ed9830_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[2064];
    uint8_t f0x818_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed9830_32) == 2073, "");

// 0x140ed9830 class_141ea5f08__vf211 (146 bytes)
// likely: the result (heuristic)
int32_t class_141ea5f08__vf211(struct class_141ea5f08 *this)
{
    struct s_140ed9830_32 *v1;
    float v2;
    void *v3;
    uint64_t v4, v5;
    uint64_t local_18;
    uint32_t local_10;

    v1 = (struct s_140ed9830_32 *)this->f0x288_64;
    if ((v1->f0x818_8 & 1) == 0) {
        return 0;
    }
    if ((this->f0x278_8 & 0x10) != 0) {
        v2 = 0.0f;
    } else {
        v2 = as_f32(this->f0x298_32);
    }
    if (v2 >= this->f0x29c_f32) {
        v3 = (void *)v1->f0x0_64;
        v4 = *(uint64_u *)&g_142516b18;
        local_18 = (uint64_t)this;
        v5 = *(uint64_u *)(v3 + 536);
        local_10 = 0;
        ((fn_t)v5)(v1, sub_1403a9c70(v1, v4, 0), &local_18, 0) /* likely */;
        if (local_10 != 0) {
            return 1;
        }
    }
    return 0;
}
