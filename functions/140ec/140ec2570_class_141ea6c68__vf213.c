/* class_141ea6c68::vf213 @ 0x140ec2570
 * name: class_141ea6c68::vf213 (vtable); C name class_141ea6c68__vf213
 * 257 bytes, 6 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ec25a6 sub_1403747c0
 *   0x140ec2661 sub_14098acf0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 * class: class_141ea6c68 (slot 213, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 213 of 0x141ea6c68 vtable_141ea6c68 [code]
 * interface:
 *   signature: void class_141ea6c68__vf213(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ea6c68; /* likely: a class, its layout is in types.h; fields used here: f0x288_64, f0x35c_32, f0x36c_32 */

struct s_140ec2570_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_14098acf0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec2570_32) == 528, "");

struct s_14098acf0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ec2570 class_141ea6c68__vf213 (257 bytes)
// likely: that there is no result (heuristic)
void class_141ea6c68__vf213(struct class_141ea6c68 *this)
{
    struct s_140ec2570_32 *v1;
    float v2, v3, v4, v5, v6;
    struct s_14098acf0_0 *v7;
    uint32_t v8;
    uint64_t v9;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_18[8];
    uint32_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140ec2570_32 *)this->f0x288_64;
    local_28 = 0x3f800000;
    local_20 = 0;
    sub_1403747c0((void *)v1 + 1504, local_18, &local_28);
    v2 = this->f0x35c_f32;
    v3 = this->f0x36c_f32;
    v4 = v3 * *(float_u *)local_18 * v2;
    v5 = v3 * *(float_u *)&local_18[4] * v2;
    v6 = v3 * as_f32(local_10) * v2;
    if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                return;
            }
        }
    }
    v7 = (struct s_14098acf0_0 *)v1->f0x208_64;
    if (v7 == NULL) {
        return;
    }
    *(uint64_u *)local_18 = *(uint64_u *)&g_1423e7980;
    local_20 = as_u32(v6);
    shadow_0 = 0;
    v8 = *(uint32_u *)&g_1423e7988;
    v9 = shadow_0;
    local_28 = ((uint64_t)as_u32(v5) << 32) | as_u32(v4);
    local_10 = v8;
    sub_14098acf0(v7, &local_28, local_18, v9, 0) /* likely */;
    return;
}
