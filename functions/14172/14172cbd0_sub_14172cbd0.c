/* sub_14172cbd0 @ 0x14172cbd0
 * 783 bytes, 18 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172cd8e sub_14038f5c0
 *   0x14172ce33 (indirect)
 *   0x14172cea3 sub_14038f780
 * structure: 9 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * class: HeightFieldMesh (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_14172cbd0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct HeightFieldMesh; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_32, f0x64_32, f0xb0_64, f0xb8_32, f0xbc_32, f0xc0_32, f0xc4_32, f0xd0_64, f0xd8_32, f0xdc_32 */

// 0x14172cbd0 sub_14172cbd0 (783 bytes)
// likely: the result (heuristic)
int8_t sub_14172cbd0(struct HeightFieldMesh *this)
{
    uint32_t v1, v6, v13, v15, v17, v18, v19, v23, v25, v30;
    uint128_t v2;
    float v3, v4, v7, v10, v11, v12, v26, v33;
    void *v5, *v9, *v27, *v28, *v29;
    uint64_t v8, v14, v16, v20, v21, v22, v24, v31;
    int64_t v32;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_4c;
    uint32_t local_44;

    v1 = this->f0x20_32;
    if (v1 == 0) {
        v2 = 0xff7fffff;
        v3 = -3.4028235e38f;
        v4 = -3.4028235e38f;
    } else {
        v5 = (void *)this->f0x10_64;
        v6 = 0;
        v3 = -3.4028235e38f;
        v7 = -3.4028235e38f;
        v4 = -3.4028235e38f;
        do {
            v8 = v6;
            v9 = v5 + v8 * 12;
            v10 = *(float_u *)v9;
            v11 = *(float_u *)(v9 + 4);
            v12 = *(float_u *)(v9 + 8);
            v3 = f32_max_x86(v10, v3);
            v7 = f32_max_x86(v11, v7);
            v4 = f32_max_x86(v12, v4);
            if (!(v10 >= 0.0f) || !(v11 >= 0.0f) || !(v12 >= 0.0f)) {
                return 0;
            }
            v13 = v6 + 1;
            v6 = v13;
        } while (v6 < v1);
        v2 = (uint128_t)as_u32(v7);
    }
    if (this->f0xdc_32 != 1) {
        v14 = 0;
        v15 = 0;
        do {
            if (this->f0xd8_32 != 1) {
                v16 = 0;
                do {
                    v17 = v14 + 1;
                    *(uint32_u *)(this->f0x18_64 + ((uint64_t)v15 << 2)) = (uint32_t)v14 * this->f0xd8_32 + (uint32_t)v16;
                    *(uint32_u *)(this->f0x18_64 + ((uint64_t)(v15 + 1) << 2)) = v17 * this->f0xd8_32 + (uint32_t)v16;
                    *(uint32_u *)(this->f0x18_64 + ((uint64_t)(v15 + 2) << 2)) = v17 * this->f0xd8_32 + 1 + (uint32_t)v16;
                    *(uint32_u *)(this->f0x18_64 + ((uint64_t)(v15 + 3) << 2)) = (uint32_t)(v16 + 1) + v17 * this->f0xd8_32;
                    *(uint32_u *)(this->f0x18_64 + ((uint64_t)(v15 + 4) << 2)) = (uint32_t)v14 * this->f0xd8_32 + 1 + (uint32_t)v16;
                    v18 = (uint32_t)v16 + 1;
                    *(uint32_u *)(this->f0x18_64 + ((uint64_t)(v15 + 5) << 2)) = (uint32_t)v14 * this->f0xd8_32 + (uint32_t)v16;
                    v15 = v15 + 6;
                    v16 = v18;
                } while (v18 < this->f0xd8_32 - 1);
            }
            v19 = (uint32_t)v14 + 1;
            v14 = v19;
        } while (v19 < this->f0xdc_32 - 1);
    }
    v20 = this->f0x20_32;
    v21 = sub_14038f5c0(mulhi_u64(v20, 4) != 0 ? 0xffffffffffffffff : v20 << 2) /* likely */;
    if (this->f0x20_32 == 0) {
        v22 = 0;
    } else {
        v23 = 0;
        do {
            v24 = v23;
            v25 = v23 + 1;
            v26 = 1.0f / as_f32((uint32_t)v2) * *(float_u *)(this->f0x10_64 + v24 * 12 + 4);
            v27 = (void *)(v21 + (v24 << 2));
            v28 = v27 + 3;
            *(uint8_t *)v28 = *(uint8_t *)v28 & 0x80;
            *(uint8_t *)(v27 + 2) = 0;
            *(uint16_u *)v27 = f32_to_i32_trunc(v26 * 32767.0f);
            v23 = v25;
        } while (v23 < this->f0x20_32);
        v22 = v25;
    }
    v29 = (void *)this->f0x8_64;
    local_64 = this->f0xd8_32;
    v30 = this->f0xdc_32;
    local_50 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    local_60 = 1;
    local_4c = 0;
    local_44 = 0;
    local_68 = v30;
    local_58 = v21;
    local_5c = 4;
    v31 = VCALL(v29, 11)(v29, &local_68, v22) /* likely */;
    this->f0xd0_64 = v31;
    this->f0xb0_64 = v31;
    v32 = this->f0xd8_32;
    this->f0xb8_f32 = as_f32((uint32_t)v2) * 3.051851e-5f;
    this->f0x64_32 = 32;
    this->f0xc4_32 = 0x20000;
    v33 = (float)(int64_t)(uint64_t)this->f0xdc_32;
    this->f0xc0_f32 = v3 / (float)v32;
    this->f0xbc_f32 = v4 / v33;
    sub_14038f780();
    return this->f0xd0_64 != 0;
}
