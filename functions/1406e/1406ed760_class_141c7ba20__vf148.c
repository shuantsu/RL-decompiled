/* class_141c7ba20::vf148 @ 0x1406ed760
 * name: class_141c7ba20::vf148 (vtable); C name class_141c7ba20__vf148
 * 332 bytes, 8 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406ed78d sub_1403a9c70
 *   0x1406ed7d0 sub_14094ce20
 *   0x1406ed888 sub_14088b520
 *   0x1406ed894 sub_14094ce20
 * tail calls:
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424fbc10 g_1424fbc10 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c7ba20 (slot 148, overrides class_141b7eaa0::vf148) [likely]
 * vtable slots:
 *   slot 148 of 0x141c7ba20 vtable_141c7ba20 [code]
 * interface:
 *   signature: void class_141c7ba20__vf148(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7ba20; /* likely: a class, its layout is in types.h; fields used here: f0xc9_8, f0x2c0_32, f0x2c4_32, f0x2d0_64, f0x300_8, f0x324_32 */

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_1406ed760_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[4];
    uint64_t f0x1c_64;
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint64_t f0x28_64;
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ed760_32) == 52, "");

// 0x1406ed760 class_141c7ba20__vf148 (332 bytes)
// likely: that there is no result (heuristic)
void class_141c7ba20__vf148(struct class_141c7ba20 *this, uint64_t a2, uint64_t a3, void *a4)
{
    uint64_t v1, v4, v5, v6;
    uint128_t v2;
    struct s_1406ed760_32 *v3;
    uint64_t local_18;
    uint32_t local_10;

    if ((this->f0x300_8 & 4) != 0) {
        v1 = (uint64_t)this->vt->vf67;
        ((fn_t)v1)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fbc10, 0), 0, 0) /* likely */; return;
    }
    if (this->f0xc9_8 != 9) {
        return;
    }
    if (this->f0x2d0_64 != 0) {
        v2 = sub_14094ce20(*(uint64_u *)&g_1424ffc98);
        if (as_f32((uint32_t)v2) - this->f0x324_f32 > this->f0x2c4_f32) {
            v3 = *(ptr_u *)a4;
            v4 = v3->f0x1c_64;
            v5 = v3->f0x28_64;
            local_18 = v5;
            local_18 = v4;
            if (as_f32((uint32_t)(insert128(((uint128_t)(uint32_t)(v5 >> 32) << 96) | (((uint128_t)(uint32_t)(v5 >> 32) << 64) | (((uint64_t)(uint32_t)(v5 >> 32) << 32) | (uint32_t)(v5 >> 32))), as_u32((as_f32((uint32_t)(v5 >> 32)) - as_f32((uint32_t)(v4 >> 32))) * v3->f0x10_f32 + (as_f32((uint32_t)v5) - as_f32((uint32_t)v4)) * v3->f0xc_f32 + (v3->f0x30_f32 - v3->f0x24_f32) * v3->f0x14_f32), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > this->f0x2c0_f32) {
                v6 = this->f0x2d0_64;
                local_18 = v3->f0x0_64;
                local_10 = v3->f0x8_32;
                sub_14088b520(this, v6, 1, 1, 1, &local_18, 1);
                this->f0x324_32 = (uint32_t)sub_14094ce20(*(uint64_u *)&g_1424ffc98);
            }
        }
    }
    return;
}
