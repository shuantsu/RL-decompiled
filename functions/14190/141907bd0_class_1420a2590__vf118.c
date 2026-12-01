/* class_1420a2590::vf118 @ 0x141907bd0
 * name: class_1420a2590::vf118 (vtable); C name class_1420a2590__vf118
 * 377 bytes, 15 blocks, 79 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a2590 (slot 118, introduced)
 * vtable slots:
 *   slot 118 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: void class_1420a2590__vf118(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0xc_8, f0x84_32, f0x248_64, f0x278_64, f0x290_64, f0x3b8_64, f0x3c0_64, f0x3e8_64 */

struct s_141907bd0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141907bd0_1) == 12, "");

struct s_141907bd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141907bd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141907bd0_32) == 16, "");

struct s_141907bd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    union { uint32_t f0xb8_32; float f0xb8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141907bd0_33) == 188, "");

// 0x141907bd0 class_1420a2590__vf118 (377 bytes)
// likely: that there is no result (heuristic)
void class_1420a2590__vf118(struct class_1420a2590 *this, struct s_141907bd0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v8, v9, v11, v12, v16;
    float v2, v3, v4, v5, v10, v15, v19;
    uint128_t v6;
    void *v7, *v13, *v14, *v17, *v18;

    if ((this->f0xc_8 & 2) != 0) {
        return;
    }
    if (a3 >= (uint32_t)((this->f0x3c0_64 - this->f0x3b8_64) >> 2)) {
        return;
    }
    v1 = *(uint32_u *)(this->f0x3b8_64 + ((uint64_t)a3 << 2));
    v2 = *(float_u *)(this->f0x248_64 + (v1 << 4) + 12);
    if ((*(uint16_u *)(this->f0x278_64 + (v1 << 1)) & 0x400) != 0) {
        return;
    }
    v3 = *(float_u *)(*(uint64_u *)(this->f0x3e8_64 + 8) + 184);
    if (a4 == 0) {
        v4 = v2 * a2->f0x8_f32 * v3;
        v5 = v2 * a2->f0x4_f32 * v3;
        v6 = (uint128_t)as_u32(v2 * a2->f0x0_f32 * v3);
        v7 = (void *)this->f0x290_64;
        v8 = (uint64_t)v7 + v1 * 12 + 8;
        *(float_u *)v8 = v4 + *(float_u *)v8;
        v9 = v1 * 3;
    } else if (a4 == 1) {
        v10 = v2 * a2->f0x8_f32;
        v5 = v2 * a2->f0x4_f32;
        v6 = (uint128_t)as_u32(v2 * a2->f0x0_f32);
        v7 = (void *)this->f0x290_64;
        v11 = (uint64_t)v7 + v1 * 12 + 8;
        *(float_u *)v11 = v10 + *(float_u *)v11;
        v9 = v1 * 3;
    } else {
        if (a4 == 2) {
            v12 = this->f0x290_64 + v1 * 12;
            *(float_u *)v12 = *(float_u *)v12 + a2->f0x0_f32;
            v13 = (void *)(v12 + 4);
            *(float_u *)v13 = a2->f0x4_f32 + *(float_u *)v13;
            v14 = (void *)(v12 + 8);
            v15 = a2->f0x8_f32 + *(float_u *)v14;
            *(float_u *)v14 = v15;
            this->vt->vf93(this, v15, this->f0x84_32) /* likely */; return;
        }
        if (a4 != 5) {
            return;
        }
        v7 = (void *)this->f0x290_64;
        v6 = (uint128_t)as_u32(v3 * a2->f0x0_f32);
        v16 = (uint64_t)v7 + v1 * 12 + 8;
        v5 = v3 * a2->f0x4_f32;
        *(float_u *)v16 = v3 * a2->f0x8_f32 + *(float_u *)v16;
        v9 = v1 * 3;
    }
    v17 = v7 + (v9 << 2);
    v18 = v17 + 4;
    v19 = as_f32((uint32_t)v6) + *(float_u *)v17;
    *(float_u *)v18 = v5 + *(float_u *)v18;
    *(float_u *)v17 = v19;
    this->vt->vf93(this, insert128(v6, as_u32(v19), 0, 32), this->f0x84_32) /* likely */; return;
}
