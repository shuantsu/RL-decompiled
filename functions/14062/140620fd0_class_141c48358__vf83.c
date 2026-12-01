/* class_141c48358::vf83 @ 0x140620fd0
 * name: class_141c48358::vf83 (vtable); C name class_141c48358__vf83
 * 507 bytes, 19 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140621009 sub_140520bc0
 *   0x140621027 sub_1402e6280
 *   0x14062104f sub_14060cf80
 *   0x1406210dc (indirect)
 *   0x140621152 (indirect)
 *   0x140621180 (indirect)
 *   0x1406211b4 class_141c45fe0::vf83
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c48358 (slot 83, overrides class_141c45fe0::vf83) [likely]
 * vtable slots:
 *   slot 83 of 0x141c48358 vtable_141c48358 [code]
 * interface:
 *   signature: void class_141c48358__vf83(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i8 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c48358; /* likely: a class, its layout is in types.h; fields used here: f0x78_32, f0x7c_32, f0x84_32, f0x88_8, f0x90_64, f0x98_64 */

struct s_140620fd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
    uint8_t _pad_0xe8[176];
    union { uint32_t f0x198_32; float f0x198_f32; };
    uint8_t _pad_0x19c[160];
    union { uint32_t f0x23c_32; float f0x23c_f32; };
    union { uint32_t f0x240_32; float f0x240_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140620fd0_32) == 580, "");

// 0x140620fd0 class_141c48358__vf83 (507 bytes)
// likely: that there is no result (heuristic)
void class_141c48358__vf83(struct class_141c48358 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_140620fd0_32 *v1;
    void *v2, *v14, *v16;
    uint64_t v3, v5, v6;
    int32_t v4, v7, v12;
    float v8, v10, v13;
    uint128_t v9, v15, v17;
    uint32_t v11;
    uint64_t local_48;
    uint32_t local_40;

    v1 = (struct s_140620fd0_32 *)a5;
    v2 = (void *)v1 + 240;
    v3 = sub_140520bc0(v2, this);
    if (v3 != 0) {
        v4 = *(uint32_u *)v3;
        v5 = v4 + v1->f0xe0_64;
        v6 = v4 + 4 + v1->f0xe0_64;
        if (*(uint32_u *)v5 == 0) goto L_b4;
    } else {
        v7 = (uint32_t)sub_1402e6280((void *)v1 + 224, 8);
        local_40 = v7;
        local_48 = (uint64_t)this;
        sub_14060cf80(v2, &a5, &local_48, 0);
        v5 = v7 + v1->f0xe0_64;
        *(uint32_u *)v5 = 1;
        v6 = v7 + 4 + v1->f0xe0_64;
    }
    *(uint32_u *)v6 = v1->f0x198_32;
    *(uint32_u *)v5 = 0;
L_b4:
    v8 = v1->f0x198_f32 - *(float_u *)v6;
    if ((this->f0x88_8 & 2) == 0) {
        v9 = (uint128_t)as_u32(v8);
    } else if (!(v8 > this->f0x7c_f32)) {
        v9 = (uint128_t)as_u32(v8);
    } else {
        if (v8 > as_f32((uint32_t)this->vt->vf81(this) /* likely */)) {
            return;
        }
        v10 = this->f0x7c_f32 - this->f0x78_f32;
        v11 = this->f0x84_32;
        v12 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v8 - this->f0x78_f32))) / v10);
        v13 = v8 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v12)) * v10;
        if ((uint32_t)v12 != v11 || (this->f0x88_8 & 1) != 0 || v11 == 0) {
            v9 = (uint128_t)as_u32(v13);
        } else {
            v9 = (uint128_t)as_u32(v13 + v10);
        }
    }
    v14 = (void *)this->f0x90_64;
    if (v14 != NULL) {
        v15 = VCALL(v14, 82)(v14, v9, 0, 0) /* likely */;
        v1->f0x23c_f32 = as_f32((uint32_t)v15) * v1->f0x23c_f32;
    }
    v16 = (void *)this->f0x98_64;
    if (v16 != NULL) {
        v17 = VCALL(v16, 82)(v16, v9, 0, 0) /* likely */;
        v1->f0x240_f32 = as_f32((uint32_t)v17) * v1->f0x240_f32;
    }
    class_141c45fe0__vf83((struct class_141c45fe0 *)this, a2, a3, (uint32_t)a4, v1, a6) /* likely */;
    return;
}
