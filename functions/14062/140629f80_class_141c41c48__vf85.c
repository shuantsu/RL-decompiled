/* class_141c41c48::vf85 @ 0x140629f80
 * name: class_141c41c48::vf85 (vtable); C name class_141c41c48__vf85
 * 715 bytes, 46 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140629ff9 (indirect)
 *   0x14062a049 (indirect)
 *   0x14062a076 sub_140629bc0
 *   0x14062a07e sub_140613c70
 *   0x14062a1b7 (indirect)
 *   0x14062a1c4 (indirect)
 *   0x14062a1ea sub_140617390
 *   0x14062a1fc sub_1406297f0
 *   0x14062a219 (indirect)
 *   0x14062a22c sub_140324820
 * structure: 24 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423d18b8 g_1423d18b8 read 8
 * class: class_141c41c48 (slot 85, introduced)
 * vtable slots:
 *   slot 85 of 0x141c41c48 vtable_141c41c48 [code]
 * interface:
 *   signature: void class_141c41c48__vf85(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c41c48; /* likely: a class, its layout is in types.h; fields used here: f0xd0_64, f0xd8_32, f0x140_32, f0x158_64, f0x2f0_64, f0x350_64, f0x358_64, f0x360_64, f0x368_64, f0x370_64, f0x378_32, f0x37c_32, f0x380_32, f0x384_32 */

struct s_140629f80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140629f80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140629f80_32) == 24, "");

struct s_140629f80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140629f80_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140629f80_33) == 24, "");

struct s_140629f80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140629f80_34) == 205, "");

struct s_140629f80_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140629f80_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140629f80_35) == 24, "");

struct s_140629f80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140629f80_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140629f80_36) == 24, "");

struct s_140629f80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140629f80_37) == 205, "");

struct s_140629bc0_0; /* likely: accessed elsewhere (types.h) */

struct s_140629f80_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140629f80_38) == 28, "");

// 0x140629f80 class_141c41c48__vf85 (715 bytes)
// likely: that there is no result (heuristic)
void class_141c41c48__vf85(struct class_141c41c48 *this, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2, v8, v28, v32, v33, v34;
    int32_t v3, v7, v9, v13, v29, v31;
    struct s_140629f80_35 *v4;
    struct s_140629f80_36 *v5;
    struct s_140629f80_37 *v6;
    struct s_140629f80_32 *v10;
    struct s_140629f80_33 *v11;
    struct s_140629f80_34 *v12;
    uint32_t v14, v18, v21, v24, v27;
    double v15, v16, v17, v19, v20, v22, v23, v25, v26;
    struct s_140629f80_38 *v30;
    uint64_t local_28;
    uint64_t local_20;

    this->f0x158_64 = this->f0x158_64 + 1;
    v1 = this->f0x140_32;
    if (a2 != 0) {
        if ((v1 & 1) == 0) {
            if ((int32_t)this->f0xd8_32 >= 1) {
                v2 = 0;
                v3 = 0;
                do {
                    v4 = *(ptr_u *)(v2 + this->f0xd0_64);
                    v5 = (struct s_140629f80_36 *)v4->f0x10_64;
                    if (v5 != NULL) {
                        v6 = (struct s_140629f80_37 *)v5->f0x10_64;
                        if (v6 != NULL && (v6->f0xcc_8 & 4) != 0) goto continue_b17;
                    }
                    VCALL(v4, 3)(v4) /* likely */;
                continue_b17:
                    v7 = v3 + 1;
                    v2 = v2 + 8;
                    v3 = v7;
                } while (v3 < (int32_t)this->f0xd8_32);
            }
        }
    } else if ((v1 & 1) != 0) {
        if ((int32_t)this->f0xd8_32 >= 1) {
            v8 = 0;
            v9 = 0;
            do {
                v10 = *(ptr_u *)(v8 + this->f0xd0_64);
                v11 = (struct s_140629f80_33 *)v10->f0x10_64;
                if (v11 != NULL) {
                    v12 = (struct s_140629f80_34 *)v11->f0x10_64;
                    if (v12 != NULL && (v12->f0xcc_8 & 4) != 0) goto continue_b8;
                }
                VCALL(v10, 5)(v10) /* likely */;
            continue_b8:
                v13 = v9 + 1;
                v8 = v8 + 8;
                v9 = v13;
            } while (v9 < (int32_t)this->f0xd8_32);
        }
    }
    v14 = this->f0x140_32;
    this->f0x140_32 = ((v14 ^ a2) & 1) ^ v14;
    sub_140629bc0(this->f0x2f0_64);
    sub_140613c70(this);
    v15 = this->f0x358_f64;
    v16 = this->f0x350_f64;
    v17 = *(double_u *)&g_1423d18b8;
    if (!(v16 > v17)) {
        if (!(v17 >= v15)) {
            v18 = v_fconvert64to32x2((uint128_t)as_u64((v17 - v16) / (v15 - v16)));
        } else {
            v18 = 0x3f800000;
        }
    } else {
        v18 = 0;
    }
    this->f0x378_32 = v18;
    v19 = this->f0x360_f64;
    v20 = *(double_u *)&g_1423d18b8;
    if (!(v16 > v20)) {
        if (!(v20 >= v19)) {
            v21 = v_fconvert64to32x2((uint128_t)as_u64((v20 - v16) / (v19 - v16)));
        } else {
            v21 = 0x3f800000;
        }
    } else {
        v21 = 0;
    }
    this->f0x380_32 = v21;
    v22 = this->f0x368_f64;
    v23 = *(double_u *)&g_1423d18b8;
    if (!(v16 > v23)) {
        if (!(v23 >= v22)) {
            v24 = v_fconvert64to32x2((uint128_t)as_u64((v23 - v16) / (v22 - v16)));
        } else {
            v24 = 0x3f800000;
        }
    } else {
        v24 = 0;
    }
    this->f0x37c_32 = v24;
    v25 = this->f0x370_f64;
    v26 = *(double_u *)&g_1423d18b8;
    if (v16 > v26) {
        v27 = 0;
    } else if (!(v26 >= v25)) {
        v27 = v_fconvert64to32x2((uint128_t)as_u64((v26 - v16) / (v25 - v16)));
    } else {
        v27 = 0x3f800000;
    }
    this->f0x384_32 = v27;
    if ((int32_t)this->f0xd8_32 >= 1) {
        v28 = 0;
        v29 = 0;
        do {
            v30 = *(ptr_u *)(v28 + this->f0xd0_64);
            if (v30->f0x18_32 == 0) goto continue_b42;
            if ((uint32_t)VCALL(v30, 6)(v30) /* likely */ != 0) {
                VCALL(v30, 4)(v30) /* likely */;
            }
        continue_b42:
            v31 = v29 + 1;
            v28 = v28 + 8;
            v29 = v31;
        } while (v29 < (int32_t)this->f0xd8_32);
    }
    local_28 = 0;
    local_20 = 0;
    v32 = a2;
    v33 = sub_140617390(this, &local_28, v32);
    sub_1406297f0(this, &local_28, (uint32_t)v33);
    this->vt->vf79(this, &local_28, (uint32_t)v33, v32) /* likely */;
    local_20 = 0;
    v34 = local_28;
    if (v34 != 0) {
        sub_140324820(v34) /* likely */;
    }
    return;
}
