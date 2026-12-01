/* class_141b842f8::vf115 @ 0x1409a0f50
 * name: class_141b842f8::vf115 (vtable); C name class_141b842f8__vf115
 * 343 bytes, 10 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a0f7d sub_14096d4e0
 *   0x1409a1020 (indirect)
 *   0x1409a1036 sub_140983f60
 *   0x1409a1051 (indirect)
 *   0x1409a1092 sub_140987fd0
 * tail calls:
 *   sub_1402718d0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141b842f8 (slot 115, introduced; also inherited by 66 classes)
 * vtable slots:
 *   slot 115 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 115 of 0x141b84838 vtable_141b84838 [code]
 *   slot 115 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 115 of 0x141b86320 vtable_141b86320 [code]
 *   slot 115 of 0x141b86860 vtable_141b86860 [code]
 *   slot 115 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 115 of 0x141b98540 vtable_141b98540 [code]
 *   slot 115 of 0x141b98a80 vtable_141b98a80 [code]
 *   slot 115 of 0x141b98fc0 vtable_141b98fc0 [code]
 *   slot 115 of 0x141b9a230 vtable_141b9a230 [code]
 *   slot 115 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 115 of 0x141ba6390 vtable_141ba6390 [code]
 *   slot 115 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 115 of 0x141bac5f0 vtable_141bac5f0 [code]
 *   slot 115 of 0x141bace08 vtable_141bace08 [code]
 *   slot 115 of 0x141baf820 vtable_141baf820 [code]
 * interface:
 *   signature: void class_141b842f8__vf115(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b842f8; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_64 */

struct s_1409a0f50_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a0f50_1) == 12, "");

struct s_14096d4e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409a0f50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[52];
    union { uint32_t f0x160_32; float f0x160_f32; };
    union { uint32_t f0x164_32; float f0x164_f32; };
    union { uint32_t f0x168_32; float f0x168_f32; };
    uint32_t f0x16c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a0f50_32) == 368, "");

// 0x1409a0f50 class_141b842f8__vf115 (343 bytes)
// likely: that there is no result (heuristic)
void class_141b842f8__vf115(struct class_141b842f8 *this, struct s_1409a0f50_1 *a2, uint32_t a3)
{
    struct s_14096d4e0_0 *v1;
    struct s_1409a0f50_32 *v2;
    float v3, v4, v5, v9, v10;
    uint128_t v6;
    void *v7, *v8;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_14096d4e0_0 *)this->f0x1d8_64;
    if (v1 != NULL) {
        v2 = (struct s_1409a0f50_32 *)sub_14096d4e0(v1, 0xffffffff);
        if (v2 != NULL) {
            v3 = a2->f0x0_f32 * 0.02f;
            v4 = a2->f0x4_f32 * 0.02f;
            v5 = a2->f0x8_f32 * 0.02f;
            if (a3 != 0) {
                v6 = *(uint128_u *)&v2->f0x160_32;
                v3 = v3 + as_f32((uint32_t)v6);
                v4 = v4 + as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 5, 5));
                v5 = v5 + as_f32((uint32_t)v_shuffle32x4(v6, v6, 2, 2, 6, 6));
            }
            v2->f0x128_32 = v2->f0x128_32 + 1;
            v2->f0x160_f32 = v3;
            v2->f0x164_f32 = v4;
            v2->f0x168_f32 = v5;
            v2->f0x16c_32 = 0;
            sub_1402718d0(v2, 0); return;
        }
    }
    v7 = (void *)(uint64_t)this->vt;
    shadow_0 = 0;
    v8 = (void *)((struct class_141b842f8_vtbl *)v7)->vf141(this, 0) /* likely */;
    if (v8 != NULL) {
        sub_140983f60(&local_28, a2);
        if (a3 != 0) {
            VCALL(v8, 58)(v8, &local_18) /* likely */;
            v9 = as_f32(local_24) + as_f32(local_14);
            local_28 = as_u32(as_f32(local_28) + as_f32(local_18));
            v10 = as_f32(local_20) + as_f32(local_10);
            local_24 = as_u32(v9);
            local_20 = as_u32(v10);
        }
        sub_140987fd0(v8, &local_28);
    }
    return;
}
