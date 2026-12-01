/* sub_14101e9e0 @ 0x14101e9e0
 * 477 bytes, 33 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101eafb sub_140fe0560
 *   0x14101eb6e sub_140fe03e0
 * structure: 16 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142517c10 g_142517c10 read 8
 * class: class_141f1c038 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_14101e9e0(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1c038; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x28_8 */

struct s_14101e9e0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101e9e0_32) == 16, "");

struct s_140fe03e0_0; /* likely: accessed elsewhere (types.h) */

// 0x14101e9e0 sub_14101e9e0 (477 bytes)
// likely: the result (heuristic)
int8_t sub_14101e9e0(struct class_141f1c038 *this, uint128_t a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    float v1, v4, v10, v11, v12;
    uint128_t v2;
    struct s_14101e9e0_32 *v3, *v5, *v15;
    uint64_t v6;
    bool v7;
    int32_t v8, v13, v14;
    uint32_t v9, v17;
    uint8_t v16;
    struct s_140fe03e0_0 *v18;
    void *v19;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint16_t local_1c;
    uint8_t local_1a;

    v1 = *(float_u *)a3;
    if (a6 != 2) {
        v2 = (uint128_t)as_u32(v1);
    } else {
        v3 = (struct s_14101e9e0_32 *)this->f0x10_64;
        if (v3 == NULL) {
            v4 = as_f32((uint32_t)a2);
        } else {
            v4 = as_f32(v3->f0xc_32);
        }
        v2 = (uint128_t)as_u32(v1 + v4);
    }
    v5 = (struct s_14101e9e0_32 *)a5;
    local_44 = 4;
    local_48 = 0;
    v6 = a4 != 0 ? a4 : (uint64_t)&local_48;
    v7 = v5 == NULL;
    if (v7) {
        v8 = 0;
    } else {
        v9 = v5->f0x0_32;
        if (v9 == 0) {
            v8 = 0;
        } else if (!f32_lessgreater(as_f32((uint32_t)a2), as_f32((uint32_t)v2))) {
            v8 = 0;
        } else {
            if (v9 != 1) {
                if (v9 != 2) {
                    v8 = 0;
                    goto L_b19;
                }
                if (as_f32((uint32_t)a2) >= as_f32((uint32_t)v2)) {
                    v10 = v5->f0x8_f32;
                } else {
                    v10 = v5->f0x4_f32;
                }
            } else {
                if (!(as_f32((uint32_t)a2) >= as_f32((uint32_t)v2))) {
                    v11 = v5->f0x4_f32;
                    if (f32_lessgreater(v11, 0.0f)) {
                        v10 = (as_f32((uint32_t)v2) - as_f32((uint32_t)a2)) / v11;
                        goto L_b18;
                    }
                }
                v12 = v5->f0x8_f32;
                if (!f32_lessgreater(v12, 0.0f)) {
                    v8 = 0;
                    goto L_b19;
                }
                v10 = (as_f32((uint32_t)a2) - as_f32((uint32_t)v2)) / v12;
            }
        L_b18:
            v8 = f32_to_i32_trunc(v10 * 1000.0f);
        }
    L_b19:;
    }
    v13 = *(uint32_u *)v6;
    v14 = v13 <= v8 ? v8 : v13;
    if (v14 < 1) {
        return 0;
    }
    v15 = (struct s_14101e9e0_32 *)this->f0x10_64;
    if (v15 == NULL) {
        if (f32_lessgreater(as_f32((uint32_t)v2), as_f32((uint32_t)a2))) {
            if (v7 || v5->f0x0_32 != 2) {
                v16 = 0;
            } else {
                v16 = 1;
            }
            v17 = *(uint32_u *)(v6 + 4);
            local_28 = v14;
            local_1a = v16;
            v18 = *(ptr_u *)&g_142517c10;
            local_30 = a2;
            local_2c = v2;
            local_40 = (uint64_t)this;
            local_38 = 0x10000000;
            local_24 = v17;
            local_20 = 9;
            local_1c = 0;
            v5 = (struct s_14101e9e0_32 *)sub_140fe03e0(v18, &local_40, 0);
            this->f0x10_64 = (uint64_t)v5;
        }
    } else {
        sub_140fe0560(*(uint64_u *)&g_142517c10, v15, 0x10000000, v2, v14, *(uint32_u *)(v6 + 4), 0, /*out rax*/ &v5);
    }
    if (this->f0x10_64 != 0) {
        v19 = (void *)a7;
        this->f0x28_8 = *(uint8_t *)v19;
        *(uint32_u *)a3 = v2;
        *(uint8_t *)v19 = 0;
        return 1;
    }
    return 0;
}
