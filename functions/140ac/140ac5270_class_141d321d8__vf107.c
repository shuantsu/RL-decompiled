/* class_141d321d8::vf107 @ 0x140ac5270
 * name: class_141d321d8::vf107 (vtable); C name class_141d321d8__vf107
 * 645 bytes, 36 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ac52bf (indirect)
 *   0x140ac5434 (indirect)
 *   0x140ac5493 (indirect)
 * structure: 24 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d321d8 (slot 107, overrides class_141d31e78::vf107) [likely]
 * vtable slots:
 *   slot 107 of 0x141d321d8 vtable_141d321d8 [code]
 * interface:
 *   signature: i32@rax class_141d321d8__vf107(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i64 a4@stack+0x28 (unused), i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d31e78::vf79 at 0x140acfa2a, through class_141d31e78::vf107
 */
struct class_141d321d8; /* likely: a class, its layout is in types.h; fields used here: f0x198_8 */

struct s_140ac5270_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[52];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac5270_2) == 92, "");

struct s_140ac5270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac5270_32) == 36, "");

// 0x140ac5270 class_141d321d8__vf107 (645 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t class_141d321d8__vf107(struct class_141d321d8 *this, void *a2, struct s_140ac5270_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9)
{
    uint64_t v1, v2, v4, v6, v8, v26;
    uint32_t v3, v27;
    struct s_140ac5270_32 *v5;
    int32_t v7, v25, v29;
    void *v9, *v28;
    float v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;

    v1 = a6;
    v2 = a7;
    v3 = a8;
    v4 = a9;
    v5 = (struct s_140ac5270_32 *)VCALL(a2, 19)(a2, this) /* likely */;
    if (v5 == NULL) {
        return 0;
    }
    if ((this->f0x198_8 & 1) != 0) {
        if ((int32_t)v5->f0x10_32 >= 1) {
            v6 = 0;
            v7 = 0;
            do {
                v8 = v6 + v5->f0x8_64;
                v9 = *(ptr_u *)(v8 + 32);
                if (v9 == NULL) goto continue_b25;
                v10 = *(float_u *)v8;
                v11 = a3->f0x10_f32;
                if (v11 > v10) {
                    if (*(float_u *)(v8 + 12) > v11) {
                        v12 = a3->f0x14_f32;
                        if (v12 > *(float_u *)(v8 + 4)) {
                            if (*(float_u *)(v8 + 16) > v12) {
                                v13 = a3->f0x18_f32;
                                if (v13 > *(float_u *)(v8 + 8)) {
                                    if (*(float_u *)(v8 + 20) > v13) goto L_b23;
                                }
                            }
                        }
                    }
                }
                v14 = a3->f0x50_f32;
                v15 = a3->f0x14_f32;
                v16 = v11 - v14;
                v17 = a3->f0x18_f32;
                v18 = a3->f0x54_f32;
                v19 = a3->f0x58_f32;
                v20 = v15 - v18;
                v21 = v17 - v19;
                if (v16 > v10) {
                    if (*(float_u *)(v8 + 12) > v16 && v20 > *(float_u *)(v8 + 4)) {
                        if (*(float_u *)(v8 + 16) > v20 && v21 > *(float_u *)(v8 + 8)) {
                            if (*(float_u *)(v8 + 20) > v21) goto L_b23;
                        }
                    }
                }
                v22 = v11 + v14;
                v23 = v15 + v18;
                v24 = v17 + v19;
                if (!(v22 > v10)) goto continue_b25;
                if (!(*(float_u *)(v8 + 12) > v22) || !(v23 > *(float_u *)(v8 + 4))) goto continue_b25;
                if (!(*(float_u *)(v8 + 16) > v23) || !(v24 > *(float_u *)(v8 + 8))) goto continue_b25;
                if (!(*(float_u *)(v8 + 20) > v24)) goto continue_b25;
            L_b23:
                if ((uint32_t)VCALL(v9, 198)(v9, a4, v1, v2, v4, v3) /* likely */ == 0) {
                    return 1;
                }
            continue_b25:
                v25 = v7 + 1;
                v6 = v6 + 40;
                v7 = v25;
            } while (v7 < (int32_t)v5->f0x10_32);
        }
    }
    if ((int32_t)v5->f0x20_32 < 1) {
        return 0;
    }
    v26 = 0;
    v27 = 0;
    for (;;) {
        v28 = *(ptr_u *)(v26 + v5->f0x18_64);
        if (v28 != NULL) {
            if ((uint32_t)VCALL(v28, 198)(v28, a4, v1, v2, v4, v3) /* likely */ == 0) {
                return 1;
            }
        }
        v29 = v27 + 1;
        if (v29 >= (int32_t)v5->f0x20_32) break;
        v26 = v26 + 8;
        v27 = v29;
    }
    return 0;
}
