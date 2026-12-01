/* enum AKRESULT AK::SoundEngine::SetPositionInternal(uint64_t, class AkWorldTransform const&, enum AkSetPositionFlags) @ 0x140f9d8c0
 * name: ?SetPositionInternal@SoundEngine@AK@@YA?AW4AKRESULT@@_KAEBVAkWorldTransform@@W4AkSetPositionFlags@@@Z (symbol); C name AK__SoundEngine__SetPositionInternal
 * 412 bytes, 13 blocks, 93 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9d9eb sub_14028af10
 *   0x140f9da00 sub_140fb7250
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__SetPositionInternal(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f9d8c0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9d8c0_1) == 48, "");

struct s_140fb7250_0; /* likely: accessed elsewhere (types.h) */

struct s_140f9d8c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
    uint8_t _pad_0xc[48];
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9d8c0_32) == 61, "");

struct s_140f9d8c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9d8c0_33) == 184, "");

// 0x140f9d8c0 AK__SoundEngine__SetPositionInternal (412 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__SetPositionInternal(uint64_t a1, struct s_140f9d8c0_1 *a2, uint8_t a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint16_t v10;
    struct s_140f9d8c0_32 *v11;
    uint128_t v12, v13, v14;
    uint64_t v15;

    if (*(uint8_t *)&g_142517b94 == 0) {
        return 102;
    }
    if ((a3 & 3) == 0) {
        return 31;
    }
    if ((a2->f0x18_64 & 0x7fffffffffffffff) > 0x7fefffffffffffff) {
        return 31;
    }
    if ((a2->f0x20_64 & 0x7fffffffffffffff) > 0x7fefffffffffffff || (a2->f0x28_64 & 0x7fffffffffffffff) > 0x7fefffffffffffff) {
        return 31;
    }
    v1 = a2->f0x0_f32;
    v2 = a2->f0x4_f32;
    v3 = a2->f0x8_f32;
    v4 = v2 * v2 + v1 * v1 + v3 * v3;
    if (!(v4 > 0.9f)) {
        return 31;
    }
    if (v4 >= 1.1f) {
        return 31;
    }
    v5 = a2->f0x10_f32;
    v6 = a2->f0xc_f32;
    v7 = a2->f0x14_f32;
    v8 = v5 * v5 + v6 * v6 + v7 * v7;
    if (v8 > 0.9f && !(v8 >= 1.1f)) {
        v9 = v2 * a2->f0x10_f32 + v1 * a2->f0xc_f32 + v3 * a2->f0x14_f32;
        if (!(v9 * v9 >= 0.1f)) {
            v10 = (uint16_t)sub_14028af10();
            v11 = (struct s_140f9d8c0_32 *)sub_140fb7250(*(uint64_u *)&g_142517c30, 13, v10);
            v11->f0x4_64 = a1;
            v12 = *(uint128_u *)a2;
            v13 = *(uint128_u *)&a2->f0x10_32;
            v14 = *(uint128_u *)&a2->f0x20_64;
            v11->f0x3c_8 = a3;
            *(uint128_u *)((void *)v11 + 12) = v12;
            *(uint128_u *)((void *)v11 + 28) = v13;
            *(uint128_u *)((void *)v11 + 44) = v14;
            v15 = *(uint64_u *)&g_142517c30 + 180;
            *(uint32_u *)v15 = *(uint32_u *)v15 - 1;
            return 1;
        }
    }
    return 31;
}
