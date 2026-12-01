/* class_141cdf598::vf117 @ 0x14099d740
 * name: class_141cdf598::vf117 (vtable); C name class_141cdf598__vf117
 * 730 bytes, 22 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14099d78e (indirect)
 *   0x14099d7c0 (indirect)
 *   0x14099d7ce sub_140978fa0
 *   0x14099d861 sub_140983f60
 *   0x14099d86c sub_140987fd0
 *   0x14099d8c8 sub_1402790b0
 *   0x14099d8e6 (indirect)
 *   0x14099d902 (indirect)
 *   0x14099d918 (indirect)
 *   0x14099d926 sub_140978fa0
 *   0x14099d9b9 sub_140983f60
 *   0x14099d9c4 sub_140987fd0
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141cdf598 (slot 117, overrides class_141b842f8::vf117; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 117 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 117 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 117 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 117 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 117 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 117 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 117 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 117 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: void class_141cdf598__vf117(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x2f8_64, f0x4d4_32 */

struct s_14099d740_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099d740_1) == 12, "");

struct s_140978fa0_1; /* likely: accessed elsewhere (types.h) */

struct s_140983f60_0; /* likely: accessed elsewhere (types.h) */

struct s_14099d740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099d740_32) == 124, "");

struct s_1402790b0_0; /* likely: accessed elsewhere (types.h) */

// 0x14099d740 class_141cdf598__vf117 (730 bytes)
// likely: that there is no result (heuristic)
void class_141cdf598__vf117(struct class_141cdf598 *this, struct s_14099d740_1 *a2, float a3)
{
    struct s_14099d740_32 *v1;
    float v2, v6, v7, v8, v9, v10, v11, v12, v13, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    uint64_t v3;
    int32_t v4, v14;
    void *v5, *v15, *v16;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint8_t local_98[12];
    uint8_t local_8c[20];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (this->f0x4d4_32 == 0) {
        v1 = (struct s_14099d740_32 *)this->f0x2f8_64;
        if (v1 == NULL) {
            return;
        }
        if (!(0.0f > a3)) {
            v2 = f32_min_x86(a3, 1.0f);
        } else {
            v2 = 0.0f;
        }
        if ((int32_t)v1->f0x78_32 < 1) {
            return;
        }
        v3 = 0;
        v4 = 0;
        do {
            v5 = (void *)sub_1402790b0(*(uint64_u *)(v1->f0x70_64 + v3));
            if (v5 == NULL) goto continue_b18;
            if ((uint8_t)VCALL(v5, 29)(v5) /* likely */ == 0) goto continue_b18;
            if ((uint8_t)VCALL(v5, 91)(v5, 128) /* likely */ != 0) goto continue_b18;
            sub_140978fa0(&local_a8, VCALL(v5, 58)(v5, local_98) /* likely */);
            v6 = a2->f0x0_f32;
            v7 = a2->f0x4_f32;
            v8 = as_f32(local_a8);
            v9 = as_f32(local_a4);
            v10 = a2->f0x8_f32;
            v11 = as_f32(local_a0);
            v12 = v6 * v8 + v7 * v9 + v10 * v11;
            if (v12 > 0.0f) {
                v13 = v2 * v12;
                local_a8 = as_u32(v8 - v13 * v6);
                local_a4 = as_u32(v9 - v13 * v7);
                local_a0 = as_u32(v11 - v13 * v10);
                sub_140987fd0(v5, sub_140983f60(local_8c, &local_a8));
            }
        continue_b18:
            v1 = (struct s_14099d740_32 *)this->f0x2f8_64;
            v14 = v4 + 1;
            v3 = v3 + 8;
            v4 = v14;
        } while (v4 < (int32_t)v1->f0x78_32);
    } else {
        v15 = (void *)(uint64_t)this->vt;
        shadow_0 = 0;
        v16 = (void *)((struct class_141cdf598_vtbl *)v15)->vf141(this, 0) /* likely */;
        if (v16 == NULL) {
            return;
        }
        if (!(0.0f > a3)) {
            v17 = f32_min_x86(a3, 1.0f);
        } else {
            v17 = 0.0f;
        }
        sub_140978fa0(&local_a8, VCALL(v16, 58)(v16, local_98) /* likely */);
        v18 = a2->f0x0_f32;
        v19 = a2->f0x4_f32;
        v20 = as_f32(local_a8);
        v21 = as_f32(local_a4);
        v22 = a2->f0x8_f32;
        v23 = as_f32(local_a0);
        v24 = v18 * v20 + v19 * v21 + v22 * v23;
        if (v24 > 0.0f) {
            v25 = v17 * v24;
            local_a8 = as_u32(v20 - v25 * v18);
            local_a4 = as_u32(v21 - v25 * v19);
            local_a0 = as_u32(v23 - v25 * v22);
            sub_140987fd0(v16, sub_140983f60(local_98, &local_a8));
        }
    }
    return;
}
