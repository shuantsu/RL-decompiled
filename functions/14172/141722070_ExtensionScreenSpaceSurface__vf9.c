/* ExtensionScreenSpaceSurface::vf9 @ 0x141722070
 * name: ExtensionScreenSpaceSurface::vf9 (vtable); C name ExtensionScreenSpaceSurface__vf9
 * 886 bytes, 19 blocks, 169 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141722329 sub_141721c50
 *   0x141722385 sub_1417265c0
 *   0x1417223b0 sub_141724870
 *   0x1417223bb sub_141722c10
 *   0x1417223c3 sub_141726c70
 *   0x1417223cb sub_141727580
 * tail calls:
 *   sub_1417223f0
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * class: ExtensionScreenSpaceSurface (slot 9, introduced) [likely]
 * vtable slots:
 *   slot 9 of 0x14206e1a8 ExtensionScreenSpaceSurface [msvc]
 * interface:
 *   signature: void ExtensionScreenSpaceSurface__vf9(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct ExtensionScreenSpaceSurface; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x68_64, f0x1ec_32, f0x1f0_32, f0x1f4_32, f0x1f8_32, f0x1fc_32, f0x200_32, f0x204_32, f0x208_32, f0x20c_32, f0x210_32, f0x214_32, f0x218_32, f0x21c_32, f0x220_32, … (23 in all) */

struct s_141722070_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141722070_2) == 12, "");

// 0x141722070 ExtensionScreenSpaceSurface__vf9 (886 bytes)
// likely: that there is no result (heuristic)
void ExtensionScreenSpaceSurface__vf9(struct ExtensionScreenSpaceSurface *this, uint32_t a2, struct s_141722070_2 *a3, uint32_t a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23;
    uint128_t v8, v19;
    uint32_t v9, v10;
    uint64_t v11, v12;

    v1 = this->f0x1fc_f32;
    v2 = this->f0x1ec_f32;
    v3 = this->f0x20c_f32;
    v4 = this->f0x204_f32;
    v5 = this->f0x214_f32;
    v6 = this->f0x1f4_f32;
    v7 = f32_sqrt(v6 * v6 + v4 * v4 + v5 * v5) * this->f0x288_f32;
    v8 = (uint128_t)as_u32(v7 * 3.0f);
    if (this->f0x284_32 != 0) {
        v9 = 0;
        do {
            v10 = v9 + 1;
            v11 = (uint64_t)v9 << 2;
            *(uint32_u *)(this->f0x50_64 + v11) = 0;
            *(uint32_u *)(this->f0x68_64 + v11) = 0x447a0000;
            v9 = v10;
        } while (v9 < this->f0x284_32);
    }
    if (a2 != 0) {
        v12 = a2;
        do {
            v13 = a3->f0x0_f32;
            v14 = a3->f0x4_f32;
            v15 = a3->f0x8_f32;
            v16 = v14 * this->f0x1fc_f32 + v13 * this->f0x1ec_f32 + v15 * this->f0x20c_f32 + this->f0x21c_f32;
            v17 = v14 * this->f0x200_f32 + v13 * this->f0x1f0_f32 + v15 * this->f0x210_f32 + this->f0x220_f32;
            v18 = v14 * this->f0x208_f32 + v13 * this->f0x1f8_f32 + v15 * this->f0x218_f32 + this->f0x228_f32;
            v19 = (uint128_t)as_u32(v14 * this->f0x204_f32 + v13 * this->f0x1f4_f32 + v15 * this->f0x214_f32 + this->f0x224_f32);
            if (!f32_lessgreater(v18, 0.0f)) {
                v18 = 1.0f;
            }
            v20 = 1.0f / v18;
            v21 = v16 * v20;
            v22 = v17 * v20;
            if (!(v21 >= -1.1f)) goto continue_b12;
            if (!(v21 > 1.1f) && v22 >= -1.1f && !(v22 > 1.1f)) {
                v23 = this->f0x274_f32;
                sub_141721c50(this, (v21 + 1.0f) * 0.5f * v23, (v22 + 1.0f) * 0.5f * this->f0x278_f32, v19, v20 * f32_sqrt(v2 * v2 + v1 * v1 + v3 * v3) * 0.5f * v23 * this->f0x288_f32, v7 * 0.5f);
            }
        continue_b12:
            a3 = (void *)a3 + ((uint64_t)a4 & 0xfffffffffffffffc);
            v12 = v12 - 1;
        } while (v12 != 0);
    }
    sub_1417265c0(this, 3, v8);
    if (this->f0x294_32 > 1) {
        sub_141722c10(this, v8);
    } else {
        sub_141724870(this);
    }
    sub_141726c70(this);
    sub_141727580(this);
    sub_1417223f0(this); return;
}
