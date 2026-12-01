/* class_141cdf598::vf115 @ 0x1409a10b0
 * name: class_141cdf598::vf115 (vtable); C name class_141cdf598__vf115
 * 577 bytes, 22 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a10ef sub_14096d4e0
 *   0x1409a1173 sub_1402718d0
 *   0x1409a118b (indirect)
 *   0x1409a11a4 sub_140983f60
 *   0x1409a11bf (indirect)
 *   0x1409a11f6 sub_140987fd0
 *   0x1409a122a sub_1402790b0
 *   0x1409a1248 (indirect)
 *   0x1409a1260 (indirect)
 *   0x1409a126e sub_140983f60
 *   0x1409a1282 (indirect)
 *   0x1409a12bc sub_140987fd0
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141cdf598 (slot 115, overrides class_141b842f8::vf115; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 115 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 115 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 115 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 115 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 115 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 115 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 115 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 115 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: void class_141cdf598__vf115(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_64, f0x2f8_64, f0x4d4_32 */

struct s_1409a10b0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a10b0_1) == 12, "");

struct s_14096d4e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409a10b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[52];
    union { uint32_t f0x160_32; float f0x160_f32; };
    union { uint32_t f0x164_32; float f0x164_f32; };
    union { uint32_t f0x168_32; float f0x168_f32; };
    uint32_t f0x16c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a10b0_32) == 368, "");

struct s_1409a10b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a10b0_33) == 124, "");

struct s_1402790b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1409a10b0 class_141cdf598__vf115 (577 bytes)
// likely: that there is no result (heuristic)
void class_141cdf598__vf115(struct class_141cdf598 *this, struct s_1409a10b0_1 *a2, uint32_t a3)
{
    struct s_1409a10b0_33 *v1;
    uint64_t v2;
    int32_t v3, v7;
    void *v4, *v14, *v15;
    float v5, v6, v10, v11, v12, v16, v17;
    struct s_14096d4e0_0 *v8;
    struct s_1409a10b0_32 *v9;
    uint128_t v13;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (this->f0x4d4_32 == 0) {
        v1 = (struct s_1409a10b0_33 *)this->f0x2f8_64;
        if (v1 == NULL) {
            return;
        }
        if ((int32_t)v1->f0x78_32 < 1) {
            return;
        }
        v2 = 0;
        v3 = 0;
        do {
            v4 = (void *)sub_1402790b0(*(uint64_u *)(v1->f0x70_64 + v2));
            if (v4 == NULL) goto continue_b19;
            if ((uint8_t)VCALL(v4, 29)(v4) /* likely */ == 0) goto continue_b19;
            if ((uint8_t)VCALL(v4, 91)(v4, 128) /* likely */ != 0) goto continue_b19;
            sub_140983f60(&local_48, a2);
            if (a3 != 0) {
                VCALL(v4, 58)(v4, &local_38) /* likely */;
                v5 = as_f32(local_44) + as_f32(local_34);
                local_48 = as_u32(as_f32(local_48) + as_f32(local_38));
                v6 = as_f32(local_40) + as_f32(local_30);
                local_44 = as_u32(v5);
                local_40 = as_u32(v6);
            }
            sub_140987fd0(v4, &local_48);
        continue_b19:
            v1 = (struct s_1409a10b0_33 *)this->f0x2f8_64;
            v7 = v3 + 1;
            v2 = v2 + 8;
            v3 = v7;
        } while (v3 < (int32_t)v1->f0x78_32);
    } else {
        v8 = (struct s_14096d4e0_0 *)this->f0x1d8_64;
        if (v8 != NULL) {
            v9 = (struct s_1409a10b0_32 *)sub_14096d4e0(v8, 0xffffffff);
            if (v9 != NULL) {
                v10 = a2->f0x0_f32 * 0.02f;
                v11 = a2->f0x4_f32 * 0.02f;
                v12 = a2->f0x8_f32 * 0.02f;
                if (a3 != 0) {
                    v13 = *(uint128_u *)&v9->f0x160_32;
                    v10 = v10 + as_f32((uint32_t)v13);
                    v11 = v11 + as_f32((uint32_t)v_shuffle32x4(v13, v13, 1, 1, 5, 5));
                    v12 = v12 + as_f32((uint32_t)v_shuffle32x4(v13, v13, 2, 2, 6, 6));
                }
                v9->f0x128_32 = v9->f0x128_32 + 1;
                v9->f0x160_f32 = v10;
                v9->f0x164_f32 = v11;
                v9->f0x168_f32 = v12;
                v9->f0x16c_32 = 0;
                sub_1402718d0(v9, 0);
                return;
            }
        }
        v14 = (void *)(uint64_t)this->vt;
        shadow_0 = 0;
        v15 = (void *)((struct class_141cdf598_vtbl *)v14)->vf141(this, 0) /* likely */;
        if (v15 != NULL) {
            sub_140983f60(&local_48, a2);
            if (a3 != 0) {
                VCALL(v15, 58)(v15, &local_38) /* likely */;
                v16 = as_f32(local_44) + as_f32(local_34);
                local_48 = as_u32(as_f32(local_48) + as_f32(local_38));
                v17 = as_f32(local_40) + as_f32(local_30);
                local_44 = as_u32(v16);
                local_40 = as_u32(v17);
            }
            sub_140987fd0(v15, &local_48);
        }
    }
    return;
}
