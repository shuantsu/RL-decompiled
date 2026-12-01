/* class_141d3bb90::vf79 @ 0x140aee170
 * name: class_141d3bb90::vf79 (vtable); C name class_141d3bb90__vf79
 * 473 bytes, 27 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aee1fb sub_1402f0880
 *   0x140aee23e sqrt (import)
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d3bb90 (slot 79, overrides class_141d3bee8::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141d3bb90 vtable_141d3bb90 [code]
 * interface:
 *   signature: void class_141d3bb90__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, xmm0, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140aee170_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aee170_1) == 296, "");

struct class_141d3bb90; /* likely: a class, its layout is in types.h; fields used here: f0x98_8, f0x9c_32, f0xa0_32, f0xa4_32, f0xa8_32, f0xac_32, f0xb0_32 */

struct s_140aee170_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aee170_32) == 12, "");

// 0x140aee170 class_141d3bb90__vf79 (473 bytes)
// likely: that there is no result (heuristic)
void class_141d3bb90__vf79(struct class_141d3bb90 *this, struct s_140aee170_1 *a2)
{
    void *v1, *v4, *v21, *v26, *v30;
    int32_t v2;
    uint32_t v3;
    int64_t v5;
    uint64_t v6;
    struct s_140aee170_32 *v7;
    float v8, v9, v10, v11, v12, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25, v27, v28, v29, v31,
        v32;
    uint128_t v13, v14;
    uint8_t local_48[16];

    v1 = (void *)a2->f0x58_64;
    v2 = a2->f0x124_32 - 1;
    v3 = a2->f0x120_32;
    v4 = (void *)a2->f0x60_64;
    if (v2 < 0) {
        return;
    }
    v5 = v2;
    do {
        v6 = *(uint16_u *)(v4 + (v5 << 1)) * v3 + (uint64_t)v1;
        if ((*(uint8_t *)(v6 + 92) & 1) != 0) goto continue_b24;
        v7 = (struct s_140aee170_32 *)sub_1402f0880((void *)this + 112, local_48, *(uint32_u *)(v6 + 12), a2->f0x10_64, 0, 0) /* likely */;
        v8 = *(float_u *)(v6 + 48);
        v9 = *(float_u *)(v6 + 52);
        v10 = *(float_u *)(v6 + 56);
        v11 = v10 * v10;
        v12 = v9 * v9 + v8 * v8 + v11;
        v13 = v_fconvert32to64x2((uint64_t)as_u32(v12));
        if (0.0 > as_f64((uint64_t)v13)) {
            v14 = sqrt(v13, v12, v11) /* likely */;
        } else {
            v14 = v_fsqrt64x2(v13);
        }
        v15 = (float)as_f64((uint64_t)v14);
        v16 = v15 * v7->f0x0_f32;
        v17 = v15 * v7->f0x4_f32;
        v18 = v15 * v7->f0x8_f32;
        if ((this->f0x98_8 & 1) != 0) {
            v19 = this->f0xa8_f32;
            v20 = this->f0x9c_f32;
            v21 = (void *)(v6 + 80);
            v22 = v16 * *(float_u *)v21;
            if (!(v19 > 0.0f)) {
                v23 = v22;
            } else {
                v23 = f32_max_x86(v19, v22);
            }
            if (v20 > 0.0f) {
                v23 = f32_min_x86(v20, v23);
            }
            *(float_u *)v21 = v23;
        }
        if ((this->f0x98_8 & 2) != 0) {
            v24 = this->f0xac_f32;
            v25 = this->f0xa0_f32;
            v26 = (void *)(v6 + 84);
            v27 = v17 * *(float_u *)v26;
            if (v24 > 0.0f) {
                v27 = f32_max_x86(v24, v27);
            }
            if (v25 > 0.0f) {
                v27 = f32_min_x86(v25, v27);
            }
            *(float_u *)v26 = v27;
        }
        if ((this->f0x98_8 & 4) == 0) goto continue_b24;
        v28 = this->f0xb0_f32;
        v29 = this->f0xa4_f32;
        v30 = (void *)(v6 + 88);
        v31 = v18 * *(float_u *)v30;
        if (!(v28 > 0.0f)) {
            v32 = v31;
        } else {
            v32 = f32_max_x86(v28, v31);
        }
        if (v29 > 0.0f) {
            v32 = f32_min_x86(v29, v32);
        }
        *(float_u *)v30 = v32;
    continue_b24:
        v5 = v5 - 1;
    } while (v5 > -1);
    return;
}
