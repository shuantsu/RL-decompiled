/* class_141c53a00::vf83 @ 0x140659850
 * name: class_141c53a00::vf83 (vtable); C name class_141c53a00__vf83
 * 732 bytes, 17 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14065988a sub_140650350
 *   0x140659934 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423b0cec g_1423b0cec read|write 4
 * class: class_141c53a00 (slot 83, overrides sub_1402f0a60) [likely]
 * vtable slots:
 *   slot 83 of 0x141c53a00 vtable_141c53a00 [code]
 * interface:
 *   signature: i64@rax class_141c53a00__vf83(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, i64 a3@r9 (unused), i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a8acf0::vf82 at 0x1402f1992, through class_141a8acf0::vf83
 */
struct s_140659850_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140659850_1) == 12, "");

struct class_141c53a00; /* likely: a class, its layout is in types.h; fields used here: f0x98_8 */

// 0x140659850 class_141c53a00__vf83 (732 bytes)
// likely: the result (heuristic)
struct s_140659850_1 *class_141c53a00__vf83(struct class_141c53a00 *this, struct s_140659850_1 *a2, uint128_t a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    void *v1;
    uint32_t v2, v4, v6, v8, v10, v12, v16, v18, v19, v22, v23;
    int32_t v3;
    float v5, v7, v9, v11, v13, v15, v17, v20, v21;
    uint128_t v14;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint128_t local_30;
    uint64_t local_20;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    local_20 = 0;
    local_30 = 0;
    sub_140650350((void *)this + 128, &local_48, a3, &local_30, 0);
    v1 = (void *)a6;
    if ((this->f0x98_8 & 4) == 0) {
        v2 = 1;
    } else {
        v3 = a5;
        if (v3 != 0) {
            v2 = v3 > -1;
        } else {
            if (v1 != NULL) {
                v4 = *(uint32_u *)v1 * 0xbb38435 + 0x3619636b;
                *(uint32_u *)v1 = v4;
                v5 = as_f32((v4 & 0x7fffff) | 0x3f800000);
            } else {
                v6 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
                *(uint32_u *)&g_1423b0cec = v6;
                shadow_0 = (v6 & 0x7fffff) | 0x3f800000;
                v5 = as_f32(shadow_0);
            }
            if (!(v5 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v5))) > 0.5f)) {
                v2 = 1;
            } else {
                v2 = 0;
            }
        }
    }
    this->vt->vf89(this, &local_48) /* likely */;
    if ((this->f0x98_8 & 4) == 0) {
        v7 = as_f32(local_34) - as_f32(local_40);
        if (v1 != NULL) {
            v8 = *(uint32_u *)v1 * 0xbb38435 + 0x3619636b;
            v9 = as_f32((v8 & 0x7fffff) | 0x3f800000);
            v10 = v8 * 0xbb38435 + 0x3619636b;
            v11 = as_f32((v10 & 0x7fffff) | 0x3f800000);
            v12 = v10 * 0xbb38435 + 0x3619636b;
            *(uint32_u *)v1 = v12;
            v13 = v9 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v9)));
            v14 = f32_to_i32_trunc(v11);
            v15 = as_f32((v12 & 0x7fffff) | 0x3f800000);
        } else {
            v16 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
            shadow_0 = (v16 & 0x7fffff) | 0x3f800000;
            v17 = as_f32(shadow_0);
            v18 = v16 * 0xbb38435 + 0x3619636b;
            shadow_0 = (v18 & 0x7fffff) | 0x3f800000;
            v11 = as_f32(shadow_0);
            v19 = v18 * 0xbb38435 + 0x3619636b;
            *(uint32_u *)&g_1423b0cec = v19;
            shadow_0 = (v19 & 0x7fffff) | 0x3f800000;
            v13 = v17 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v17)));
            v14 = f32_to_i32_trunc(v11);
            v15 = as_f32(shadow_0);
        }
        v20 = as_f32(local_38) - as_f32(local_44);
        a2->f0x8_f32 = v13 * v7 + as_f32(local_40);
        v21 = as_f32(local_3c) - as_f32(local_48);
        a2->f0x4_f32 = (v11 - as_f32((uint32_t)v_sitof32x4(v14))) * v20 + as_f32(local_44);
        a2->f0x0_f32 = v21 * (v15 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v15)))) + as_f32(local_48);
    } else if (v2 != 1) {
        v22 = local_44;
        a2->f0x0_32 = local_48;
        a2->f0x8_32 = local_40;
        a2->f0x4_32 = v22;
    } else {
        v23 = local_38;
        a2->f0x0_32 = local_3c;
        a2->f0x8_32 = local_34;
        a2->f0x4_32 = v23;
    }
    return a2;
}
