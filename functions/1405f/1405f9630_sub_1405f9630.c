/* sub_1405f9630 @ 0x1405f9630
 * 490 bytes, 28 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f967e sub_1408d95d0
 *   0x1405f96cf sub_140601300
 *   0x1405f970e (indirect)
 *   0x1405f977a (indirect)
 *   0x1405f9794 (indirect)
 *   0x1405f979d sub_1405e1a50
 *   0x1405f97b1 sub_1403c4d50
 *   0x1405f97d7 sub_1403963c0
 *   0x1405f97ee sub_140324820
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141c2c140 u"UWarAnim_PlayCustomAnim::PlayAnim - AnimSequence for %s not ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_1405f9630(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, v128 a3@xmm3 (likely), i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405f9630_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1405f9630_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_1408d95d0_0 * */
    uint8_t _pad_0x90[160];
    uint64_t f0x130_64; /* struct s_1405f9630_33 * */
    uint8_t _pad_0x138[32];
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f9630_0) == 352, "");

struct s_1408d95d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405f9630_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[4];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f9630_32) == 164, "");

struct s_1405f9630_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1405f9630_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f9630_33) == 48, "");

struct s_1405f9630_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1405f9630_35 * */
    uint8_t _pad_0x58[216];
    uint64_t f0x130_64;
    uint8_t _pad_0x138[4];
    uint32_t f0x13c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f9630_34) == 320, "");

struct s_1405f9630_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405f9630_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f9630_35) == 136, "");

struct s_1405f9630_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f9630_36) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1405f9630 sub_1405f9630 (490 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_1405f9630(struct s_1405f9630_0 *a1, uint64_t a2, float a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    struct s_1405f9630_32 *v1;
    struct s_1405f9630_36 *v2;
    uint64_t v3, v4, v6, v8;
    float v5;
    struct s_1405f9630_34 *v7;
    struct s_1405f9630_35 *v9;
    uint32_t v10, v11;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 == 0) {
        return;
    }
    shadow_1 = a2;
    if (0.0f >= a3) {
        return;
    }
    v1 = (struct s_1405f9630_32 *)sub_1408d95d0(a1->f0x88_64, a2);
    if (v1 == NULL) {
        v2 = (struct s_1405f9630_36 *)sub_1403c4d50(&shadow_1, &local_58);
        if (v2->f0x8_32 == 0) {
            v3 = (uint64_t)&g_141a682c0;
        } else {
            v3 = v2->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"UWarAnim_PlayCustomAnim::PlayAnim - AnimSequence for %s not found", v3) /* likely */;
        local_50 = 0;
        v4 = local_58;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
        }
    } else {
        v5 = v1->f0x98_f32 / (a3 * v1->f0xa0_f32);
        v6 = shadow_1;
        if (v6 == 0 || 0.0f >= v5) {
            return;
        }
        v7 = *(ptr_u *)(a1->f0x130_64 + 40);
        if (v7 == NULL) {
            return;
        }
        v8 = sub_140601300();
        if (v8 != 0) {
            v9 = (struct s_1405f9630_35 *)v7->f0x50_64;
            if (v9 == NULL) {
                return;
            }
            while ((uint64_t)v9 != v8) {
                v9 = (struct s_1405f9630_35 *)v9->f0x80_64;
                if (v9 == NULL) {
                    return;
                }
            }
        }
        VCALL(a1, 128)(a1, 1.0f, a4) /* likely */;
        a1->f0x158_32 = a1->f0x158_32 | 1;
        if (a6 == 0) {
            v10 = a5;
        } else {
            v10 = 0xbf800000;
        }
        a1->f0x15c_32 = v10;
        if (v7->f0x130_64 != v6) {
            VCALL(v7, 105)(v7, v6) /* likely */;
        } else {
            v11 = v7->f0x13c_32;
            if (((uint8_t)v11 & 1) != 0 && a7 == 0) {
                if (((v11 >> 1) & 1) == a6) {
                    return;
                }
            }
        }
        VCALL(v7, 83)(v7, a6, v5, 0.0) /* likely */;
        sub_1405e1a50(v7);
    }
    return;
}
