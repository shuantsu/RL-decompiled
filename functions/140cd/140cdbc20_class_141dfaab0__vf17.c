/* class_141dfaab0::vf17 @ 0x140cdbc20
 * name: class_141dfaab0::vf17 (vtable); C name class_141dfaab0__vf17
 * 550 bytes, 15 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cdbc72 (indirect)
 *   0x140cdbc83 (indirect)
 *   0x140cdbd01 (indirect)
 *   0x140cdbd92 sub_14136e110
 *   0x140cdbe3a (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141dfaab0 (slot 17, overrides _purecall) [likely]
 * vtable slots:
 *   slot 17 of 0x141dfaab0 vtable_141dfaab0 [code]
 * interface:
 *   signature: void class_141dfaab0__vf17(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141dfaab0::vf25 at 0x140cd49ef, through class_141dfaab0::vf17 (vf17__purecall)
 * virtual caller (likely): class_141dfaab0::vf24 at 0x140cd5628, through class_141dfaab0::vf17 (vf17__purecall)
 * virtual caller (likely): class_141dfaab0::vf46 at 0x140cdb3ac, through class_141dfaab0::vf17 (vf17__purecall)
 * virtual caller (likely): class_142008a50::vf11 at 0x14136e705, through class_142008a50::vf17 (vf17__purecall)
 */
struct class_141dfaab0; /* likely: a class, its layout is in types.h; fields used here: f0x10_8, f0x28_64, f0x2d8_32, f0x2dc_32, f0x2e0_32, f0x2e4_32, f0x2e8_32, f0x2ec_32, f0x2f0_32, f0x2f4_32, f0x2f8_32, f0x2fc_32, f0x300_32, f0x304_32, f0x308_32, f0x30c_32, … (17 in all) */

struct class_141dfa818; /* likely: a class, its layout is in types.h; fields used here: f0x1d0_32, f0x1d4_32, f0x1d8_32, f0x1dc_32, f0x280_8, f0x284_32 */

struct s_140cdbc20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[744];
    uint64_t f0x2e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdbc20_32) == 752, "");

// 0x140cdbc20 class_141dfaab0__vf17 (550 bytes)
// likely: that there is no result (heuristic)
void class_141dfaab0__vf17(struct class_141dfaab0 *this)
{
    void *v1, *v22;
    struct class_141dfa818 *v2, *v3, *v11;
    uint32_t v4, v5, v6, v7, v8, v9, v10, v12, v13, v18, v21, v26, v27, v28, v29;
    uint128_t v14;
    float v15, v16, v19;
    int64_t v17, v20;
    struct s_140cdbc20_32 *v23;
    uint64_t v24, v25;
    uint32_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;

    if ((this->f0x10_8 & 0x20) == 0) {
        v1 = *(ptr_u *)&g_1424f43b0;
        VCALL(v1, 93)(v1, 0, 0, 0.0, 0, 0, 0) /* likely */;
        return;
    }
    this->vt->vf15(this, this->f0x300_32, this->f0x28_64 + 16, (void *)this + 772, this->f0x304_32 - this->f0x2e0_32, this->f0x308_32 - this->f0x2e4_32) /* likely */;
    v2 = (struct class_141dfa818 *)this->f0x28_64;
    v2->vt->vf3(v2, (void *)v2 + 288) /* likely */;
    v3 = (struct class_141dfa818 *)this->f0x28_64;
    v4 = this->f0x310_32;
    v5 = this->f0x30c_32;
    v6 = this->f0x308_32;
    v3->f0x1d0_32 = this->f0x304_32;
    v3->f0x1d4_32 = v6;
    v3->f0x1d8_32 = v5;
    v3->f0x1dc_32 = v4;
    *(uint8_t *)(this->f0x28_64 + 640) = 1;
    if ((this->f0x10_8 & 0x10) == 0) {
        v7 = this->f0x304_32;
        v8 = this->f0x308_32;
        local_38 = this->f0x2d8_32;
        local_34 = this->f0x2dc_32;
        local_10 = this->f0x300_32;
        local_20 = this->f0x2f0_32;
        local_1c = this->f0x2f4_32;
        local_18 = this->f0x2f8_32;
        local_14 = this->f0x2fc_32;
        v9 = this->f0x30c_32 - v7;
        local_2c = v8;
        local_28 = v9;
        v10 = this->f0x310_32 - v8;
        local_30 = v7;
        v11 = (struct class_141dfa818 *)this->f0x28_64;
        local_24 = v10;
        sub_14136e110(&local_38, v11->f0x284_32);
        v12 = local_30;
        v13 = local_2c;
        v14 = v_sitof32x4((uint128_t)(v12 + local_28));
        v15 = as_f32((uint32_t)v_sitof32x4((uint128_t)(local_24 + v13)));
        v16 = as_f32((uint32_t)v_sitof32x4((uint128_t)v13));
        v17 = f32_to_i64_trunc(v16);
        if (f32_unordered(v15, v16) || f32_lessgreater(v15, v16)) {
            v18 = f32_to_i64_trunc(v15);
        } else {
            v18 = v17 + 1;
        }
        v19 = as_f32((uint32_t)v_sitof32x4((uint128_t)v12));
        v20 = f32_to_i64_trunc(v19);
        if (f32_unordered(as_f32((uint32_t)v14), v19) || f32_lessgreater(as_f32((uint32_t)v14), v19)) {
            v21 = f32_to_i64_trunc(as_f32((uint32_t)v14));
        } else {
            v21 = v20 + 1;
        }
        v22 = *(ptr_u *)&g_1424f43b0;
        local_48 = 0;
        local_50 = v18;
        local_58 = v21;
        v23 = *(ptr_u *)v22;
        v24 = (uint32_t)v20;
        v25 = (uint32_t)v17;
    } else {
        v26 = this->f0x2e4_32;
        v27 = this->f0x2ec_32 + v26;
        v22 = *(ptr_u *)&g_1424f43b0;
        v28 = this->f0x2e0_32;
        v29 = this->f0x2e8_32 + v28;
        local_48 = 0;
        v23 = *(ptr_u *)v22;
        local_50 = v27;
        local_58 = v29;
        v24 = v28;
        v25 = v26;
        v20 = v29;
    }
    ((fn_t)v23->f0x2e8_64)(v22, v24, v25, v20) /* likely */;
    return;
}
