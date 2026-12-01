/* class_141d60e88::vf12 @ 0x140b9a590
 * name: class_141d60e88::vf12 (vtable); C name class_141d60e88__vf12
 * 848 bytes, 39 blocks, 196 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9a5e3 sub_140b7aed0
 *   0x140b9a5ef sub_140b7e6b0
 *   0x140b9a7fe sub_140b8c8f0
 *   0x140b9a840 sub_140b9a8e0
 * structure: 23 ifs, 0 switches, 3 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424febfc g_1424febfc read 4
 *   0x1425098b0 g_1425098b0 read|write 8
 * class: class_141d60e88 (slot 12, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 12 of 0x141d60e88 vtable_141d60e88 [code]
 * interface:
 *   signature: void class_141d60e88__vf12(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b9a590_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9a590_1) == 12, "");

struct class_141d60e88; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0xe8_32, f0xf0_32, f0xf8_32, f0x100_64, f0x110_64, f0x148_32 */

struct s_140b9a590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b9a590_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9a590_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140b9a590_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b9a590_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9a590_33) == 136, "");

struct s_140b9a590_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[52];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[88];
    uint64_t f0xa0_64; /* struct s_140b9a590_37 * */
    uint64_t f0xa8_64; /* struct s_140b9a590_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9a590_34) == 176, "");

struct s_140b9a590_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9a590_35) == 84, "");

struct s_140b9a590_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint8_t _pad_0x74[172];
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9a590_36) == 296, "");

struct s_140b8c8f0_1; /* likely: accessed elsewhere (types.h) */

struct s_140b9a8e0_1; /* likely: accessed elsewhere (types.h) */

struct s_140b9a590_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9a590_37) == 92, "");

// 0x140b9a590 class_141d60e88__vf12 (848 bytes)
// likely: that there is no result (heuristic)
void class_141d60e88__vf12(struct class_141d60e88 *this, struct s_140b9a590_1 *a2, uint64_t a3, int32_t a4)
{
    struct s_140b9a590_32 *v1;
    void *v2;
    struct s_140b9a590_33 *v3;
    int32_t v4, v27, v29, v30;
    uint32_t v5, v7, v23, v25, v26;
    struct s_140b9a590_36 *v6;
    struct s_140b9a590_35 *v8;
    float v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint64_t v24, v28;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    if (*(uint32_u *)&g_1424febfc != 0) {
        return;
    }
    v1 = (struct s_140b9a590_32 *)this->f0x100_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_1425098b0;
        if (v2 == NULL) {
            *(uint64_u *)&g_1425098b0 = sub_140b7aed0(u"Engine");
            sub_140b7e6b0();
            v2 = *(ptr_u *)&g_1425098b0;
            if (v2 == NULL) goto L_b9;
        }
        v3 = (struct s_140b9a590_33 *)v1->f0x50_64;
        if (v3 == NULL) {
            v1 = NULL;
        } else {
            while (v3 != v2) {
                v3 = (struct s_140b9a590_33 *)v3->f0x80_64;
                if (v3 == NULL) {
                    v1 = NULL;
                    break;
                }
            }
        }
    }
L_b9:
    v4 = this->f0xf0_32;
    if (a4 <= v4) {
        if (a4 == v4) {
            v5 = 0;
        } else {
            v5 = 0;
            this->f0xe8_32 = this->f0xe8_32 + 1;
        }
    } else {
        this->f0x148_32 = *(uint32_u *)(this->f0x110_64 + 68);
        v5 = 1;
        this->f0xe8_32 = this->f0xe8_32 + 1;
    }
    if (v4 < 0) {
        v6 = (struct s_140b9a590_36 *)this->f0x10_64;
        v7 = 1;
    } else if (*(uint32_u *)&g_1423b8e00 != 0) {
        v6 = (struct s_140b9a590_36 *)this->f0x10_64;
        v7 = 1;
    } else {
        v8 = *(ptr_u *)(this->f0x110_64 + 168);
        if (v8->f0x50_32 == 1) {
            v6 = (struct s_140b9a590_36 *)this->f0x10_64;
            v7 = 1;
        } else if (v8->f0x48_32 == 0) {
            v6 = (struct s_140b9a590_36 *)this->f0x10_64;
            v7 = 1;
        } else {
            v6 = (struct s_140b9a590_36 *)this->f0x10_64;
            v9 = v6->f0x120_f32;
            if (f32_unordered(v9, -3.4028235e38f) || f32_lessgreater(v9, -3.4028235e38f)) {
                if (!(v6->f0x124_f32 - this->f0xf8_f32 > 0.033f)) {
                    v7 = 0;
                } else {
                    v7 = 1;
                }
            } else {
                v7 = 1;
            }
        }
    }
    if (*(uint32_u *)&g_1423c1728 != 0 && v7 == 0) {
        v10 = v6->f0x5c_f32;
        v11 = v6->f0x6c_f32;
        v12 = v6->f0x60_f32;
        v13 = v6->f0x64_f32;
        v14 = v6->f0x70_f32;
        local_58 = as_u32((v10 - v6->f0x68_f32 + (v10 + v6->f0x68_f32)) * 0.5f);
        local_50 = as_u32((v13 - v14 + (v13 + v14)) * 0.5f);
        local_54 = as_u32((v12 - v11 + (v12 + v11)) * 0.5f);
        v15 = v6->f0x5c_f32;
        v16 = v6->f0x60_f32;
        v17 = v6->f0x6c_f32;
        v18 = v6->f0x64_f32;
        v19 = v6->f0x70_f32;
        v20 = v16 + v17 - (v16 - v17);
        v21 = v18 + v19 - (v18 - v19);
        v22 = v15 + v6->f0x68_f32 - (v15 - v6->f0x68_f32);
        local_64 = as_u32(v20);
        local_60 = as_u32(v21);
        local_68 = as_u32(v22);
        if ((int32_t)a2->f0x8_32 < 1) goto L_b35;
        v23 = 0;
        v24 = 0;
        v25 = 0;
        for (;;) {
            if (v23 != 0) break;
            v26 = (uint32_t)sub_140b8c8f0(this, *(uint64_u *)(a2->f0x0_64 + v24), &local_58, &local_68, v20 * v20 + v22 * v22 + v21 * v21) /* likely */ == 1 ? 1 : v23;
            v27 = v25 + 1;
            if (v27 >= (int32_t)a2->f0x8_32) {
                if (v26 == 0) goto L_b35;
                break;
            }
            v23 = v26;
            v24 = v24 + 8;
            v25 = v27;
        }
    }
    if ((int32_t)a2->f0x8_32 >= 1) {
        v28 = 0;
        v29 = 0;
        do {
            sub_140b9a8e0(this, *(uint64_u *)(a2->f0x0_64 + v28), v1, v5);
            v30 = v29 + 1;
            v5 = 0;
            v28 = v28 + 8;
            v29 = v30;
        } while (v29 < (int32_t)a2->f0x8_32);
    }
    if (v7 != 0) {
        *(uint32_u *)(this->f0x110_64 + 12) = 1;
        *(uint32_u *)(*(uint64_u *)(this->f0x110_64 + 160) + 88) = 1;
        *(uint32_u *)(*(uint64_u *)(this->f0x110_64 + 168) + 80) = 1;
    }
L_b35:
    this->f0xf0_32 = shadow_3;
    this->f0xf8_32 = *(uint32_u *)(this->f0x10_64 + 292);
    return;
}
