/* class_141c84828::vf89 @ 0x140709110
 * name: class_141c84828::vf89 (vtable); C name class_141c84828__vf89
 * 193 bytes, 14 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P5 2 loads from read-only memory folded
 * class: class_141c84828 (slot 89, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 14 classes) [likely]
 * vtable slots:
 *   slot 89 of 0x141c84828 vtable_141c84828 [code]
 *   slot 89 of 0x141c84fc8 vtable_141c84fc8 [code]
 *   slot 89 of 0x141c85320 vtable_141c85320 [code]
 *   slot 89 of 0x141c85678 vtable_141c85678 [code]
 *   slot 89 of 0x141c859d0 vtable_141c859d0 [code]
 *   slot 89 of 0x141c85d28 vtable_141c85d28 [code]
 *   slot 89 of 0x141c864b0 vtable_141c864b0 [code]
 *   slot 89 of 0x141c868b0 vtable_141c868b0 [code]
 *   slot 89 of 0x141c86c08 vtable_141c86c08 [code]
 *   slot 89 of 0x141c86f60 vtable_141c86f60 [code]
 *   slot 89 of 0x141e36220 vtable_141e36220 [code]
 *   slot 89 of 0x141ec1f88 vtable_141ec1f88 [code]
 *   slot 89 of 0x141ec29b0 vtable_141ec29b0 [code]
 *   slot 89 of 0x141ec3590 vtable_141ec3590 [code]
 *   slot 89 of 0x141ec3990 vtable_141ec3990 [code]
 * interface:
 *   signature: i32@rax class_141c84828__vf89(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c84828; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32 */

struct s_140709110_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140709110_2) == 12, "");

// 0x140709110 class_141c84828__vf89 (193 bytes)
// likely: the result (heuristic)
int32_t class_141c84828__vf89(struct class_141c84828 *this, float a2, struct s_140709110_2 *a3, void *a4)
{
    int32_t v1;
    uint32_t v2, v6;
    float v3, v8, v11, v12;
    uint64_t v4, v5, v7, v9;
    void *v10;

    v1 = this->f0xd0_32;
    if (v1 == 0) {
        return v1;
    }
    if (v1 < 1) {
        v2 = 0;
        v3 = 0.0f;
        *(float_u *)a4 = v3;
        return v2;
    }
    v4 = a3->f0x0_64;
    v5 = v4 + ((int64_t)(int32_t)a3->f0x8_32 << 2);
    v6 = 0;
    v7 = 0;
    v8 = 3.4e38f;
    v9 = v1;
    v2 = 0;
    v3 = 0.0f;
    do {
        v10 = (void *)v4;
        while ((uint64_t)v10 < v5) {
            if (*(uint32_u *)v10 == v6) {
                if ((uint32_t)(((uint64_t)v10 - v4) >> 2) != -1) goto continue_b11;
                break;
            }
            v10 = v10 + 4;
        }
        v11 = *(float_u *)(v7 + this->f0xc8_64);
        v12 = as_f32((uint32_t)((uint128_t)as_u32(v11 - a2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        if (v8 > v12) {
            v8 = v12;
            v2 = 1;
            v3 = v11;
        }
    continue_b11:
        v6 = v6 + 1;
        v7 = v7 + 28;
        v9 = v9 - 1;
    } while (v9 != 0);
    *(float_u *)a4 = v3;
    return v2;
}
