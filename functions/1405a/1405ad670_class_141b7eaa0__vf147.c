/* class_141b7eaa0::vf147 @ 0x1405ad670
 * name: class_141b7eaa0::vf147 (vtable); C name class_141b7eaa0__vf147
 * 584 bytes, 25 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405ad6e5 sub_14053b0c0
 *   0x1405ad6f1 sub_14053e3c0
 *   0x1405ad7b0 (indirect)
 *   0x1405ad7d5 sub_140bbc2d0
 *   0x1405ad7e1 sub_140bbcc20
 *   0x1405ad870 (indirect)
 * structure: 15 ifs, 0 switches, 3 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66a0 g_1424f66a0 read|write 8
 *   0x14250a920 g_14250a920 read|write 8
 * class: class_141b7eaa0 (slot 147, introduced; also inherited by 262 classes)
 * vtable slots:
 *   slot 147 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 147 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 147 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 147 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 147 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 147 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 147 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 147 of 0x141b99500 vtable_141b99500 [code]
 *   slot 147 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 147 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 147 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 147 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 147 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 147 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 147 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 147 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: void class_141b7eaa0__vf147(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x88_32, f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32 */

struct s_1405ad670_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1405ad670_33 * */
    uint8_t _pad_0x58[480];
    union { uint32_t f0x238_32; float f0x238_f32; };
    union { uint32_t f0x23c_32; float f0x23c_f32; };
    union { uint32_t f0x240_32; float f0x240_f32; };
    union { uint32_t f0x244_32; float f0x244_f32; };
    uint8_t _pad_0x248[64];
    uint64_t f0x288_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ad670_32) == 656, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405ad670_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405ad670_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ad670_33) == 136, "");

// 0x1405ad670 class_141b7eaa0__vf147 (584 bytes)
// likely: that there is no result (heuristic)
void class_141b7eaa0__vf147(struct class_141b7eaa0 *this, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3, v17;
    int32_t v4, v20;
    struct s_1405ad670_32 *v5;
    bool v6;
    void *v7, *v10, *v13, *v16;
    struct s_1405ad670_33 *v8, *v14;
    float v9, v11, v12, v15, v18, v19;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    if ((int32_t)this->f0x88_32 < 1) {
        return;
    }
    v1 = a6;
    v2 = a5;
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v3 + this->f0x80_64);
        v6 = v5 == NULL;
        if (v6) goto continue_b21;
        if (*(uint64_u *)&g_1424f66a0 == 0) {
            *(uint64_u *)&g_1424f66a0 = sub_14053b0c0(u"Engine");
            sub_14053e3c0();
        }
        v7 = *(ptr_u *)&g_1424f66a0;
        if (v7 != NULL) {
            v8 = (struct s_1405ad670_33 *)v5->f0x50_64;
            if (v8 == NULL) goto L_1405ad7c4;
            while (v8 != v7) {
                v8 = (struct s_1405ad670_33 *)v8->f0x80_64;
                if (v8 == NULL) goto L_1405ad7c4;
            }
        }
        if (v5->f0x288_64 != 0) {
            v9 = v5->f0x238_f32 * this->f0xa8_f32;
            v10 = (void *)v5->f0x0_64;
            v11 = v9 * v5->f0x240_f32 * this->f0xb0_f32;
            v12 = v9 * v5->f0x244_f32 * this->f0xb4_f32;
            local_48 = as_u32(v9 * v5->f0x23c_f32 * this->f0xac_f32);
            local_44 = as_u32(v11);
            local_40 = as_u32(v12);
            VTCALL(v10, 183)(v5, v11, &local_48, a3, a4, v2, v1) /* likely */;
            goto continue_b21;
        }
        if (v6) goto continue_b21;
    L_1405ad7c4:
        if (*(uint64_u *)&g_14250a920 == 0) {
            *(uint64_u *)&g_14250a920 = sub_140bbc2d0(u"Engine");
            sub_140bbcc20();
        }
        v13 = *(ptr_u *)&g_14250a920;
        if (v13 != NULL) {
            v14 = (struct s_1405ad670_33 *)v5->f0x50_64;
            if (v14 == NULL) goto continue_b21;
            while (v14 != v13) {
                v14 = (struct s_1405ad670_33 *)v14->f0x80_64;
                if (v14 == NULL) goto continue_b21;
            }
        }
        v15 = this->f0xa8_f32;
        v16 = (void *)v5->f0x0_64;
        v17 = shadow_1;
        v18 = v15 * this->f0xb0_f32;
        v19 = v15 * this->f0xb4_f32;
        local_38 = as_u32(v15 * this->f0xac_f32);
        local_34 = as_u32(v18);
        local_30 = as_u32(v19);
        VTCALL(v16, 175)(v5, v17, &local_38, a3, a4, v2, v1) /* likely */;
    continue_b21:
        v20 = v4 + 1;
        v3 = v3 + 8;
        v4 = v20;
    } while (v4 < (int32_t)this->f0x88_32);
    return;
}
