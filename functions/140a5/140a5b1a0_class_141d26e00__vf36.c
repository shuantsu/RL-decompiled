/* class_141d26e00::vf36 @ 0x140a5b1a0
 * name: class_141d26e00::vf36 (vtable); C name class_141d26e00__vf36
 * 488 bytes, 15 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a5b1f4 sub_140550b60
 *   0x140a5b20c (indirect)
 *   0x140a5b262 sub_1405f2950
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141d26e00 (slot 36, overrides _purecall) [likely]
 * vtable slots:
 *   slot 36 of 0x141d26e00 vtable_141d26e00 [code]
 * interface:
 *   signature: i64@rax class_141d26e00__vf36(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405f2950_1; /* likely: accessed elsewhere (types.h) */

struct class_141d26e00; /* likely: a class, its layout is in types.h */

struct s_140a5b1a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5b1a0_32) == 12, "");

struct s_1405f2950_0; /* likely: accessed elsewhere (types.h) */

// 0x140a5b1a0 class_141d26e00__vf36 (488 bytes)
// likely: the result (heuristic)
void *class_141d26e00__vf36(struct class_141d26e00 *this, void *a2, struct s_1405f2950_1 *a3)
{
    struct s_140a5b1a0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    float v4, v5, v6, v7, v8, v12, v14, v15, v16, v17, v18;
    int32_t v9, v13;
    void *v10;
    struct s_1405f2950_0 *v11;
    uint8_t local_98[16];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if ((uint32_t)sub_140550b60() == 0) {
        v1 = (struct s_140a5b1a0_32 *)this->vt->vf35__purecall(this) /* likely */;
    } else {
        v1 = (void *)this + 0x5e80;
    }
    if ((int32_t)v1->f0x8_32 >= 1) {
        v2 = 0;
        v3 = 0;
        v4 = 0.0f;
        v5 = 0.0f;
        v6 = 0.0f;
        v7 = 0.0f;
        v8 = 0.0f;
        v9 = 0;
        do {
            v10 = (void *)v1->f0x0_64;
            *(uint64_u *)local_98 = 0;
            *(uint64_u *)&local_98[8] = 0x3f80000000000000;
            v11 = *(ptr_u *)(v10 + v2);
            if (v11 == NULL) goto continue_b8;
            if ((uint32_t)sub_1405f2950(v11, a3, local_98, &shadow_1) != 0) {
                v12 = as_f32(shadow_1);
                v3 = v3 + 1;
                v4 = v4 + v12;
                v5 = v5 + *(float_u *)local_98 * v12;
                v6 = v6 + *(float_u *)&local_98[8] * v12;
                v7 = v7 + *(float_u *)&local_98[4] * v12;
                v8 = v8 + *(float_u *)&local_98[12] * v12;
            }
        continue_b8:
            v13 = v9 + 1;
            v2 = v2 + 8;
            v9 = v13;
        } while (v9 < (int32_t)v1->f0x8_32);
        if (!(v4 > 0.0f)) {
            v14 = v5;
            v15 = v7;
            v16 = v6;
            v17 = v8;
        } else {
            v14 = v5 / v4;
            v15 = v7 / v4;
            v16 = v6 / v4;
            v17 = v8 / v4;
        }
        if ((int32_t)v3 >= 1) {
            v18 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)v3));
            *(float_u *)local_98 = v18 * v14;
            *(float_u *)&local_98[8] = v18 * v16;
            *(float_u *)&local_98[4] = v18 * v15;
            *(float_u *)&local_98[12] = v18 * v17;
            *(uint128_u *)a2 = *(uint128_u *)local_98;
            return a2;
        }
    }
    *(uint64_u *)local_98 = 0;
    *(uint64_u *)&local_98[8] = 0x3f800000;
    *(uint128_u *)a2 = *(uint128_u *)local_98;
    return a2;
}
