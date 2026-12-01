/* class_142080cc8::vf1 @ 0x141876700
 * name: class_142080cc8::vf1 (vtable); C name class_142080cc8__vf1
 * 242 bytes, 6 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141876711 sub_141874310
 *   0x1418767a4 sub_1417ea3d0
 *   0x1418767b4 sub_141860eb0
 *   0x1418767cf sub_141860eb0
 *   0x1418767e2 sub_141877030
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142080cc8 (slot 1, overrides class_142080c28::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x142080cc8 vtable_142080cc8 [code]
 * interface:
 *   signature: i64@rax class_142080cc8__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142080cc8; /* likely: a class, its layout is in types.h; fields used here: f0x8_16, f0x38_64, f0x40_64, f0x70_64, f0x78_64 */

struct s_141876700_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141876700_32) == 136, "");

struct s_141876700_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[154];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141876700_33) == 156, "");

struct s_141876700_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[154];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141876700_34) == 156, "");

// 0x141876700 class_142080cc8__vf1 (242 bytes)
// likely: the result (heuristic)
uint64_t class_142080cc8__vf1(struct class_142080cc8 *this)
{
    uint8_t v1;
    uint64_t v2;
    int64_t v3;
    void *v4, *v5;
    struct s_141876700_32 *v6;
    bool v7;
    uint128_t v8, v9;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    v1 = this->f0x8_16;
    v2 = sub_141874310(this);
    if (((v1 >> 6) & 1) == 0) {
        return v2;
    }
    v3 = this->f0x78_64 - this->f0x70_64;
    if ((uint32_t)(v3 / 144) == 0) {
        v2 = (uint64_t)((int64_t)mulhi_s64((uint64_t)v3, 0xe38e38e38e38e39) >> 3) >> 63;
    } else {
        v4 = (void *)this->f0x38_64;
        v5 = (void *)this->f0x40_64;
        v6 = (struct s_141876700_32 *)this->f0x70_64;
        v7 = v4 == NULL;
        sub_1417ea3d0(*(uint64_u *)(v7 ? 384 : (uint64_t)v4 + 376), &shadow_0, *(uint16_u *)(*(uint64_u *)(v7 ? 72 : (uint64_t)v4 + 64) + 154), (uint8_t)*(uint16_u *)(*(uint64_u *)(v5 == NULL ? 72 : (uint64_t)v5 + 64) + 154));
        sub_141860eb0(v6->f0x84_32, 16, /*out xmm0*/ &v8);
        if (!f32_lessgreater(as_f32(shadow_0), as_f32((uint32_t)v8))) {
            v2 = sub_141860eb0(v6->f0x84_32, 17, /*out xmm0*/ &v9);
            if (!f32_lessgreater(as_f32(shadow_0_4), as_f32((uint32_t)v9))) {
                return v2;
            }
        }
        v2 = sub_141877030(this);
    }
    return v2;
}
