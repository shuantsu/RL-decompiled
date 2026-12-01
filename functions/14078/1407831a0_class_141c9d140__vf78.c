/* class_141c9d140::vf78 @ 0x1407831a0
 * name: class_141c9d140::vf78 (vtable); C name class_141c9d140__vf78
 * 585 bytes, 23 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407831be (indirect)
 *   0x140783225 sub_1407cf630
 *   0x14078329f sub_1407e47c0
 *   0x1407832ee sqrt (import)
 *   0x14078335b sqrt (import)
 *   0x140783389 (indirect)
 * structure: 12 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141c9d140 (slot 78, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 78 of 0x141c9d140 vtable_141c9d140 [code]
 * interface:
 *   signature: i32@rax class_141c9d140__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused), i64 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407831a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407831a0_1) == 8, "");

struct class_141c9d140; /* likely: a class, its layout is in types.h; fields used here: f0x78_32, f0x7c_32, f0x80_32, f0x84_32, f0x88_8, f0x8c_32 */

struct s_1407831a0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64; /* struct s_1407831a0_2 * */
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407831a0_2) == 124, "");

struct s_1407831a0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407831a0_32) == 12, "");

// 0x1407831a0 class_141c9d140__vf78 (585 bytes)
// likely: the result (heuristic)
int32_t class_141c9d140__vf78(struct class_141c9d140 *this, struct s_1407831a0_1 *a2, struct s_1407831a0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1;
    struct s_1407831a0_32 *v2;
    float v3, v4, v5, v6, v8, v9, v10, v11, v16, v17, v18, v19;
    void *v7;
    uint128_t v12, v13, v20, v21;
    uint32_t v14;
    struct s_1407831a0_2 *v15;
    int32_t v22;
    uint8_t v23;
    uint8_t local_18[8];
    uint32_t local_10;

    v1 = VCALL(a2, 22)(a2) /* likely */;
    if ((uint8_t)v1 != this->f0x88_8) {
        return 1;
    }
    if (0.0001f > as_f32(this->f0x7c_32 & 0x7fffffff) && 0.0001f > as_f32(this->f0x80_32 & 0x7fffffff)) {
        if (0.0001f > as_f32((uint32_t)((uint128_t)this->f0x84_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) goto L_b5;
    }
    v2 = (struct s_1407831a0_32 *)sub_1407cf630(a2, local_18, 1);
    v3 = this->f0x80_f32 - v2->f0x4_f32;
    v4 = this->f0x7c_f32 - v2->f0x0_f32;
    v5 = this->f0x84_f32 - v2->f0x8_f32;
    v6 = this->f0x78_f32;
    if (v6 * v6 > v3 * v3 + v4 * v4 + v5 * v5) {
        v7 = (void *)a7;
        *(uint32_u *)v7 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)v7)) + this->f0x8c_f32);
        return 1;
    }
L_b5:
    if (a3 != NULL) {
        *(uint64_u *)local_18 = 0;
        local_10 = 0;
        sub_1407e47c0(a2, (void *)a3 + 112, 1, local_18);
        v8 = *(float_u *)&local_18[4] - a3->f0x74_f32;
        v9 = *(float_u *)local_18 - a3->f0x70_f32;
        v10 = as_f32(local_10) - a3->f0x78_f32;
        v11 = v8 * v8 + v9 * v9 + v10 * v10;
        v12 = v_fconvert32to64x2((uint64_t)as_u32(v11));
        if (0.0 > as_f64((uint64_t)v12)) {
            v13 = sqrt(v12, v12, v11) /* likely */;
        } else {
            v13 = v_fsqrt64x2(v12);
        }
        if (a3->f0x68_64 == 0) {
            return 1;
        }
        v14 = f32_to_i32_trunc((float)as_f64((uint64_t)v13));
        do {
            v15 = (struct s_1407831a0_2 *)a3->f0x68_64;
            v16 = a3->f0x74_f32 - v15->f0x74_f32;
            v17 = a3->f0x70_f32 - v15->f0x70_f32;
            v18 = a3->f0x78_f32 - v15->f0x78_f32;
            v19 = v16 * v16 + v17 * v17 + v18 * v18;
            v20 = v_fconvert32to64x2((uint64_t)as_u32(v19));
            if (0.0 > as_f64((uint64_t)v20)) {
                v21 = sqrt(v20, v20, v19) /* likely */;
            } else {
                v21 = v_fsqrt64x2(v20);
            }
            v22 = v14 + f32_to_i32_trunc((float)as_f64((uint64_t)v21));
            if (v22 > (int32_t)f32_to_i32_trunc(this->f0x78_f32)) {
                return 1;
            }
            v23 = this->f0x88_8;
            if ((uint8_t)VCALL(v15, 22)(v15) /* likely */ == v23) {
                if (v22 >= (int32_t)f32_to_i32_trunc(this->f0x78_f32)) {
                    return 1;
                }
                v7 = (void *)a7;
                *(uint32_u *)v7 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)v7)) + this->f0x8c_f32);
                return 1;
            }
            a3 = v15;
            v14 = v22;
        } while (a3->f0x68_64 != 0);
    }
    return 1;
}
