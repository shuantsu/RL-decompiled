/* class_14200cf18::vf5 @ 0x1413e14b0
 * name: class_14200cf18::vf5 (vtable); C name class_14200cf18__vf5
 * 508 bytes, 30 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e1547 (indirect)
 *   0x1413e1599 sub_1413c8620
 *   0x1413e15b6 sub_141360210
 *   0x1413e15bd sub_141386f10
 *   0x1413e1636 sub_1413797e0
 *   0x1413e166c sub_1413c89f0
 *   0x1413e167e __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * class: class_14200cf18 (slot 5, overrides virtual bool AK::WriteBytesCount::Reserve(int)) [likely]
 * vtable slots:
 *   slot 5 of 0x14200cf18 vtable_14200cf18 [code]
 * interface:
 *   signature: i8@rax class_14200cf18__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf18; /* likely: a class, its layout is in types.h; fields used here: f0xa_8, f0xa_16, f0x70_32, f0x74_32, f0x78_32, f0x7c_32, f0x90_64 */

struct s_1413e14b0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e14b0_32) == 16, "");

struct s_1413e14b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e14b0_33) == 24, "");

struct s_1413e14b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e14b0_34) == 144, "");

// 0x1413e14b0 class_14200cf18__vf5 (508 bytes)
// likely: the result (heuristic)
int8_t class_14200cf18__vf5(struct class_14200cf18 *this, void *a2)
{
    struct s_1413e14b0_32 *v1;
    float v2, v3, v4, v5, v6, v7, v11, v12, v13, v14, v15, v16, v17, v18;
    struct s_1413e14b0_33 *v8;
    void *v9;
    uint16_t v10;
    struct s_1413e14b0_34 *v19;
    uint8_t local_b8[32];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];

    v1 = (struct s_1413e14b0_32 *)(*(uint64_u *)&g_1423a8840 ^ (uint64_t)local_b8);
    *(uint128_u *)local_98 = 0;
    *(uint128_u *)local_78 = 0;
    v2 = this->f0x70_f32;
    v3 = this->f0x78_f32;
    *(uint128_u *)local_88 = 0;
    if (!(v2 >= v3)) {
        if (!(this->f0x74_f32 >= this->f0x7c_f32)) {
            v4 = this->f0x70_f32;
            v5 = this->f0x78_f32;
            v6 = this->f0x7c_f32;
            v7 = this->f0x74_f32;
            goto L_b5;
        }
    }
    v8 = (struct s_1413e14b0_33 *)this->f0x90_64;
    if (v8 != NULL) {
        v1 = (struct s_1413e14b0_32 *)VCALL(&v8->f0x10_64, 5)((void *)v8 + 16, local_68) /* likely */;
        v4 = as_f32(v1->f0x0_32);
        v5 = as_f32(v1->f0x8_32);
        v6 = as_f32(v1->f0xc_32);
        v7 = as_f32(v1->f0x4_32);
    L_b5:
        *(float_u *)&local_98[12] = v6;
        *(float_u *)&local_98[8] = v5;
        *(float_u *)&local_98[4] = v7;
        *(float_u *)local_98 = v4;
        if (v4 >= v5 || v7 >= v6) goto L_b11;
        *(float_u *)local_78 = v4;
        *(float_u *)&local_78[4] = v7;
        *(float_u *)&local_78[8] = v5;
        *(float_u *)&local_78[12] = v6;
        sub_1413c8620(this, local_98, 0);
        v9 = (void *)this + 16;
        v10 = this->f0xa_16 >> 9;
        if (((uint8_t)v10 & 1) != 0) {
            sub_141386f10(v9, local_88, local_98, /*out rax*/ &v1);
        } else {
            sub_141360210(v9, local_88, local_98);
            v1 = (struct s_1413e14b0_32 *)(uint64_t)v10;
        }
    }
    v4 = *(float_u *)local_98;
    v5 = *(float_u *)&local_98[8];
    v7 = *(float_u *)&local_98[4];
    v6 = *(float_u *)&local_98[12];
L_b11:
    v11 = this->f0x70_f32;
    v12 = *(float_u *)&local_88[12];
    v13 = *(float_u *)&local_88[8];
    v14 = *(float_u *)&local_88[4];
    v15 = *(float_u *)local_88;
    if (!f32_unordered(v4, v11) && !f32_lessgreater(v4, v11)) {
        v16 = this->f0x78_f32;
        if (!f32_unordered(v5, v16) && !f32_lessgreater(v5, v16)) {
            v17 = this->f0x74_f32;
            if (!f32_unordered(v7, v17) && !f32_lessgreater(v7, v17)) {
                v18 = this->f0x7c_f32;
                if (!f32_unordered(v6, v18) && !f32_lessgreater(v6, v18) && !f32_unordered(v15, v4) && !f32_lessgreater(v15, v4) && !f32_unordered(v13, v5) && !f32_lessgreater(v13, v5) && !f32_unordered(v14, v7) && !f32_lessgreater(v14, v7) && !f32_unordered(v12, v6) && !f32_lessgreater(v12, v6)) {
                    return 0;
                }
            }
        }
    }
    v19 = (struct s_1413e14b0_34 *)sub_1413797e0(a2, 8);
    *(uint128_u *)((void *)v19 + 112) = *(uint128_u *)local_98;
    v19->f0x80_f32 = v15;
    v19->f0x84_f32 = v14;
    v19->f0x88_f32 = v13;
    v19->f0x8c_f32 = v12;
    sub_1413c89f0(v19, local_78);
    return this->f0xa_8 & 1;
}
