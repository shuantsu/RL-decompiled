/* sub_1405f9820 @ 0x1405f9820
 * 399 bytes, 17 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f987d sub_1403ac8f0
 *   0x1405f98a2 sub_1403963c0
 *   0x1405f98b7 sub_140324820
 *   0x1405f98c9 sub_1408d95d0
 *   0x1405f9930 sub_1405f91d0
 *   0x1405f994c sub_1403c4d50
 *   0x1405f9972 sub_1403963c0
 *   0x1405f9987 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c2c6c0 u"UAnimNodeSlot::PlayCustomAnim, AnimName (%s) can't be played..."
 *   0x141c2c780 u"UAnimNodeSlot::PlayAnim - AnimSequence for %s not found"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424f1f18 g_1424f1f18 read 8
 * interface:
 *   signature: i32@rax sub_1405f9820(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, v128 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405dd280_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_1405f9820_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1408d95d0_0 * */
    uint8_t _pad_0x90[184];
    uint8_t f0x148_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f9820_0) == 329, "");

struct s_1403ac8f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408d95d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405f9820_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[4];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f9820_32) == 164, "");

struct s_1405f9820_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f9820_33) == 12, "");

// 0x1405f9820 sub_1405f9820 (399 bytes)
// likely: the result (heuristic)
int32_t sub_1405f9820(struct s_1405f9820_0 *a1, uint64_t a2, float a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    struct s_1405f9820_32 *v1;
    float v2, v3;
    uint128_t v4, v5;
    struct s_1405f9820_33 *v6;
    uint64_t v7, v8, v9;
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    if (a2 == 0) {
        return 0;
    }
    if (0.0f >= a3) {
        return 0;
    }
    if ((a1->f0x148_8 & 0x10) == 0) {
        v1 = (struct s_1405f9820_32 *)sub_1408d95d0(a1->f0x88_64, a2);
        if (v1 != NULL) {
            v2 = v1->f0x98_f32 / a3;
            v3 = v1->f0xa0_f32;
            if (!(v3 > 0.0f)) {
                v4 = (uint128_t)as_u32(v2);
            } else {
                v4 = (uint128_t)as_u32(v2 / v3);
            }
            sub_1405f91d0(a1, shadow_1, v4, a4, a5, a6, a7, 0, 0, /*out xmm0*/ &v5);
            return (uint32_t)(as_f32((uint32_t)v5) > 0.0f);
        }
        v6 = (struct s_1405f9820_33 *)sub_1403c4d50(&shadow_1, &local_50);
        if (v6->f0x8_32 == 0) {
            v7 = (uint64_t)&g_141a682c0;
        } else {
            v7 = v6->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"UAnimNodeSlot::PlayAnim - AnimSequence for %s not found", v7) /* likely */;
        *(uint64_u *)local_48 = 0;
        v8 = local_50;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
    } else {
        sub_1403ac8f0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + ((int64_t)(int32_t)a2 << 3)), &local_50);
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"UAnimNodeSlot::PlayCustomAnim, AnimName (%s) can't be played because being used by Matinee.", *(uint32_u *)local_48 != 0 ? local_50 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_48 = 0;
        v9 = local_50;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
        }
    }
    return 0;
}
