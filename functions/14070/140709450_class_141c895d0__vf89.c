/* class_141c895d0::vf89 @ 0x140709450
 * name: class_141c895d0::vf89 (vtable); C name class_141c895d0__vf89
 * 464 bytes, 26 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14070952b sub_140613c00
 * structure: 15 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141c895d0 (slot 89, overrides sub_1407092b0) [likely]
 * vtable slots:
 *   slot 89 of 0x141c895d0 vtable_141c895d0 [code]
 * interface:
 *   signature: i32@rax class_141c895d0__vf89(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c895d0; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0xf0_32 */

struct s_140709450_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140709450_2) == 12, "");

struct s_140613c00_0; /* likely: accessed elsewhere (types.h) */

// 0x140709450 class_141c895d0__vf89 (464 bytes)
// likely: the result (heuristic)
int32_t class_141c895d0__vf89(struct class_141c895d0 *this, float a2, struct s_140709450_2 *a3, void *a4)
{
    int32_t v1, v20;
    uint32_t v2;
    float v3, v6, v12, v18, v19;
    uint64_t v4, v5, v7, v8, v10, v15, v16;
    void *v9, *v17;
    struct s_140613c00_0 *v11;
    uint128_t v13, v14;

    v1 = this->f0xf0_32;
    if (v1 == 0) {
        return v1;
    }
    if (v1 < 1) {
        v2 = 0;
        v3 = 0.0f;
        *(float_u *)a4 = v3;
        return v2;
    }
    v4 = 0;
    v5 = 0;
    v6 = 3.4e38f;
    v2 = 0;
    v3 = 0.0f;
    do {
        v7 = a3->f0x0_64;
        v8 = v7 + ((int64_t)(int32_t)a3->f0x8_32 << 2);
        v9 = (void *)v7;
        while ((uint64_t)v9 < v8) {
            if (*(uint32_u *)v9 == (uint32_t)v4) {
                if ((uint32_t)(((uint64_t)v9 - v7) >> 2) != -1) goto continue_b21;
                break;
            }
            v9 = v9 + 4;
        }
        v10 = v5 + this->f0xe8_64;
        v11 = *(ptr_u *)(v10 + 16);
        v12 = *(float_u *)v10;
        if (v11 == NULL) {
            v13 = (uint128_t)as_u32(v12);
        } else {
            v14 = sub_140613c00(v11);
            v13 = insert128(v14, as_u32(as_f32((uint32_t)v14) + v12), 0, 32);
        }
        if ((int32_t)v4 < (int32_t)(this->f0xf0_32 - 1)) {
            v15 = a3->f0x0_64;
            v16 = v15 + ((int64_t)(int32_t)a3->f0x8_32 << 2);
            v17 = (void *)v15;
            while ((uint64_t)v17 < v16) {
                if (*(uint32_u *)v17 == (uint32_t)(v4 + 1)) {
                    if ((uint32_t)(((uint64_t)v17 - v15) >> 2) != -1) goto L_b17;
                    break;
                }
                v17 = v17 + 4;
            }
            v13 = (uint128_t)as_u32(f32_min_x86(*(float_u *)(v5 + this->f0xe8_64 + 24), as_f32((uint32_t)v13)));
        }
    L_b17:
        v18 = as_f32(as_u32(v12 - a2) & 0x7fffffff);
        if (v6 > v18) {
            v6 = v18;
            v2 = 1;
            v3 = v12;
        }
        v19 = as_f32((uint32_t)(insert128(v13, as_u32(as_f32((uint32_t)v13) - a2), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        if (v6 > v19) {
            v6 = v19;
            v2 = 1;
            v3 = as_f32((uint32_t)v13);
        }
    continue_b21:
        v20 = (uint32_t)v4 + 1;
        v4 = (uint32_t)v20;
        v5 = v5 + 24;
    } while (v20 < (int32_t)this->f0xf0_32);
    *(float_u *)a4 = v3;
    return v2;
}
