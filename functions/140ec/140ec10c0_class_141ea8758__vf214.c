/* class_141ea8758::vf214 @ 0x140ec10c0
 * name: class_141ea8758::vf214 (vtable); C name class_141ea8758__vf214
 * 189 bytes, 6 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ec1167 sub_14098acf0
 * tail calls:
 *   sub_140ef78a0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 * class: class_141ea8758 (slot 214, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 214 of 0x141ea8758 vtable_141ea8758 [code]
 *   slot 214 of 0x141ea94c8 vtable_141ea94c8 [code]
 * interface:
 *   signature: void class_141ea8758__vf214(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ea94c8::vf213 at 0x140ec2785, through class_141ea94c8::vf214
 * virtual caller (likely): class_141ea8758::vf213 at 0x140ec2829, through class_141ea8758::vf214
 */
struct class_141ea8758; /* likely: a class, its layout is in types.h; fields used here: f0x288_64, f0x350_32, f0x350_64, f0x354_32, f0x358_32 */

struct s_140ec10c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_14098acf0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec10c0_32) == 528, "");

struct s_14098acf0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ec10c0 class_141ea8758__vf214 (189 bytes)
// likely: that there is no result (heuristic)
void class_141ea8758__vf214(struct class_141ea8758 *this)
{
    struct s_140ec10c0_32 *v1;
    struct s_14098acf0_0 *v2;
    uint64_t v3, v4;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;
    uint32_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140ec10c0_32 *)this->f0x288_64;
    if (0.0001f > as_f32((uint32_t)((uint128_t)this->f0x350_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        if (0.0001f > as_f32((uint32_t)((uint128_t)this->f0x354_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            if (0.0001f > as_f32((uint32_t)((uint128_t)this->f0x358_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                sub_140ef78a0(this->f0x288_64); return;
            }
        }
    }
    v2 = (struct s_14098acf0_0 *)v1->f0x208_64;
    if (v2 == NULL) {
        sub_140ef78a0(this->f0x288_64); return;
    }
    local_28 = *(uint64_u *)&g_1423e7980;
    v3 = this->f0x350_64;
    shadow_0 = 0;
    v4 = shadow_0;
    local_20 = *(uint32_u *)&g_1423e7988;
    local_10 = this->f0x358_32;
    local_18 = v3;
    sub_14098acf0(v2, &local_18, &local_28, v4, 1) /* likely */;
    sub_140ef78a0(this->f0x288_64); return;
}
