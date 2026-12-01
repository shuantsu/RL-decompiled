/* class_141c79d88::vf82 @ 0x1406e4120
 * name: class_141c79d88::vf82 (vtable); C name class_141c79d88__vf82
 * 408 bytes, 28 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406e416c sub_1405b0530
 *   0x1406e4216 sub_14094d1d0
 *   0x1406e428a class_141c74a18::vf82
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423b8e2c g_1423b8e2c read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c79d88 (slot 82, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 82 of 0x141c79d88 vtable_141c79d88 [code]
 *   slot 82 of 0x141e151f8 vtable_141e151f8 [code]
 *   slot 82 of 0x141e67020 vtable_141e67020 [code]
 * interface:
 *   signature: v128@xmm0 class_141c79d88__vf82(i64 a0@rcx, v128 a1@xmm1, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c79d88; /* likely: a class, its layout is in types.h; fields used here: f0x798_32 */

struct s_1405b0530_0; /* likely: accessed elsewhere (types.h) */

struct s_1406e4120_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_1406e4120_35 * */
    uint8_t _pad_0xd8[64];
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e4120_32) == 288, "");

struct s_1406e4120_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64; /* struct s_1406e4120_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e4120_33) == 408, "");

struct s_1406e4120_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[64];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[388];
    uint32_t f0x2a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e4120_34) == 676, "");

struct s_1406e4120_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e4120_35) == 132, "");

struct s_1406e4120_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1632];
    union { uint32_t f0x660_32; float f0x660_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e4120_36) == 1636, "");

// 0x1406e4120 class_141c79d88__vf82 (408 bytes)
// likely: the result (heuristic)
uint128_t class_141c79d88__vf82(struct class_141c79d88 *this, uint128_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_1405b0530_0 *v2;
    uint128_t v3, v10, v13;
    struct s_1406e4120_32 *v4;
    struct s_1406e4120_33 *v5;
    struct s_1406e4120_34 *v6;
    int32_t v7, v9, v12;
    struct s_1406e4120_35 *v8;
    float v11;

    v1 = a3;
    v2 = *(ptr_u *)&g_1424ffc98;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_1406e4120_32 *)sub_1405b0530(v2, 0);
        v5 = *(ptr_u *)&g_1424ffc98;
        v6 = (struct s_1406e4120_34 *)v5->f0x190_64;
        if (v6 == NULL) {
            if (v4 == NULL) {
                v3 = this->f0x798_32;
            } else if (*(uint32_u *)&g_1423b8e2c == 0 || v4->f0x11c_32 != 0) {
                v7 = v4->f0x118_32;
                if (v7 > 9) {
                    v3 = v_sitof32x4((uint128_t)(uint32_t)(v7 < 120 ? v7 : 120));
                } else {
                    v3 = 0x41200000;
                }
            } else {
                v8 = (struct s_1406e4120_35 *)v4->f0xd0_64;
                if (v8 == NULL) {
                    v3 = this->f0x798_32;
                } else {
                    v9 = v8->f0x80_32;
                    v10 = v_sitof32x4((uint128_t)(uint32_t)v9);
                    v11 = as_f32((uint32_t)v10) / *(float_u *)(sub_14094d1d0(v5, 0) + 1632);
                    if (v9 > 10000) {
                        v3 = insert128(v10, as_u32(v11), 0, 32);
                    } else if (!(10.0f > v11)) {
                        v3 = insert128(v10, as_u32(f32_min_x86(v11, 90.0f)), 0, 32);
                    } else {
                        v3 = 0x41200000;
                    }
                }
            }
        } else if (v6->f0xd0_64 != 0 || v4 == NULL || *(uint32_u *)&g_1423b8e2c != 0) {
            if (v6->f0x2a0_32 == 0) {
                v3 = 0;
            } else {
                v1 = 0;
                v3 = 0;
            }
        } else {
            v12 = v6->f0x118_32;
            if (v12 > 19) {
                v3 = v_sitof32x4((uint128_t)(uint32_t)(v12 < 60 ? v12 : 60));
            } else {
                v3 = 0x41a00000;
            }
        }
    }
    v13 = class_141c74a18__vf82((struct class_141c74a18 *)this, a2, v1);
    if (!f32_unordered(as_f32((uint32_t)v13), 0.0f) && !f32_lessgreater(as_f32((uint32_t)v13), 0.0f)) {
        v13 = v3;
    }
    return v13;
}
