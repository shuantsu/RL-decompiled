/* class_141b7eaa0::vf120 @ 0x140837cc0
 * name: class_141b7eaa0::vf120 (vtable); C name class_141b7eaa0__vf120
 * 745 bytes, 30 blocks, 171 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140837d26 (indirect)
 *   0x140837dff sub_1405b0210
 *   0x140837e5f sub_14073d160
 *   0x140837ece (indirect)
 *   0x140837f1c sub_1403a9c70
 *   0x140837f2e (indirect)
 *   0x140837f4a (indirect)
 *   0x140837f61 (indirect)
 *   0x140837f83 (indirect)
 * structure: 14 ifs, 0 switches, 0 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424fc320 g_1424fc320 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b7eaa0 (slot 120, introduced; also inherited by 250 classes)
 * vtable slots:
 *   slot 120 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 120 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 120 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 120 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 120 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 120 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 120 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 120 of 0x141b99500 vtable_141b99500 [code]
 *   slot 120 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 120 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 120 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 120 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 120 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 120 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 120 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 120 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: void class_141b7eaa0__vf120(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf98 at 0x1405c2421, through class_141b7eaa0::vf120
 * virtual caller (likely): class_141b7eaa0::vf94 at 0x140759eac, through class_141b7eaa0::vf120
 * virtual caller (likely): class_141b7eaa0::vf121 at 0x1408308ec, through class_141b7eaa0::vf120
 * virtual caller (likely): class_141b7eaa0::vf127 at 0x1408346c2, through class_141b7eaa0::vf120
 * virtual caller (likely): class_141b7eaa0::vf125 at 0x140837456, through class_141b7eaa0::vf120
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x90_64, f0x94_32, f0x98_32, f0xc9_8, f0xe0_64, f0x1a0_64, f0x1a8_64, f0x1b0_64, f0x1b8_64, f0x208_64 */

struct s_140837cc0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140837cc0_3) == 12, "");

struct s_140837cc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[536];
    union { uint32_t f0x220_32; float f0x220_f32; };
    union { uint32_t f0x224_32; float f0x224_f32; };
    union { uint32_t f0x228_32; float f0x228_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140837cc0_32) == 556, "");

struct s_1405b0210_1; /* likely: accessed elsewhere (types.h) */

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_140837cc0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140837cc0_33) == 8, "");

// 0x140837cc0 class_141b7eaa0__vf120 (745 bytes)
// likely: that there is no result (heuristic)
void class_141b7eaa0__vf120(struct class_141b7eaa0 *this, uint32_t a2, void *a3, struct s_140837cc0_3 *a4)
{
    uint8_t v1, v12;
    uint32_t v2, v10;
    struct s_140837cc0_32 *v3, *v17, *v18, *v19;
    uint64_t v4, v15, v16;
    float v5, v8, v9;
    struct s_1405b0210_1 *v6;
    struct s_140737860_0 *v7;
    void *v11, *v14;
    struct s_140837cc0_33 *v13;
    uint8_t local_c8[8];
    uint32_t local_c0;
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_98[24];
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_38[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->f0xc9_8;
    if (v1 == (uint8_t)a2) {
        return;
    }
    this->f0xc9_8 = a2;
    if ((uint8_t)a2 > 8 || !(((uint32_t)291 >> (a2 & 0x1f)) & 1)) {
        if (this->f0xe0_64 == 0 || (uint8_t)a2 == 7) goto L_b16;
        *(uint64_u *)local_c8 = 0;
        local_c0 = 0x3f800000;
        a3 = NULL;
    } else {
        if (a3 != NULL) {
            if ((uint32_t)VCALL(a3, 90)(a3, this) /* likely */ == 0) {
                if (this->f0xe0_64 == (uint64_t)a3) goto L_b16;
                v2 = a4->f0x8_32;
                *(uint64_u *)local_c8 = a4->f0x0_64;
                local_c0 = v2;
                goto L_b15;
            }
        }
        v3 = (struct s_140837cc0_32 *)this->f0x208_64;
        *(uint128_u *)local_a8 = 0;
        *(uint128_u *)local_98 = 0;
        *(uint64_u *)&local_98[16] = 0;
        local_80 = 0x3f800000;
        local_7c = 0xffffffff;
        local_78 = 0;
        local_68 = 0;
        local_58 = 0;
        local_50 = 0;
        local_48 = 0xffffffff;
        local_44 = 0;
        if (v3 == NULL) {
            v4 = this->f0x90_64;
            v5 = this->f0x98_f32;
        } else {
            v4 = ((uint64_t)as_u32(v3->f0x224_f32 + this->f0x94_f32) << 32) | as_u32(this->f0x90_f32 + v3->f0x220_f32);
            v5 = v3->f0x228_f32 + this->f0x98_f32;
        }
        *(uint64_u *)local_b8 = v4;
        local_b0 = as_u32(v5);
        v6 = (struct s_1405b0210_1 *)sub_1405b0210(this, local_38);
        v7 = *(ptr_u *)&g_1424ffc98;
        v8 = *(float_u *)&local_b8[4] + 0.0f;
        *(float_u *)local_c8 = *(float_u *)local_b8 + 0.0f;
        v9 = as_f32(local_b0) - 8.0f;
        *(float_u *)&local_c8[4] = v8;
        local_c0 = as_u32(v9);
        sub_14073d160(v7, local_a8, this, local_c8, local_b8, 0x1020df, v6, 0);
        a3 = *(ptr_u *)&local_a8[8];
        if ((uint64_t)a3 == this->f0xe0_64) goto L_b16;
        v10 = *(uint32_u *)&local_98[20];
        *(uint64_u *)local_c8 = *(uint64_u *)&local_98[12];
        local_c0 = v10;
    }
L_b15:
    v11 = (void *)(uint64_t)this->vt;
    shadow_0 = 0;
    ((struct class_141b7eaa0_vtbl *)v11)->vf108(this, a3, local_c8, 1, 0, 0) /* likely */;
L_b16:
    v12 = this->f0xc9_8;
    if (v12 == 0 || v12 == 5) {
        this->f0x1a8_64 = 0;
        this->f0x1b0_64 = 0;
        this->f0x1b8_64 = 0;
    }
    v13 = (struct s_140837cc0_33 *)this->f0x1a0_64;
    if (v13 != NULL) {
        v14 = (void *)v13->f0x0_64;
        v15 = *(uint64_u *)&g_1424fc320;
        shadow_0 = (uint64_t)this;
        v16 = *(uint64_u *)(v14 + 536);
        ((fn_t)v16)(v13, sub_1403a9c70(v13, v15, 0), &shadow_0, 0) /* likely */;
    }
    if (this->f0xc9_8 != 9) {
        if (v1 == 9) {
            v17 = (struct s_140837cc0_32 *)this->f0x208_64;
            if (v17 != NULL) {
                VCALL(v17, 89)(v17, 1) /* likely */;
            }
        }
    } else {
        v18 = (struct s_140837cc0_32 *)this->f0x208_64;
        if (v18 != NULL) {
            VCALL(v18, 89)(v18, 0) /* likely */;
            v19 = (struct s_140837cc0_32 *)this->f0x208_64;
            shadow_0 = 0;
            VCALL(v19, 121)(v19, 0) /* likely */;
        }
    }
    return;
}
