/* class_141d54200::vf111 @ 0x140b58590
 * name: class_141d54200::vf111 (vtable); C name class_141d54200__vf111
 * 330 bytes, 13 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b58645 sqrt (import)
 *   0x140b5869c sub_140b45fe0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141d54200 (slot 111, overrides class_141b7eaa0::vf111; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 111 of 0x141d54200 vtable_141d54200 [code]
 *   slot 111 of 0x141d54dd8 vtable_141d54dd8 [code]
 * interface:
 *   signature: void class_141d54200__vf111(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf94 at 0x140759e31, through class_141b7eaa0::vf111
 */
struct class_141d54200; /* likely: a class, its layout is in types.h; fields used here: f0x170_64, f0x178_32, f0x268_64 */

struct s_140b58590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[92];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[172];
    union { uint32_t f0x1a8_32; float f0x1a8_f32; };
    union { uint32_t f0x1ac_32; float f0x1ac_f32; };
    union { uint32_t f0x1b0_32; float f0x1b0_f32; };
    uint8_t _pad_0x1b4[84];
    uint64_t f0x208_64; /* struct s_140b58590_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b58590_32) == 528, "");

struct s_140b58590_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[188];
    union { uint32_t f0xbc_32; float f0xbc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b58590_33) == 192, "");

struct s_140b58590_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[696];
    uint32_t f0x2b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b58590_34) == 700, "");

// 0x140b58590 class_141d54200__vf111 (330 bytes)
// likely: that there is no result (heuristic)
void class_141d54200__vf111(struct class_141d54200 *this)
{
    uint64_t v1, v13;
    int32_t v2, v16;
    struct s_140b58590_32 *v3;
    float v4, v5, v6, v7, v8, v14;
    uint128_t v9, v10;
    struct s_140b58590_33 *v11;
    struct s_140b58590_34 *v12;
    uint32_t v15;
    uint64_t local_38;
    uint32_t local_30;

    if ((int32_t)this->f0x178_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + this->f0x170_64);
        if (v3 == NULL) goto continue_b10;
        if ((v3->f0xf8_32 & 0x20000000) == 0) goto continue_b10;
        v4 = v3->f0x1a8_f32;
        v5 = v3->f0x1ac_f32;
        v6 = v3->f0x1b0_f32;
        v7 = v6 * v6;
        v8 = v5 * v5 + v4 * v4 + v7;
        v9 = v_fconvert32to64x2((uint64_t)as_u32(v8));
        if (0.0 > as_f64((uint64_t)v9)) {
            v10 = sqrt(v9, v8, v7) /* likely */;
        } else {
            v10 = v_fsqrt64x2(v9);
        }
        if (!((float)as_f64((uint64_t)v10) > 0.0001f)) goto continue_b10;
        v11 = (struct s_140b58590_33 *)v3->f0x208_64;
        if (v11 != NULL) {
            v12 = (struct s_140b58590_34 *)this->f0x268_64;
            v13 = v3->f0x90_64;
            v14 = v11->f0xbc_f32 * 0.3f;
            local_30 = v3->f0x98_32;
            v15 = v12->f0x2b8_32;
            local_38 = v13;
            sub_140b45fe0(v12, &local_38, v15, v14, 0);
        }
    continue_b10:
        v16 = v2 + 1;
        v1 = v1 + 8;
        v2 = v16;
    } while (v2 < (int32_t)this->f0x178_32);
    return;
}
