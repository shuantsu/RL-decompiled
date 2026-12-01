/* class_141c13338::vf78 @ 0x14083e630
 * name: class_141c13338::vf78 (vtable); C name class_141c13338__vf78
 * 412 bytes, 18 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14083e64e sub_14084aa60
 *   0x14083e73a sub_14094ce20
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c13338 (slot 78, introduced)
 * vtable slots:
 *   slot 78 of 0x141c13338 vtable_141c13338 [code]
 * interface:
 *   signature: i64@rax class_141c13338__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c13338; /* likely: a class, its layout is in types.h; fields used here: f0x68_32, f0x80_64, f0x9c_32, f0xa0_8 */

struct s_14083e630_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    uint64_t f0x2a0_64; /* struct s_14083e630_33 * */
    uint8_t _pad_0x2a8[56];
    uint32_t f0x2e0_32;
    uint8_t _pad_0x2e4[160];
    union { uint32_t f0x384_32; float f0x384_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083e630_1) == 904, "");

struct s_14083e630_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[792];
    uint32_t f0x318_32;
    uint8_t _pad_0x31c[92];
    uint64_t f0x378_64;
    union { uint32_t f0x380_32; float f0x380_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083e630_32) == 900, "");

struct s_14083e630_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1072];
    union { uint32_t f0x430_32; float f0x430_f32; };
    uint32_t f0x434_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083e630_33) == 1080, "");

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

// 0x14083e630 class_141c13338__vf78 (412 bytes)
// likely: the result (heuristic)
__regs_t class_141c13338__vf78(struct class_141c13338 *this, struct s_14083e630_1 *a2)
{
    uint128_t xmm0; // = xmm0 at entry
    uint64_t v1;
    struct s_14083e630_32 *v2;
    uint32_t v3;
    int32_t v4;
    float v5, v7, v8, v11, v13, v14;
    uint128_t v6, v9, v10, v12;

    if (this->f0x80_64 == 0) {
        return __regs(/*rax*/ 0x989680, /*xmm0*/ xmm0);
    }
    v1 = sub_14084aa60(this, a2, /*out xmm0*/ &xmm0);
    if ((uint32_t)v1 != 0) {
        return __regs(/*rax*/ 0x989680, /*xmm0*/ xmm0);
    }
    v2 = (struct s_14083e630_32 *)this->f0x80_64;
    if ((int32_t)this->f0x9c_32 < (int32_t)a2->f0x2e0_32) {
        v3 = f32_to_i32_trunc(1.1f / a2->f0x384_f32 * as_f32((uint32_t)v_sitof32x4((uint128_t)this->f0x68_32)) + as_f32((uint32_t)v_sitof32x4((uint128_t)v2->f0x318_32)));
    } else {
        v3 = this->f0x68_32 + v2->f0x318_32;
    }
    if ((this->f0xa0_8 & 8) != 0) {
        v4 = *(uint32_u *)(a2->f0x2a0_64 + 1076) + v3;
        v3 = v4 > 0 ? v4 : 1;
    }
    v5 = *(float_u *)(a2->f0x2a0_64 + 1072);
    if (!(v5 > 0.0f)) {
        return __regs(/*rax*/ v3, /*xmm0*/ 0);
    }
    if (v2->f0x378_64 != 0) {
        v6 = v_sitof32x4((uint128_t)v3);
        v7 = as_f32((uint32_t)v6) * v5;
        return __regs(/*rax*/ f32_to_i32_trunc(v7), /*xmm0*/ insert128(v6, as_u32(v7), 0, 32));
    }
    v8 = v2->f0x380_f32;
    if (!(v8 > 0.0f)) {
        v9 = 0;
    } else {
        v10 = sub_14094ce20(*(uint64_u *)&g_1424ffc98);
        v11 = as_f32((uint32_t)v10) - v8;
        if (!(5.0f >= v11)) {
            v2->f0x380_32 = 0;
            v9 = insert128(v10, as_u32(v11), 0, 32);
        } else {
            v12 = v_fconvert32to64x2((uint64_t)*(uint32_u *)(a2->f0x2a0_64 + 1072));
            v13 = as_f32((uint32_t)v_fconvert64to32x2(insert128(v12, as_u64(as_f64((uint64_t)v12) * 0.5), 0, 64)));
            v14 = (float)(int32_t)v3;
            v3 = f32_to_i32_trunc((v13 - (v13 - 1.0f) * (v11 / 5.0f)) * v14);
            v9 = (uint128_t)as_u32(v14);
        }
    }
    return __regs(/*rax*/ v3, /*xmm0*/ v9);
}
