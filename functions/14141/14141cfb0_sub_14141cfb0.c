/* sub_14141cfb0 @ 0x14141cfb0
 * 232 bytes, 7 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14141d034 class Scaleform::Render::Matrix2x4<float>& Scaleform::Render::Matrix2x4<float>::Prepend(class Scaleform::Render::Matrix2x4<float> const&)
 *   0x14141d063 sub_141360c20
 *   0x14141d078 (indirect)
 *   0x14141d08b __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * class: class_142014750 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_14141cfb0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142014750; /* likely: a class, its layout is in types.h; fields used here: f0x48_64 */

struct s_14141cfb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141cfb0_32) == 48, "");

// 0x14141cfb0 sub_14141cfb0 (232 bytes)
// likely: the result (heuristic)
uint64_t sub_14141cfb0(struct class_142014750 *this, void *a2, uint32_t a3)
{
    struct s_14141cfb0_32 *v1, *v8;
    uint64_t v2, v3, v9;
    void *v4, *v5;
    uint128_t v6, v7;
    uint8_t local_78[32];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14141cfb0_32 *)this->f0x48_64;
    if (v1 == NULL) {
        return *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_78;
    }
    v2 = v1->f0x28_64;
    v3 = v2 & 0xfffffffffffff000;
    v4 = (void *)(*(uint64_u *)(*(uint64_u *)(v3 + 40) + ((uint64_t)(uint32_t)((int64_t)(v2 - v3 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe);
    if ((int8_t)a3 < 0) {
        v5 = a2 + 16;
        v6 = *(uint128_u *)(a2 + 32);
        local_58 = *(uint128_u *)v5;
        v7 = *(uint128_u *)(a2 + 48);
        local_48 = v6;
        local_38 = v7;
        sub_141360c20(v5, &local_58, v4 + 16);
    } else {
        Scaleform__Render__Matrix2x4_float__Prepend(a2 + 160, v4 + 16);
    }
    v8 = (struct s_14141cfb0_32 *)this->f0x48_64;
    v9 = VCALL(v8, 4)(v8, v4, a2, a3) /* likely */;
    return v9;
}
