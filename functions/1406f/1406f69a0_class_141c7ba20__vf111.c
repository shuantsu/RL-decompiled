/* class_141c7ba20::vf111 @ 0x1406f69a0
 * name: class_141c7ba20::vf111 (vtable); C name class_141c7ba20__vf111
 * 484 bytes, 17 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406f69ae class_141c7b378::vf111
 *   0x1406f6a33 sub_1406ef0a0
 *   0x1406f6a41 sub_14094d1d0
 *   0x1406f6b33 sub_1406ef0a0
 *   0x1406f6b5c (indirect)
 *   0x1406f6b74 sub_1409a0d10
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c7ba20 (slot 111, overrides class_141c7b378::vf111) [likely]
 * vtable slots:
 *   slot 111 of 0x141c7ba20 vtable_141c7ba20 [code]
 * interface:
 *   signature: i64@rax class_141c7ba20__vf111(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf94 at 0x140759e31, through class_141b7eaa0::vf111
 */
struct class_141c7ba20; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x94_32, f0x98_32, f0x1c0_32, f0x1c0_64, f0x1c4_32, f0x1c8_32, f0x270_64, f0x2f0_32, f0x2f8_64, f0x300_8, f0x310_8, f0x314_32, f0x314_64, f0x318_32, f0x31c_32, … (17 in all) */

struct s_1406f69a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64; /* struct s_1406f69a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f69a0_32) == 632, "");

struct s_1406f69a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    uint8_t _pad_0xb0[12];
    union { uint32_t f0xbc_32; float f0xbc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f69a0_33) == 192, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1406f69a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1984];
    uint64_t f0x7c0_64; /* struct s_1406f69a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f69a0_34) == 1992, "");

struct s_1406f69a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[620];
    uint8_t f0x26c_8;
    uint8_t _pad_0x26d[3];
    union { uint32_t f0x270_32; float f0x270_f32; };
    union { uint32_t f0x274_32; float f0x274_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f69a0_35) == 632, "");

struct s_1406f69a0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f69a0_36) == 8, "");

// 0x1406f69a0 class_141c7ba20__vf111 (484 bytes)
// likely: the result (heuristic)
uint64_t class_141c7ba20__vf111(struct class_141c7ba20 *this)
{
    struct s_1406f69a0_32 *v1;
    struct s_1406f69a0_33 *v2;
    float v3, v4, v5, v6, v9, v11, v12, v13, v14, v15, v16, v17;
    struct s_1406f69a0_34 *v7;
    struct s_1406f69a0_35 *v8;
    uint32_t v10;
    struct s_1406f69a0_36 *v18;

    class_141c7b378__vf111((struct class_141c7b378 *)this);
    v1 = (struct s_1406f69a0_32 *)this->f0x2f8_64;
    if (v1 != NULL) {
        v2 = (struct s_1406f69a0_33 *)v1->f0x270_64;
        v3 = v2->f0xbc_f32 * this->f0x2f0_f32;
        v4 = this->f0x90_f32 - v2->f0xa4_f32;
        v5 = this->f0x94_f32 - v2->f0xa8_f32;
        v6 = this->f0x98_f32 - v2->f0xac_f32;
        if (v3 > 0.0f) {
            if (v4 * v4 + v5 * v5 + v6 * v6 > v3 * v3) {
                sub_1406ef0a0(this, 1);
            }
        }
    }
    v7 = (struct s_1406f69a0_34 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
    v8 = (struct s_1406f69a0_35 *)v7->f0x7c0_64;
    if (v8 != NULL && (v8->f0x26c_8 & 1) != 0) {
        v9 = this->f0x31c_f32 * this->f0x1c8_f32;
        v10 = this->f0x1c8_32;
        v11 = this->f0x1c0_f32;
        v12 = this->f0x318_f32 * this->f0x1c4_f32 + v11 * this->f0x314_f32;
        this->f0x314_64 = this->f0x1c0_64;
        this->f0x31c_32 = v10;
        v13 = this->f0x320_f32;
        if (!(-0.0001f > v12 + v9)) {
            v14 = f32_max_x86(v13 - 0.25f, 0.0f);
        } else {
            v14 = v13 + 1.0f;
        }
        this->f0x320_f32 = v14;
        if (!(v14 > v8->f0x270_f32)) {
            v7 = (struct s_1406f69a0_34 *)(uint64_t)v10;
        } else {
            v15 = this->f0x1c4_f32;
            v16 = this->f0x1c8_f32;
            v17 = v8->f0x274_f32;
            if (!(v15 * v15 + v11 * v11 + v16 * v16 > v17 * v17)) {
                v7 = (struct s_1406f69a0_34 *)(uint64_t)v10;
            } else {
                v7 = (struct s_1406f69a0_34 *)sub_1406ef0a0(this, 1);
            }
        }
    }
    if ((this->f0x300_8 & 2) != 0) {
        v18 = (struct s_1406f69a0_36 *)this->f0x270_64;
        if (v18 != NULL) {
            v7 = (struct s_1406f69a0_34 *)VCALL(v18, 123)(v18, 0) /* likely */;
            if ((uint32_t)(uint64_t)v7 != 0) {
                return (uint64_t)v7;
            }
        }
        v7 = (struct s_1406f69a0_34 *)sub_1409a0d10(this->f0x270_64, this->f0x310_8);
    }
    return (uint64_t)v7;
}
