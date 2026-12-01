/* class_141c20438::vf113 @ 0x140754880
 * name: class_141c20438::vf113 (vtable); C name class_141c20438__vf113
 * 883 bytes, 47 blocks, 202 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407548d3 sub_14094ce20
 *   0x140754a0d (indirect)
 *   0x140754a40 sub_140750990
 *   0x140754a80 (indirect)
 *   0x140754b40 sub_14073d160
 *   0x140754b81 sub_14073d160
 *   0x140754b90 sub_140754ce0
 *   0x140754ba4 sub_140750990
 *   0x140754bec sub_140750990
 * structure: 21 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c20438 (slot 113, overrides class_141b7eaa0::vf113; also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 113 of 0x141c20438 vtable_141c20438 [code]
 *   slot 113 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 113 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 113 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 113 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 113 of 0x141eda310 vtable_141eda310 [code]
 *   slot 113 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 113 of 0x141edb440 vtable_141edb440 [code]
 *   slot 113 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 113 of 0x141edc570 vtable_141edc570 [code]
 *   slot 113 of 0x141edce08 vtable_141edce08 [code]
 *   slot 113 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: i64@rax class_141c20438__vf113(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf113 at 0x1407546e2, through class_141b7eaa0::vf113
 * virtual caller (likely): class_141c20438::vf113 at 0x140754a80, through class_141c20438::vf113
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x94_32, f0x98_32, f0xd8_64, f0xe0_64, f0xf8_32, f0xfc_32, f0x128_64, f0x1d0_64, f0x2a0_64, f0x2b0_32, f0x2b8_64, f0x2c0_64, f0x2cc_32, f0x390_32, f0x450_32 */

struct s_140754880_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[68];
    uint64_t f0xe0_64; /* struct s_140754880_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140754880_2) == 232, "");

struct s_140754880_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1168];
    uint32_t f0x490_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140754880_1) == 1172, "");

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

// 0x140754880 class_141c20438__vf113 (883 bytes)
// likely: the result (heuristic)
uint64_t class_141c20438__vf113(struct class_141c20438 *this, struct s_140754880_1 *a2, struct s_140754880_2 *a3, uint64_t a4)
{
    float v1, v2, v8, v9, v10, v14, v15, v16;
    struct class_141c20438 *v3, *v5, *v6, *v12;
    uint64_t v4, v18;
    struct s_140754880_2 *v7;
    uint8_t v11;
    struct s_140737860_0 *v13;
    struct s_140737860_0 *v17;
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint64_t local_ac;
    uint32_t local_a4;
    uint128_t local_98;
    uint128_t local_88;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;

    if ((this->f0xf8_32 & 0x400000) == 0) {
        v1 = this->f0x2b0_f32;
        v2 = as_f32((uint32_t)sub_14094ce20(*(uint64_u *)&g_1424ffc98));
        if (f32_unordered(v1, v2) || f32_lessgreater(v1, v2) || (uint64_t)a2 != this->f0x2b8_64 || (uint64_t)a3 != this->f0x2c0_64) {
            v3 = this;
            for (;;) {
                if ((void *)v3 != a3) goto continue_14075491e;
                v4 = sub_140750990(this, 1, a2, a3);
                return v4;
            continue_14075491e:
                v3 = (struct class_141c20438 *)v3->f0xd8_64;
                if (v3 == NULL) {
                    v5 = this;
                    do {
                        if ((void *)v5 == a2) {
                            v4 = sub_140750990(this, 1, a2, a3);
                            return v4;
                        }
                        v5 = (struct class_141c20438 *)v5->f0xd8_64;
                    } while (v5 != NULL);
                    if ((void *)this == a3 || (uint64_t)a3 == this->f0x128_64) {
                        v4 = sub_140750990(this, 1, a2, a3);
                        return v4;
                    }
                    v6 = this;
                    do {
                        if ((void *)v6 == a3) {
                            v4 = sub_140750990(this, 1, a2, a3);
                            return v4;
                        }
                        v6 = (struct class_141c20438 *)v6->f0xe0_64;
                    } while (v6 != NULL);
                    v7 = a3;
                    while (v7 != NULL) {
                        if ((void *)v7 == this) {
                            v4 = sub_140750990(this, 1, a2, a3);
                            return v4;
                        }
                        v7 = (struct s_140754880_2 *)v7->f0xe0_64;
                    }
                    if ((a2->f0x490_32 & 0x800000) != 0) {
                        v4 = sub_140750990(this, 1, a2, a3);
                        return v4;
                    }
                    if (this->f0x2a0_64 != 0) {
                        v8 = this->f0x98_f32 - a3->f0x98_f32;
                        v9 = this->f0x94_f32 - a3->f0x94_f32;
                        v10 = this->f0x90_f32 - a3->f0x90_f32;
                        if (this->f0x450_f32 > v9 * v9 + v10 * v10 + v8 * v8) {
                            v4 = sub_140750990(this, 1, a2, a3);
                            return v4;
                        }
                    }
                    if ((uint32_t)this->vt->vf255_Bytes(this) /* likely */ != 0) {
                        v4 = sub_140750990(this, 1, a2, a3);
                        return v4;
                    }
                    v11 = this->f0xf8_32;
                    if (((v11 & 2) != 0 || (v11 & 0x40) != 0) && (this->f0xfc_32 & 0x20000000) == 0) {
                        v4 = sub_140750990(this, 0, a2, a3);
                        break;
                    }
                    v12 = (struct class_141c20438 *)this->f0xe0_64;
                    if (v12 != NULL && (this->f0x1d0_64 != 0 || ((uint64_t)v12 == this->f0xd8_64 && (v11 & 0x40) == 0))) {
                        v4 = v12->vt->vf113(v12, a2, a3, a4) /* likely */;
                        return v4;
                    }
                    v13 = *(ptr_u *)&g_1424ffc98;
                    local_98 = 0;
                    local_68 = 0;
                    v14 = this->f0x90_f32;
                    local_88 = 0;
                    local_58 = 0;
                    v15 = this->f0x94_f32 + 0.0f;
                    local_78 = 0;
                    *(float_u *)local_b8 = v14 + 0.0f;
                    v16 = this->f0x98_f32 + this->f0x390_f32;
                    *(float_u *)&local_b8[4] = v15;
                    local_70 = 0x3f800000;
                    local_6c = 0xffffffff;
                    local_48 = 0;
                    local_b0 = as_u32(v16);
                    local_40 = 0;
                    local_38 = 0xffffffff;
                    local_34 = 0;
                    local_ac = 0;
                    local_a4 = 0;
                    if ((uint32_t)sub_14073d160(v13, &local_98, this, local_b8, a4, 0x22286, &local_ac, 0) == 0) {
                        v17 = *(ptr_u *)&g_1424ffc98;
                        *(uint64_u *)local_b8 = 0;
                        local_b0 = 0;
                        if ((uint32_t)sub_14073d160(v17, &local_98, this, (void *)this + 144, a4, 0x22286, local_b8, 0) == 0) {
                            if ((uint32_t)sub_140754ce0(this, a2) == 0) {
                                v18 = 0;
                                v4 = sub_140750990(this, v18, a2, a3);
                                return v4;
                            }
                        }
                    }
                    v18 = 1;
                    v4 = sub_140750990(this, v18, a2, a3);
                    return v4;
                }
            }
        } else {
            v4 = (this->f0x2cc_32 >> 8) & 1;
        }
    } else {
        v4 = 1;
    }
    return v4;
}
