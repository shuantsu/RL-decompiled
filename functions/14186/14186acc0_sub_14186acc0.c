/* sub_14186acc0 @ 0x14186acc0
 * 592 bytes, 16 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186ad27 sub_1417bdbe0
 *   0x14186ad4c sub_1409618e0
 *   0x14186adeb sub_14186d850
 *   0x14186ae5c (indirect)
 *   0x14186aeb8 (indirect)
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_142092a10 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14186acc0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142092a10; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x11c_32, f0x120_32, f0x124_32, f0x158_32, f0x15c_32, f0x160_32, f0x164_32, f0x168_32, f0x16c_32, f0x170_32, f0x1bc_32, f0x24c_32, f0x250_32, f0x254_32, … (17 in all) */

struct s_14186acc0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186acc0_32) == 12, "");

struct s_1409618e0_1; /* likely: accessed elsewhere (types.h) */

struct s_14186acc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186acc0_33) == 16, "");

// 0x14186acc0 sub_14186acc0 (592 bytes)
// likely: that there is no result (heuristic)
void sub_14186acc0(struct class_142092a10 *this)
{
    uint128_t v1, v9, v15;
    float v2, v3, v4, v6, v7, v8, v10, v11, v12, v13, v14, v21, v22, v23, v24, v25;
    struct s_14186acc0_32 *v5;
    void *v16, *v17, *v18, *v20;
    struct s_14186acc0_33 *v19, *v26;
    uint8_t local_88[16];
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint128_t local_54;

    v1 = *(uint128_u *)((void *)this + 600);
    v2 = this->f0x254_f32;
    v3 = this->f0x250_f32;
    v4 = this->f0x24c_f32;
    local_60 = as_u32(v4);
    local_5c = as_u32(v3);
    local_58 = as_u32(v2);
    local_54 = v1;
    v5 = (struct s_14186acc0_32 *)sub_1417bdbe0(&local_54, local_88, (void *)this + 372);
    v6 = v4 + v5->f0x0_f32;
    v7 = v3 + v5->f0x4_f32;
    v8 = v2 + v5->f0x8_f32;
    v9 = *(uint128_u *)sub_1409618e0(&local_54, &local_78, (void *)this + 384);
    this->f0x158_f32 = v6;
    this->f0x15c_f32 = v7;
    this->f0x160_f32 = v8;
    *(uint128_u *)&this->f0x164_32 = v9;
    v10 = this->f0x168_f32;
    v11 = this->f0x16c_f32;
    v12 = this->f0x164_f32;
    v13 = this->f0x170_f32;
    v14 = f32_sqrt(v12 * v12 + v10 * v10 + v11 * v11 + v13 * v13);
    if (f32_lessgreater(v14, 0.0f)) {
        v15 = insert128(0x3f800000, as_u32(1.0f / v14), 0, 32);
        *(uint128_u *)&this->f0x164_32 = v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 4, 4), *(uint128_u *)&this->f0x164_32);
    }
    sub_14186d850(this, (void *)this + 356, (void *)this + 344);
    this->f0x1bc_32 = this->f0x1bc_32 | 0x1000;
    v16 = (void *)this->f0x60_64;
    v17 = (void *)this->f0x68_64;
    if (v16 == v17) {
        return;
    }
    v18 = v16;
    for (;;) {
        v19 = *(ptr_u *)v16;
        v16 = v18 + 8;
        if (v19->f0xc_32 == 0) break;
        if (v16 == v17) {
            return;
        }
        v18 = v16;
    }
    v20 = (void *)(v19 == NULL ? 0 : (uint64_t)v19 - 8);
    if (v20 == NULL) {
        return;
    }
    do {
        VCALL(v20, 10)(v20, &local_78) /* likely */;
        v21 = as_f32(local_70) - this->f0x124_f32;
        v22 = as_f32(local_78) - this->f0x11c_f32;
        v23 = as_f32(local_74) - this->f0x120_f32;
        v24 = v22 * v22;
        v25 = v23 * v23 + v24 + v21 * v21;
        this->f0x2f0_f32 = f32_sqrt(v25) + as_f32(local_6c);
        VCALL(v20, 137)(v20, v24, v25) /* likely */;
        if (v16 == v17) break;
        for (;;) {
            v26 = *(ptr_u *)v16;
            v16 = v16 + 8;
            if (v26->f0xc_32 == 0) break;
            if (v16 == v17) {
                return;
            }
        }
        v20 = (void *)(v26 == NULL ? 0 : (uint64_t)v26 - 8);
    } while (v20 != NULL);
    return;
}
