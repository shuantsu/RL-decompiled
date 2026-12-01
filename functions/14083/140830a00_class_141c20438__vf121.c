/* class_141c20438::vf121 @ 0x140830a00
 * name: class_141c20438::vf121 (vtable); C name class_141c20438__vf121
 * 630 bytes, 39 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140830a44 sub_1405ad9e0
 *   0x140830a75 (indirect)
 *   0x140830ab3 (indirect)
 *   0x140830ae1 (indirect)
 *   0x140830b1b (indirect)
 *   0x140830b2f (indirect)
 *   0x140830b70 (indirect)
 *   0x140830bd5 (indirect)
 *   0x140830c27 sub_1403a9c70
 *   0x140830c3a (indirect)
 * structure: 17 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424fc3c8 g_1424fc3c8 read 8
 * class: class_141c20438 (slot 121, overrides class_141b7eaa0::vf121; also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 121 of 0x141c20438 vtable_141c20438 [code]
 *   slot 121 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 121 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 121 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 121 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 121 of 0x141eda310 vtable_141eda310 [code]
 *   slot 121 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 121 of 0x141edb440 vtable_141edb440 [code]
 *   slot 121 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 121 of 0x141edc570 vtable_141edc570 [code]
 *   slot 121 of 0x141edce08 vtable_141edce08 [code]
 *   slot 121 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: void class_141c20438__vf121(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf94 at 0x140759e15, through class_141b7eaa0::vf121
 * virtual caller (likely): class_141b7eaa0::vf109 at 0x14075bf01, through class_141b7eaa0::vf121
 * virtual caller (likely): class_141c20438::vf110 at 0x14075d10f, through class_141c20438::vf121
 * virtual caller (likely): class_141ed9a88::vf109 at 0x140f5ee08, through class_141ed9a88::vf121
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0xc9_8, f0xf8_8, f0x1a0_64, f0x1a8_64, f0x1b0_32, f0x220_64, f0x2a0_64, f0x2c8_8, f0x2c8_32, f0x2cc_32, f0x2ce_8, f0x2d4_32, f0x310_32, f0x438_64 */

struct s_140830a00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[716];
    union { uint32_t f0x2cc_32; float f0x2cc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140830a00_32) == 720, "");

struct s_140830a00_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[536];
    uint64_t f0x220_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140830a00_33) == 552, "");

// 0x140830a00 class_141c20438__vf121 (630 bytes)
// likely: that there is no result (heuristic)
void class_141c20438__vf121(struct class_141c20438 *this, uint128_t a2)
{
    void *v1, *v5, *v13, *v15;
    uint64_t v2, v12, v16, v17;
    uint8_t v3, v7, v11;
    uint32_t v4, v8, v9;
    float v6;
    struct s_140830a00_32 *v10;
    struct s_140830a00_33 *v14, *v18;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)this->f0x438_64;
    if (v1 != NULL && *(uint8_t *)(v1 + 1828) == 3 && *(uint32_u *)&g_1423c1728 != 0) {
        if (((*(uint8_t *)(v1 + 1258) ^ this->f0x2ce_8) & 1) == 0) {
            return;
        }
    }
    sub_1405ad9e0(this);
    if ((this->f0xf8_8 & 0x10) != 0) {
        return;
    }
    if (this->f0x1a0_64 == 0) {
        this->vt->vf115(this, 0, 0) /* likely */;
    }
    v2 = this->f0x1a8_64;
    local_30 = this->f0x1b0_32;
    v3 = this->f0xc9_8;
    local_38 = v2;
    if (v3 == 1) {
        v4 = this->f0x2c8_32;
        if ((uint8_t)(v4 & 0x48) != 72) {
            v5 = (void *)this + 712;
        } else if (((uint8_t)v4 & 0x10) != 0) {
            if (((uint8_t)v4 & 0x20) == 0) {
                v5 = (void *)this + 712;
            } else {
                v6 = this->f0x2d4_f32 - as_f32((uint32_t)a2);
                this->f0x2d4_f32 = v6;
                if (!(0.0f >= v6)) {
                    v5 = (void *)this + 712;
                } else {
                    this->f0x2c8_32 = v4 & 0xffffffd7;
                    v5 = (void *)this + 712;
                }
            }
        } else {
            this->vt->vf248(this, 0) /* likely */;
            v5 = (void *)this + 712;
        }
    } else {
        if (v3 != 2 && (this->f0x2c8_8 & 0x10) != 0) {
            this->vt->vf249(this, 0) /* likely */;
        }
        v5 = (void *)this + 712;
    }
    this->vt->vf244(this, a2, 0) /* likely */;
    this->vt->vf239_DumpTempAllocsToFile(this) /* likely */;
    v7 = this->f0xc9_8;
    if (v7 == 2 || v7 == 1) {
        v8 = 0x40000;
    } else {
        v8 = 0;
    }
    v9 = (*(uint32_u *)v5 & 0xfffbffff) | v8;
    *(uint32_u *)v5 = v9;
    if (((uint8_t)v9 & 0x10) != 0 && ((uint8_t)(v7 - 1) > 1 || ((uint8_t)v9 & 8) == 0)) {
        this->vt->vf249(this, 0) /* likely */;
    }
    v10 = (struct s_140830a00_32 *)this->f0x2a0_64;
    if (v10 != NULL) {
        v10->f0x2cc_f32 = v10->f0x2cc_f32 - as_f32((uint32_t)a2);
    } else if ((this->f0x2cc_32 & 0x1000) == 0) goto L_b32;
    v11 = this->f0xc9_8;
    if (v11 != 9 && v11 != 7) {
        v12 = local_38;
        local_20 = local_30;
        v13 = (void *)(uint64_t)this->vt;
        local_28 = v12;
        ((struct class_141c20438_vtbl *)v13)->vf130(this, a2) /* likely */;
    }
L_b32:
    v14 = (struct s_140830a00_33 *)this->f0x220_64;
    this->f0x310_f32 = as_f32((uint32_t)a2) * 0.2f + this->f0x310_f32 * 0.8f;
    if (v14 != NULL) {
        v15 = (void *)v14->f0x0_64;
        v16 = *(uint64_u *)&g_1424fc3c8;
        shadow_0 = (uint64_t)this;
        v17 = *(uint64_u *)(v15 + 536);
        ((fn_t)v17)(v14, sub_1403a9c70(v14, v16, 0), &shadow_0, 0) /* likely */;
        v18 = (struct s_140830a00_33 *)this->f0x220_64;
        if (v18 != NULL) {
            this->f0x220_64 = v18->f0x220_64;
            v18->f0x220_64 = 0;
        }
    }
    return;
}
