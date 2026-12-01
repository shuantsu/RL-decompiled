/* class_141f41750::vf6 @ 0x14110b670
 * name: class_141f41750::vf6 (vtable); C name class_141f41750__vf6
 * 370 bytes, 17 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14110b6c3 (indirect)
 *   0x14110b6d0 (indirect)
 *   0x14110b6e9 sub_14110ba20
 *   0x14110b7ac sub_14110bf40
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f41750 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x141f41750 vtable_141f41750 [code]
 * interface:
 *   signature: i32@rax class_141f41750__vf6(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f41750; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x120_32, f0x124_32, f0x128_32, f0x12c_32, f0x130_32, f0x134_32, f0x15c_8, f0x15d_8, f0x1ac_32, f0x1b0_32, f0x1b4_8 */

struct s_14110b670_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110b670_32) == 8, "");

struct s_14110b670_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[9];
    uint8_t f0x9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110b670_33) == 10, "");

// 0x14110b670 class_141f41750__vf6 (370 bytes)
// likely: the result (heuristic)
int32_t class_141f41750__vf6(struct class_141f41750 *this, void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    struct s_14110b670_32 *v1;
    uint8_t v2;
    void *v3;
    uint64_t v4, v13, v15, v16;
    struct s_14110b670_33 *v5;
    float v6;
    uint128_t v7, v8, v9, v10;
    uint32_t v11, v12, v14;

    v1 = (struct s_14110b670_32 *)a5;
    v2 = (uint8_t)(v1->f0x4_32 >> 12);
    if ((v2 & 1) == 0 && (v2 & 4) == 0) {
        return 78;
    }
    this->f0x8_64 = a4;
    this->f0x10_64 = (uint64_t)a2;
    this->f0x1ac_32 = v1->f0x0_32;
    v3 = (void *)VCALL(a3, 1)(a3) /* likely */;
    v4 = VCALL(v3, 2)(v3) /* likely */;
    v5 = (struct s_14110b670_33 *)this->f0x8_64;
    this->f0x1b0_32 = (uint16_t)v4;
    sub_14110ba20(v5, (void *)this + 288);
    if (this->f0x15c_8 == 0) {
        this->f0x124_32 = 0;
        this->f0x130_32 = 0;
    }
    if (this->f0x15d_8 == 0) {
        this->f0x128_32 = 0;
        this->f0x134_32 = 0;
    }
    v6 = (float)(int64_t)(uint64_t)this->f0x1b0_32 / (float)(int64_t)(uint64_t)this->f0x1ac_32;
    if (v6 > this->f0x120_f32) {
        this->f0x120_f32 = v6;
    }
    if (v6 > this->f0x12c_f32) {
        this->f0x12c_f32 = v6;
    }
    v7 = *(uint128_u *)&this->f0x120_32;
    this->f0x1b4_8 = 1;
    v8 = *(uint128_u *)&this->f0x130_32;
    *(uint128_u *)((void *)this + 352) = v7;
    v9 = *(uint128_u *)((void *)this + 320);
    *(uint128_u *)((void *)this + 368) = v8;
    v10 = *(uint128_u *)((void *)this + 336);
    *(uint128_u *)((void *)this + 384) = v9;
    *(uint128_u *)((void *)this + 400) = v10;
    v11 = this->f0x12c_32;
    *(uint32_u *)&a5 = this->f0x120_32;
    *(uint32_u *)((uint8_t *)&a5 + 4) = v11;
    v12 = 0;
    for (;;) {
        v13 = sub_14110bf40((void *)this + ((uint64_t)v12 * 88 + 24), a2, &a5, this->f0x1ac_32);
        if ((uint32_t)v13 != 1) break;
        v14 = v12 + 1;
        if (v14 >= 3) {
            v15 = this->f0x8_64 + 9;
            *(uint8_t *)v15 = *(uint8_t *)v15 & 0xfb;
            v16 = this->f0x8_64 + 9;
            *(uint8_t *)v16 = *(uint8_t *)v16 & 0xbf;
            v13 = 1;
            break;
        }
        v12 = v14;
    }
    return v13;
}
