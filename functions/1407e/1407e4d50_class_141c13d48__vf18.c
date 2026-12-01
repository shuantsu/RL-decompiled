/* class_141c13d48::vf18 @ 0x1407e4d50
 * name: class_141c13d48::vf18 (vtable); C name class_141c13d48__vf18
 * 902 bytes, 30 blocks, 185 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407e4d6c sub_1405c0cc0
 *   0x1407e4e41 sub_1403a6150
 *   0x1407e4e61 sub_1403a6150
 *   0x1407e4e99 powf (import)
 *   0x1407e4eb9 sub_1405e1590
 *   0x1407e4edc sub_1403a6150
 *   0x1407e4eff sub_1403a6150
 *   0x1407e4f3c powf (import)
 *   0x1407e4f5c sub_1405e1590
 *   0x1407e4f82 sub_1403a6150
 *   0x1407e4f9f sub_1403a6150
 *   0x1407e4ff0 powf (import)
 *   0x1407e5043 sub_1405e1590
 *   0x1407e5059 sub_1405e1590
 *   0x1407e507f sub_1403a6150
 *   0x1407e509c sub_1403a6150
 *   0x1407e50ba (indirect)
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141c9ff30 u"ExpansionRadius"
 *   0x141c9ff50 u"DrawScale"
 *   0x141ca0020 u"DrawScale3D"
 *   0x141ca0038 u"DebugEdgeCount"
 * class: class_141c13d48 (slot 18, overrides sub_1405c0cc0; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 18 of 0x141c13d48 vtable_141c13d48 [code]
 *   slot 18 of 0x141c19050 vtable_141c19050 [code]
 *   slot 18 of 0x141c19850 vtable_141c19850 [code]
 *   slot 18 of 0x141ed8fa8 vtable_141ed8fa8 [code]
 * interface:
 *   signature: void class_141c13d48__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c13d48; /* likely: a class, its layout is in types.h; fields used here: f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0x398_64, f0x400_32, f0x404_32 */

struct s_1407e4d50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e4d50_32) == 60, "");

struct s_1407e4d50_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e4d50_33) == 8, "");

struct s_1407e4d50_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e4d50_34) == 8, "");

struct s_1407e4d50_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e4d50_35) == 8, "");

struct s_1407e4d50_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e4d50_36) == 8, "");

struct s_1407e4d50_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e4d50_37) == 8, "");

// 0x1407e4d50 class_141c13d48__vf18 (902 bytes)
// likely: that there is no result (heuristic)
void class_141c13d48__vf18(struct class_141c13d48 *this, void *a2)
{
    float v1, v3, v4, v5, v6, v7, v8, v10, v20, v21, v22, v24, v25;
    uint32_t v2;
    struct s_1407e4d50_32 *v9;
    struct s_1407e4d50_33 *v11, *v12, *v15, *v18;
    uint64_t v13, v16, v19, v26;
    uint128_t v14, v17, v23;
    void *v27;
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    sub_1405c0cc0((struct class_141b7eaa0 *)this, a2);
    v1 = this->f0x400_f32;
    v2 = this->f0xb4_32;
    v3 = as_f32((uint32_t)((uint128_t)this->f0xb0_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v4 = as_f32((uint32_t)((uint128_t)this->f0xa8_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v5 = as_f32(this->f0xac_32 & 0x7fffffff);
    this->f0xac_f32 = v5;
    v6 = this->f0x404_f32;
    this->f0xa8_f32 = v4;
    v7 = v6 * v6 * v6;
    v8 = as_f32(v2 & 0x7fffffff);
    this->f0xb0_f32 = v3;
    this->f0xb4_f32 = v8;
    v9 = *(ptr_u *)a2;
    v10 = v4 * v3 * v1 * (v4 * v5 * v1) * (v4 * v8 * v1);
    if (v9 == NULL) {
        return;
    }
    v11 = (void *)v9 + 72;
    if (v9->f0x38_32 == -1) {
        v12 = (struct s_1407e4d50_33 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
    } else {
        v12 = v11;
    }
    v13 = v12->f0x0_64;
    if (v13 == *(uint64_u *)sub_1403a6150(shadow_1, u"ExpansionRadius", 1)) {
        if (v10 > v7) {
            v14 = powf(v7 / (this->f0xb0_f32 * this->f0xac_f32 * this->f0xb4_f32), 0.33f) /* likely */;
            this->f0x400_f32 = as_f32((uint32_t)v14) / this->f0xa8_f32;
        }
        sub_1405e1590(this, 0, 1);
    }
    if (v9->f0x38_32 != -1) {
        v15 = v11;
    } else {
        v15 = (struct s_1407e4d50_33 *)sub_1403a6150(shadow_2, u"<uninitialized>", 1);
    }
    v16 = v15->f0x0_64;
    if (v16 == *(uint64_u *)sub_1403a6150(shadow_3, u"DrawScale", 1)) {
        if (v10 > v7) {
            v17 = powf(v7 / (this->f0xb0_f32 * this->f0xac_f32 * this->f0xb4_f32), 0.33f) /* likely */;
            this->f0xa8_f32 = as_f32((uint32_t)v17) / this->f0x400_f32;
        }
        sub_1405e1590(this, 0, 1);
    }
    if (v9->f0x38_32 == -1) {
        v18 = (struct s_1407e4d50_33 *)sub_1403a6150(local_78, u"<uninitialized>", 1);
    } else {
        v18 = v11;
    }
    v19 = v18->f0x0_64;
    if (v19 == *(uint64_u *)sub_1403a6150(local_70, u"DrawScale3D", 1)) {
        if (v10 > v7) {
            v20 = this->f0xac_f32;
            v21 = this->f0xb4_f32;
            v22 = this->f0xb0_f32 * v20 * v21;
            v23 = powf(v7 / v22, 0.33f, v22) /* likely */;
            v24 = as_f32((uint32_t)v23) / (this->f0x400_f32 * this->f0xa8_f32);
            v25 = v24 * this->f0xb0_f32;
            this->f0xac_f32 = v24 * v20;
            this->f0xb0_f32 = v25;
            this->f0xb4_f32 = v24 * v21;
            sub_1405e1590(this, 0, 1);
        }
        sub_1405e1590(this, 0, 1);
    }
    if (v9->f0x38_32 == -1) {
        v11 = (struct s_1407e4d50_33 *)sub_1403a6150(local_68, u"<uninitialized>", 1);
    }
    v26 = v11->f0x0_64;
    if (v26 == *(uint64_u *)sub_1403a6150(local_60, u"DebugEdgeCount", 1)) {
        v27 = (void *)this->f0x398_64;
        if (v27 != NULL) {
            VCALL(v27, 80)(v27, 1) /* likely */;
        }
    }
    return;
}
