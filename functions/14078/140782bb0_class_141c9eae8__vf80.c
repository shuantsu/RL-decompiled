/* class_141c9eae8::vf80 @ 0x140782bb0
 * name: class_141c9eae8::vf80 (vtable); C name class_141c9eae8__vf80
 * 438 bytes, 15 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140782c22 sqrt (import)
 *   0x140782c90 sub_1407d3150
 *   0x140782c97 sub_1407d3190
 *   0x140782ca9 sub_1407d3350
 *   0x140782ccf sub_1407889e0
 *   0x140782cfa sub_140788670
 *   0x140782d34 sub_1407e4370
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141c9eae8 (slot 80, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 80 of 0x141c9eae8 vtable_141c9eae8 [code]
 * interface:
 *   signature: i32@rax class_141c9eae8__vf80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c9eae8; /* likely: a class, its layout is in types.h; fields used here: f0x80_32, f0x80_64, f0x84_32, f0x88_32 */

struct s_140782bb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140782bb0_1) == 129, "");

struct s_140782bb0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint64_t f0xc_64;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140782bb0_2) == 24, "");

struct s_1407d3350_0; /* likely: accessed elsewhere (types.h) */

struct s_140782bb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140782bb0_32) == 12, "");

struct s_140782bb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407d48c0_0 * */
    uint64_t f0x3a0_64; /* struct s_1407e4370_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140782bb0_33) == 936, "");

struct s_1407d48c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407e4370_0; /* likely: accessed elsewhere (types.h) */

// 0x140782bb0 class_141c9eae8__vf80 (438 bytes)
// likely: the result (heuristic)
int32_t class_141c9eae8__vf80(struct class_141c9eae8 *this, struct s_140782bb0_1 *a2, struct s_140782bb0_2 *a3, void *a4)
{
    float v1, v2, v3, v5, v7;
    uint32_t v4, v12;
    uint64_t v6, v13;
    uint128_t v8;
    double v9;
    struct s_1407d3350_0 *v10;
    struct s_140782bb0_32 *v11;
    struct s_140782bb0_33 *v14;
    uint64_t local_d8;
    uint32_t local_d0;
    uint64_t local_c8;
    uint32_t local_c0;
    uint64_t local_b8;
    uint32_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_38[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = this->f0x80_f32;
    v2 = this->f0x84_f32;
    v3 = this->f0x88_f32;
    v4 = a3->f0x14_32;
    v5 = v3 * v3;
    v6 = a3->f0xc_64;
    v7 = v2 * v2 + v1 * v1 + v5;
    v8 = v_fconvert32to64x2((uint64_t)as_u32(v7));
    if (0.0 > as_f64((uint64_t)v8)) {
        v9 = as_f64((uint64_t)sqrt(v8, v7, v5) /* likely */);
    } else {
        v9 = as_f64((uint64_t)v_fsqrt64x2(v8));
    }
    if ((float)v9 > 0.0f) {
        v6 = this->f0x80_64;
        v4 = this->f0x88_32;
    }
    local_a8 = 0;
    local_88 = 0;
    local_98 = 0;
    local_80 = 0x3f800000;
    local_7c = 0xffffffff;
    local_78 = 0;
    local_68 = 0;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0xffffffff;
    local_44 = 0;
    if (a2->f0x80_8 != 0) {
        v10 = (struct s_1407d3350_0 *)sub_1407d3190(a2);
    } else {
        v10 = (struct s_1407d3350_0 *)sub_1407d3150(a2);
    }
    v11 = (struct s_140782bb0_32 *)sub_1407d3350(v10, local_38, 1);
    v12 = v11->f0x8_32;
    v13 = v11->f0x0_64;
    local_b0 = v12;
    local_d0 = v12;
    local_c8 = v6;
    local_c0 = v4;
    local_b8 = v13;
    local_d8 = v13;
    if (sub_1407889e0(0) == 0) {
        return 0;
    }
    shadow_0 = 0;
    shadow_1 = 0;
    if ((uint32_t)sub_140788670(&local_d8, -1.0f, &shadow_0, &shadow_1, 0) != 0) {
        v14 = (struct s_140782bb0_33 *)shadow_0;
        if (v14 != NULL) {
            if ((uint32_t)sub_1407e4370(v14->f0x3a0_64, v14->f0x398_64, &local_a8, &local_b8, &local_c8, 0, 0) != 0) {
                *(ptr_u *)a4 = a2;
                return 1;
            }
        }
    }
    return 0;
}
