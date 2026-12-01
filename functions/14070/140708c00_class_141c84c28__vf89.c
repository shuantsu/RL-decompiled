/* class_141c84c28::vf89 @ 0x140708c00
 * name: class_141c84c28::vf89 (vtable); C name class_141c84c28__vf89
 * 666 bytes, 32 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140708d33 sub_1408bc3a0
 * structure: 19 ifs, 0 switches, 4 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141c84c28 (slot 89, overrides class_141c84828::vf89; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 89 of 0x141c84c28 vtable_141c84c28 [code]
 *   slot 89 of 0x141ec1c30 vtable_141ec1c30 [code]
 * interface:
 *   signature: i32@rax class_141c84c28__vf89(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c84c28; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x100_64, f0x108_32 */

struct s_140708c00_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140708c00_2) == 12, "");

struct s_140708c00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140708c00_32) == 148, "");

struct s_1408bc3a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140708c00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140708c00_33) == 156, "");

// 0x140708c00 class_141c84c28__vf89 (666 bytes)
// likely: the result (heuristic)
int32_t class_141c84c28__vf89(struct class_141c84c28 *this, float a2, struct s_140708c00_2 *a3, void *a4)
{
    int32_t v1, v15, v25;
    float v2, v6, v11, v23, v24;
    uint32_t v3;
    uint64_t v4, v5, v7, v8, v10, v12, v19, v20, v21;
    void *v9, *v22;
    uint128_t v13;
    struct s_140708c00_32 *v14;
    int64_t v16;
    struct s_1408bc3a0_0 *v17;
    struct s_140708c00_33 *v18;

    v1 = this->f0x108_32;
    if (v1 == 0) {
        return v1;
    }
    if (v1 < 1) {
        v2 = 0.0f;
        v3 = 0;
        *(float_u *)a4 = v2;
        return v3;
    }
    v4 = 0;
    v5 = 0;
    v6 = 3.4e38f;
    v2 = 0.0f;
    v3 = 0;
    do {
        v7 = a3->f0x0_64;
        v8 = v7 + ((int64_t)(int32_t)a3->f0x8_32 << 2);
        v9 = (void *)v7;
        while ((uint64_t)v9 < v8) {
            if (*(uint32_u *)v9 == (uint32_t)v4) {
                if ((uint32_t)(((uint64_t)v9 - v7) >> 2) != -1) goto continue_b27;
                break;
            }
            v9 = v9 + 4;
        }
        v10 = this->f0x100_64 + v5;
        v11 = *(float_u *)v10;
        v12 = *(uint64_u *)(v10 + 4);
        if (v12 == 0) {
            v13 = (uint128_t)as_u32(v11);
        } else {
            v14 = (struct s_140708c00_32 *)this->f0x40_64;
            v15 = v14->f0x90_32 - 1;
            if (v15 < 0) {
                v13 = (uint128_t)as_u32(v11);
            } else {
                v16 = v15;
                do {
                    v17 = *(ptr_u *)(v14->f0x88_64 + (v16 << 3));
                    if (v17 == NULL) goto continue_b13;
                    v18 = (struct s_140708c00_33 *)sub_1408bc3a0(v17, v12);
                    if (v18 != NULL) {
                        v19 = this->f0x100_64 + v5;
                        v13 = (uint128_t)as_u32(f32_max_x86((v18->f0x98_f32 - (*(float_u *)(v19 + 16) + *(float_u *)(v19 + 12))) / *(float_u *)(v19 + 20), 0.01f) + v11);
                        goto L_b16;
                    }
                continue_b13:
                    v16 = v16 - 1;
                } while (v16 > -1);
                v13 = (uint128_t)as_u32(v11);
            }
        }
    L_b16:
        if ((int32_t)v4 < (int32_t)(this->f0x108_32 - 1)) {
            v20 = a3->f0x0_64;
            v21 = v20 + ((int64_t)(int32_t)a3->f0x8_32 << 2);
            v22 = (void *)v20;
            while ((uint64_t)v22 < v21) {
                if (*(uint32_u *)v22 == (uint32_t)(v4 + 1)) {
                    if ((uint32_t)(((uint64_t)v22 - v20) >> 2) != -1) goto L_b23;
                    break;
                }
                v22 = v22 + 4;
            }
            v13 = (uint128_t)as_u32(f32_min_x86(*(float_u *)(this->f0x100_64 + v5 + 28), as_f32((uint32_t)v13)));
        }
    L_b23:
        v23 = as_f32(as_u32(v11 - a2) & 0x7fffffff);
        if (v6 > v23) {
            v6 = v23;
            v2 = v11;
            v3 = 1;
        }
        v24 = as_f32((uint32_t)(insert128(v13, as_u32(as_f32((uint32_t)v13) - a2), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        if (v6 > v24) {
            v6 = v24;
            v2 = as_f32((uint32_t)v13);
            v3 = 1;
        }
    continue_b27:
        v25 = (uint32_t)v4 + 1;
        v4 = (uint32_t)v25;
        v5 = v5 + 28;
    } while (v25 < (int32_t)this->f0x108_32);
    *(float_u *)a4 = v2;
    return v3;
}
