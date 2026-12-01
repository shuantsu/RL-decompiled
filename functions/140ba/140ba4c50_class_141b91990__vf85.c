/* class_141b91990::vf85 @ 0x140ba4c50
 * name: class_141b91990::vf85 (vtable); C name class_141b91990__vf85
 * 703 bytes, 27 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba4cd1 sub_140ba7ba0
 *   0x140ba4ce4 sub_1403488f0
 *   0x140ba4d09 sub_1403488f0
 *   0x140ba4d4b sub_140520a60
 *   0x140ba4d5f (indirect)
 *   0x140ba4d76 sub_1403a3420
 *   0x140ba4d99 sub_140396550
 *   0x140ba4daa (indirect)
 *   0x140ba4e1f (indirect)
 *   0x140ba4e67 sub_1402d7bd0
 *   0x140ba4e8f sub_140324c10
 *   0x140ba4efd sub_140324c10
 * structure: 12 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d64f98 u"%s Length=%d CRC=%d"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141b91990 (slot 85, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 85 of 0x141b91990 vtable_141b91990 [code]
 *   slot 85 of 0x141d8bbb8 vtable_141d8bbb8 [code]
 *   slot 85 of 0x141e18e90 vtable_141e18e90 [code]
 * interface:
 *   signature: void class_141b91990__vf85(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b91990::vf93 at 0x140ba0318, through class_141b91990::vf85
 * virtual caller (likely): class_141b91990::vf84 at 0x140bafb43, through class_141b91990::vf85
 * virtual caller (likely): class_141b91990::vf86 at 0x140bb48fd, through class_141b91990::vf85
 */
struct class_141b91990; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0x190_32, f0x1f8_64, f0x208_32, f0x220_64, f0x22c_32, f0x360_32, f0x374_32, f0x410_64, f0x420_32, f0x102c_32, f0x10b8_64, f0xb0c8_64, f0xb0d0_32, f0xb0d4_32, f0xb0d8_64, … (18 in all) */

struct s_140ba4c50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[224];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[4];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[128];
    uint32_t f0x174_32;
    uint8_t _pad_0x178[4];
    uint32_t f0x17c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba4c50_32) == 384, "");

struct s_140520a60_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140ba4c50 class_141b91990__vf85 (703 bytes)
// likely: that there is no result (heuristic)
void class_141b91990__vf85(struct class_141b91990 *this, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v4, v6, v8, v11, v12, v16, v17, v27;
    struct s_140ba4c50_32 *v2, *v10, *v14, *v15;
    void *v3, *v9, *v22;
    uint64_t v5, v13, v18, v24, v25;
    struct s_140520a60_0 *v7;
    int32_t v19, v20, v21, v23, v26;
    uint64_t local_38;
    uint32_t local_30;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = this->f0x420_32;
    *(uint32_u *)&shadow_0[4] = 0;
    this->f0x220_64 = *(uint64_u *)shadow_0;
    this->f0x22c_32 = 0;
    if (v1 == 0) {
        v2 = (struct s_140ba4c50_32 *)this->f0xc0_64;
        if (!(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v2->f0xe8_32)) - this->f0x1f8_f64 > as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v2->f0xf0_32)))) goto L_b13;
        sub_140ba7ba0(this, 0);
    }
    v3 = (void *)this + 896;
    sub_1403488f0(v3, 1);
    v4 = this->f0x420_32;
    if (((uint8_t)v4 & 7) == 0) {
        v5 = v4;
    } else {
        do {
            sub_1403488f0(v3, 0);
            v6 = this->f0x420_32;
        } while (((uint8_t)v6 & 7) != 0);
        v5 = v6;
    }
    v7 = (struct s_140520a60_0 *)this->f0x10b8_64;
    if (v7 == NULL) {
        v8 = (int32_t)(v5 + 7) >> 3;
        v9 = (void *)this->f0x410_64;
    } else {
        sub_140520a60(v7, &local_38, v3);
        v8 = local_30;
        v9 = (void *)local_38;
    }
    v10 = (struct s_140ba4c50_32 *)this->f0xc0_64;
    if ((uint32_t)VCALL(v10, 97)(v10) /* likely */ != 0) {
        if (a3 != 0) {
            v11 = (uint32_t)sub_1403a3420(v9, v8, 0);
            sub_140396550(*(uint64_u *)&g_1422b1420, 787, u"%s Length=%d CRC=%d", a3, v8, v11) /* likely */;
        }
        this->vt->vf81(this, v9, v8) /* likely */;
    }
    v12 = this->f0x102c_32;
    v13 = (uint8_t)v12;
    *(uint32_u *)((void *)this + (v13 << 2) + 3112) = v12;
    *(uint64_u *)((void *)this + (v13 << 3) + 1064) = v_fconvert32to64x2((uint64_t)*(uint32_u *)(this->f0xc0_64 + 232));
    v14 = (struct s_140ba4c50_32 *)this->f0xc0_64;
    this->f0x102c_32 = this->f0x102c_32 + 1;
    v14->f0x17c_32 = v14->f0x17c_32 + 1;
    v15 = (struct s_140ba4c50_32 *)this->f0xc0_64;
    v16 = this->f0x190_32 + v8;
    this->f0x374_32 = this->f0x374_32 + 1;
    v17 = v15->f0xe8_32;
    this->f0x208_32 = this->f0x208_32 + v16;
    this->f0x360_32 = this->f0x360_32 + v16;
    this->f0x1f8_64 = v_fconvert32to64x2((uint64_t)v17);
    v15->f0x174_32 = v15->f0x174_32 + v16;
    this->vt->vf82(this) /* likely */;
L_b13:
    if ((int32_t)this->f0xb0d0_32 >= 1) {
        v18 = 0;
        v19 = 0;
        do {
            v20 = this->f0xb0e0_32;
            v21 = this->f0xb0e4_32;
            v22 = (void *)this->f0xb0c8_64;
            v23 = v20 + 1;
            this->f0xb0e0_32 = v23;
            if (v23 <= v21) goto continue_b19;
            v24 = sub_1402d7bd0((uint32_t)v23, (uint32_t)v21, 4);
            this->f0xb0e4_32 = v24;
            v25 = this->f0xb0d8_64;
            if (v25 != 0 || (int32_t)v24 >= 1) {
                this->f0xb0d8_64 = sub_140324c10(v25, (uint32_t)(v24 << 2), 8) /* likely */;
            }
        continue_b19:
            v26 = v19 + 1;
            *(uint32_u *)(this->f0xb0d8_64 + ((int64_t)v20 << 2)) = *(uint32_u *)(v22 + v18);
            v18 = v18 + 4;
            v19 = v26;
        } while (v19 < (int32_t)this->f0xb0d0_32);
    }
    v27 = this->f0xb0d4_32;
    this->f0xb0d0_32 = 0;
    if (v27 != 32) {
        this->f0xb0d4_32 = 32;
        this->f0xb0c8_64 = sub_140324c10(this->f0xb0c8_64, 128, 8) /* likely */;
    }
    return;
}
