/* class_141c024c8::vf4 @ 0x14056c160
 * name: class_141c024c8::vf4 (vtable); C name class_141c024c8__vf4
 * 751 bytes, 33 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14056c199 (indirect)
 *   0x14056c265 sub_140a6a760
 *   0x14056c3c1 sub_1402d2e70
 *   0x14056c40b (indirect)
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141c024c8 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x141c024c8 vtable_141c024c8 [code]
 * interface:
 *   signature: void class_141c024c8__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c024c8; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0xf4_32, f0xf8_32, f0xfc_32, f0x100_64, f0x108_32, f0x10c_32, f0x110_32, f0x114_32, f0x118_32, f0x11c_32, f0x124_8 */

struct s_14056c160_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14056c160_34 * */
    uint8_t _pad_0x18[200];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    uint8_t _pad_0xe4[16];
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    uint8_t _pad_0xf8[36];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056c160_2) == 288, "");

struct s_14056c160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056c160_32) == 288, "");

struct s_14056c160_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056c160_33) == 16, "");

struct s_14056c160_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056c160_34) == 48, "");

// 0x14056c160 class_141c024c8__vf4 (751 bytes)
// likely: that there is no result (heuristic)
void class_141c024c8__vf4(struct class_141c024c8 *this, void *a2, struct s_14056c160_2 *a3, uint32_t a4)
{
    struct s_14056c160_32 *v1;
    uint64_t v2, v3, v21, v25;
    uint8_t v4;
    float v5, v6, v9, v10, v12;
    uint128_t v7, v8, v19, v20;
    struct s_14056c160_33 *v11;
    uint32_t v13, v14, v15, v16, v18, v22, v23, v24, v26;
    struct s_14056c160_34 *v17;
    uint8_t local_a8[4];
    uint32_t local_a4;
    uint8_t local_98[16];

    v1 = (struct s_14056c160_32 *)this->f0x100_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x118_64;
    }
    v3 = this->vt->vf11(this, &local_a4, a3) /* likely */;
    if (a4 == 0) {
        v4 = *(uint32_u *)v3 >> 6;
    } else if (a4 == 1) {
        v4 = *(uint32_u *)v3 >> 7;
    } else if (a4 == 2) {
        v4 = *(uint32_u *)v3 >> 8;
    } else {
        if (a4 != 3) {
            return;
        }
        v4 = *(uint32_u *)v3 >> 9;
    }
    if ((v4 & 1) == 0 || v2 == 0) {
        return;
    }
    v5 = this->f0xf4_f32;
    v6 = this->f0xf8_f32;
    if ((this->f0x124_8 & 1) == 0) {
        v7 = (uint128_t)as_u32(v6);
        v8 = (uint128_t)as_u32(v5);
    } else {
        v9 = a3->f0x11c_f32;
        if (f32_unordered(v9, 1.0f) || f32_lessgreater(v9, 1.0f)) {
            v10 = f32_min_x86(a3->f0xe0_f32, a3->f0xf4_f32);
            v11 = (struct s_14056c160_33 *)sub_140a6a760(a3, local_98, (void *)this + 232);
            v12 = this->f0xfc_f32 / v10 * v11->f0xc_f32;
            if (!(1.0f > v12)) {
                v7 = (uint128_t)as_u32(v6);
                v8 = (uint128_t)as_u32(v5);
            } else {
                v7 = (uint128_t)as_u32(v6 * v12);
                v8 = (uint128_t)as_u32(v5 * v12);
            }
        } else {
            v7 = (uint128_t)as_u32(v6);
            v8 = (uint128_t)as_u32(v5);
        }
    }
    v13 = this->f0x90_32;
    v14 = this->f0x118_32;
    *(uint32_u *)local_a8 = v14;
    v15 = v13 & 0x40;
    if (v15 == 0) {
        if ((int8_t)v13 > -1) {
            v16 = v14;
        } else {
            *(uint16_u *)&local_a8[1] = 0xdcff;
            *(uint8_t *)local_a8 = 220;
            *(uint8_t *)&local_a8[3] = 255;
            *(uint32_u *)local_a8 = *(uint32_u *)local_a8;
            v16 = 0xffdcffdc;
        }
    } else {
        *(uint16_u *)&local_a8[1] = 0x80e6;
        *(uint8_t *)local_a8 = 128;
        *(uint8_t *)&local_a8[3] = 255;
        *(uint32_u *)local_a8 = *(uint32_u *)local_a8;
        v16 = 0xff80e680;
    }
    if ((this->f0x124_8 & 2) != 0) {
        *(uint16_u *)&local_a8[1] = 0xff00;
        *(uint8_t *)local_a8 = 0;
        *(uint8_t *)&local_a8[3] = 255;
        *(uint32_u *)local_a8 = *(uint32_u *)local_a8;
        v16 = 0xffff0000;
    }
    if (v15 == 0) {
        v16 = this->f0x11c_32;
    }
    local_a4 = v16;
    v17 = (struct s_14056c160_34 *)a3->f0x10_64;
    *(uint64_u *)local_98 = 0;
    v18 = v17->f0x28_64;
    *(uint64_u *)&local_98[8] = v18 & 0x80;
    v19 = *(uint128_u *)local_98;
    if ((uint64_t)(v19 | v_shuffle8x16(v19, v19, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
        *(uint64_u *)local_98 = 0;
        *(uint64_u *)&local_98[8] = v18 & 0x1000;
        v20 = *(uint128_u *)local_98;
        if (((uint64_t)v20 | (uint64_t)v_shuffle8x16(v20, v20, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
            v21 = (uint64_t)this + 288;
        } else {
            v21 = (uint64_t)local_a8;
        }
    } else {
        v21 = (uint64_t)&local_a4;
    }
    v22 = this->f0x114_32;
    v23 = this->f0x110_32;
    v24 = this->f0x10c_32;
    v25 = *(uint64_u *)(*(uint64_u *)a2 + 40);
    v26 = this->f0x108_32;
    sub_1402d2e70(local_98, v21);
    ((fn_t)v25)(a2, (void *)this + 232, v8, v7, v2, local_98, (uint8_t)a4, v26, v24, v23, v22, 1) /* likely */;
    return;
}
