/* class_141eab640::vf213 @ 0x140ec2a40
 * name: class_141eab640::vf213 (vtable); C name class_141eab640__vf213
 * 572 bytes, 16 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ec2abf sub_140ebd370
 *   0x140ec2ade sub_140372420
 *   0x140ec2b74 sub_14098acf0
 *   0x140ec2b80 sub_140ef78a0
 *   0x140ec2bc2 sub_140372420
 *   0x140ec2c58 sub_14098acf0
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141e98db8 u"RandomJumpTorque"
 * globals:
 *   0x1423e7980 g_1423e7980 read|addr|arg 8
 *   0x1423e7988 g_1423e7988 read 4
 * class: class_141eab640 (slot 213, overrides class_141eaaf90::vf213) [likely]
 * vtable slots:
 *   slot 213 of 0x141eab640 vtable_141eab640 [code]
 * interface:
 *   signature: void class_141eab640__vf213(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eab640; /* likely: a class, its layout is in types.h; fields used here: f0x288_64, f0x2fc_32, f0x300_32, f0x304_32 */

struct s_140ec2a40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_14098acf0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec2a40_32) == 528, "");

struct s_14098acf0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ec2a40 class_141eab640__vf213 (572 bytes)
// likely: that there is no result (heuristic)
void class_141eab640__vf213(struct class_141eab640 *this, float a2)
{
    struct s_140ec2a40_32 *v1, *v8;
    float v2, v3, v4, v5, v9, v10, v11, v12;
    struct s_14098acf0_0 *v6, *v13;
    uint32_t v7, v14;
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint8_t local_78[32];
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (!f32_unordered(a2, 0.0f) && !f32_lessgreater(a2, 0.0f)) {
        sub_140ebd370(this->f0x288_64, 2, u"RandomJumpTorque", (void *)this + 800, (void *)this + 808, (void *)this + 816);
        v1 = (struct s_140ec2a40_32 *)this->f0x288_64;
        sub_140372420(local_78, (void *)v1 + 1504, &g_1423e7980);
        v2 = this->f0x2fc_f32;
        v3 = v2 * as_f32(local_58);
        v4 = v2 * as_f32(local_54);
        v5 = v2 * as_f32(local_50);
        if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) goto L_b7;
            }
        }
        v6 = (struct s_14098acf0_0 *)v1->f0x208_64;
        if (v6 != NULL) {
            v7 = *(uint32_u *)&g_1423e7988;
            local_98 = *(uint64_u *)&g_1423e7980;
            local_80 = as_u32(v5);
            local_88 = ((uint64_t)as_u32(v4) << 32) | as_u32(v3);
            shadow_0 = 0;
            local_90 = v7;
            sub_14098acf0(v6, &local_88, &local_98, 0, 1) /* likely */;
        }
    L_b7:
        sub_140ef78a0(this->f0x288_64);
    }
    if (!(this->f0x304_f32 >= a2)) {
        return;
    }
    v8 = (struct s_140ec2a40_32 *)this->f0x288_64;
    sub_140372420(local_78, (void *)v8 + 1504, &g_1423e7980);
    v9 = this->f0x300_f32;
    v10 = v9 * as_f32(local_58);
    v11 = v9 * as_f32(local_54);
    v12 = v9 * as_f32(local_50);
    if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v11) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v12) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                return;
            }
        }
    }
    v13 = (struct s_14098acf0_0 *)v8->f0x208_64;
    if (v13 != NULL) {
        v14 = *(uint32_u *)&g_1423e7988;
        local_88 = *(uint64_u *)&g_1423e7980;
        local_90 = as_u32(v12);
        local_98 = ((uint64_t)as_u32(v11) << 32) | as_u32(v10);
        shadow_0 = 0;
        local_80 = v14;
        sub_14098acf0(v13, &local_98, &local_88, 0, 0) /* likely */;
    }
    return;
}
