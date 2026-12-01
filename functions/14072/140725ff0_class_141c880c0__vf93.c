/* class_141c880c0::vf93 @ 0x140725ff0
 * name: class_141c880c0::vf93 (vtable); C name class_141c880c0__vf93
 * 674 bytes, 41 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140726016 (indirect)
 *   0x14072604d sub_140afb850
 *   0x140726059 sub_140afdbd0
 *   0x140726119 sub_140afa080
 *   0x140726139 sub_1406fc6c0
 *   0x14072616d sub_140324c10
 *   0x1407261bb sub_140b04ca0
 *   0x1407261ee sub_140b04ca0
 * structure: 21 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x142508d40 g_142508d40 read|write 8
 * class: class_141c880c0 (slot 93, overrides class_141c84178::vf93) [likely]
 * vtable slots:
 *   slot 93 of 0x141c880c0 vtable_141c880c0 [code]
 * interface:
 *   signature: void class_141c880c0__vf93(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read rdx, xmm0, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c7ee60::vf91 at 0x14070458c, through class_141c7ee60::vf93 (vf93_DumpTempAllocsToFile)
 */
struct s_140725ff0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140725ff0_32 * */
    uint8_t _pad_0x48[24];
    union { uint32_t f0x60_32; float f0x60_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140725ff0_2) == 100, "");

struct class_141c880c0; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32, f0xd8_8 */

struct s_140725ff0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_140725ff0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140725ff0_32) == 72, "");

struct s_140725ff0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140725ff0_35 * */
    uint8_t _pad_0x58[528];
    uint64_t f0x268_64; /* struct s_140725ff0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140725ff0_33) == 624, "");

struct s_140725ff0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[548];
    uint8_t f0x224_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140725ff0_34) == 549, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140725ff0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140725ff0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140725ff0_35) == 136, "");

struct s_140725ff0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[726];
    uint8_t f0x2d6_8;
    uint8_t _pad_0x2d7[113];
    uint32_t f0x348_32;
    uint32_t f0x34c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140725ff0_36) == 848, "");

struct s_140725ff0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140725ff0_37) == 120, "");

// 0x140725ff0 class_141c880c0__vf93 (674 bytes)
// likely: that there is no result (heuristic)
void class_141c880c0__vf93(struct class_141c880c0 *this, float a2, struct s_140725ff0_2 *a3, uint32_t a4)
{
    struct s_140725ff0_32 *v1;
    struct s_140725ff0_33 *v2;
    void *v3;
    struct s_140725ff0_34 *v4;
    struct s_140725ff0_35 *v5;
    uint64_t v6, v7, v9, v14, v15, v17;
    int32_t v8, v13, v19;
    float v10, v18;
    struct s_140725ff0_36 *v11, *v20;
    struct s_140725ff0_37 *v12;
    uint32_t v16, v21, v22;

    v1 = (struct s_140725ff0_32 *)a3->f0x40_64;
    v2 = (struct s_140725ff0_33 *)VCALL(v1, 78)(v1) /* likely */;
    if (v2 == NULL) {
        return;
    }
    v3 = *(ptr_u *)&g_142508d40;
    v4 = *(ptr_u *)(a3->f0x40_64 + 64);
    if (v3 == NULL) {
        *(uint64_u *)&g_142508d40 = sub_140afb850(u"Engine");
        sub_140afdbd0();
        v3 = *(ptr_u *)&g_142508d40;
        if (v3 == NULL) goto L_b7;
    }
    v5 = (struct s_140725ff0_35 *)v2->f0x50_64;
    if (v5 == NULL) {
        a3->f0x60_f32 = a2;
        return;
    }
    while (v5 != v3) {
        v5 = (struct s_140725ff0_35 *)v5->f0x80_64;
        if (v5 == NULL) {
            a3->f0x60_f32 = a2;
            return;
        }
    }
L_b7:
    if (v2->f0x268_64 != 0) {
        if (a2 > a3->f0x60_f32) {
            if (a4 == 0) {
                if ((int32_t)this->f0xd0_32 >= 1) {
                    v6 = 0;
                    v7 = 0;
                    v8 = 0;
                    do {
                        v9 = v6 + this->f0xc8_64;
                        v10 = *(float_u *)v9;
                        if (a2 > v10 && v10 >= a3->f0x60_f32) {
                            v11 = (struct s_140725ff0_36 *)v2->f0x268_64;
                            if ((this->f0xd8_8 & 1) == 0) {
                                v11->f0x2d6_8 = 2;
                            } else {
                                v12 = (struct s_140725ff0_37 *)sub_140afa080(v11, *(uint32_u *)(v9 + 8));
                                if (v12 != NULL) {
                                    v13 = v12->f0x70_32;
                                    if (v13 >= 1) {
                                        v14 = (uint32_t)v13;
                                        for (;;) {
                                            sub_1406fc6c0(v12->f0x68_64 + v7);
                                            v15 = v14 - 1;
                                            if (v14 != 1) {
                                                v7 = v7 + 16;
                                                v14 = v15;
                                            } else {
                                                break;
                                            }
                                        }
                                        v7 = v15;
                                    }
                                    v16 = v12->f0x74_32;
                                    v12->f0x70_32 = v7;
                                    if (v16 != 0) {
                                        v12->f0x74_32 = v7;
                                        v17 = v12->f0x68_64;
                                        if (v17 != 0) {
                                            v12->f0x68_64 = sub_140324c10(v17, 0, 8) /* likely */;
                                        }
                                    }
                                }
                                *(uint8_t *)(v2->f0x268_64 + 726) = 1;
                            }
                            *(uint32_u *)(v2->f0x268_64 + 840) = *(uint32_u *)(v9 + 8);
                            *(uint32_u *)(v2->f0x268_64 + 844) = v7;
                            sub_140b04ca0(v2->f0x268_64, 1, 0);
                        }
                        v18 = *(float_u *)(v9 + 4) + *(float_u *)v9;
                        if (a2 > v18 && v18 >= a3->f0x60_f32 && (this->f0xd8_8 & 1) == 0) {
                            sub_140b04ca0(v2->f0x268_64, 0, 0);
                            *(uint8_t *)(v2->f0x268_64 + 726) = 2;
                            *(uint32_u *)(v2->f0x268_64 + 840) = 0xffffffff;
                            *(uint32_u *)(v2->f0x268_64 + 844) = 0xffffffff;
                        }
                        v19 = v8 + 1;
                        v6 = v6 + 12;
                        v8 = v19;
                    } while (v8 < (int32_t)this->f0xd0_32);
                }
            }
        }
        v20 = (struct s_140725ff0_36 *)v2->f0x268_64;
        if (v20->f0x2d6_8 != 2) {
            a3->f0x60_f32 = a2;
            return;
        }
        v21 = v20->f0x34c_32;
        if ((int8_t)v4->f0x224_8 > -1) {
            v22 = v21 + 1;
        } else {
            v22 = v21 - 1;
        }
        v20->f0x34c_32 = v22;
    }
    a3->f0x60_f32 = a2;
    return;
}
