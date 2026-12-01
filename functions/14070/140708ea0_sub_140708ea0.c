/* sub_140708ea0 @ 0x140708ea0
 * 199 bytes, 13 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P5 2 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c83ac8 slot 89, class_141c872b8 slot 89, class_141c88460 slot 89, class_141c89fd8 slot 89, class_141ec22e0 slot 89, class_141ec2648 slot 89, class_141ec3228 slot 89, class_141ec3ce8 slot 89, … (11 in all)
 * vtable slots:
 *   slot 89 of 0x141c83ac8 vtable_141c83ac8 [code]
 *   slot 89 of 0x141c872b8 vtable_141c872b8 [code]
 *   slot 89 of 0x141c88460 vtable_141c88460 [code]
 *   slot 89 of 0x141c89fd8 vtable_141c89fd8 [code]
 *   slot 89 of 0x141ec22e0 vtable_141ec22e0 [code]
 *   slot 89 of 0x141ec2648 vtable_141ec2648 [code]
 *   slot 89 of 0x141ec3228 vtable_141ec3228 [code]
 *   slot 89 of 0x141ec3ce8 vtable_141ec3ce8 [code]
 *   slot 89 of 0x141ec4050 vtable_141ec4050 [code]
 *   slot 89 of 0x141ec43b8 vtable_141ec43b8 [code]
 *   slot 89 of 0x141ec4720 vtable_141ec4720 [code]
 * interface:
 *   signature: i32@rax sub_140708ea0(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140708ea0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140708ea0_0) == 212, "");

struct s_140708ea0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140708ea0_2) == 12, "");

// 0x140708ea0 sub_140708ea0 (199 bytes)
// likely: the result (heuristic)
int32_t sub_140708ea0(struct s_140708ea0_0 *a1, float a2, struct s_140708ea0_2 *a3, void *a4)
{
    int32_t v1;
    uint32_t v2, v6;
    float v3, v8, v10, v11;
    uint64_t v4, v5;
    int64_t v7;
    void *v9;

    v1 = a1->f0xd0_32;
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
    v2 = 0;
    v3 = 0.0f;
    do {
        v9 = (void *)v4;
        while ((uint64_t)v9 < v5) {
            if (*(uint32_u *)v9 == v6) {
                if ((uint32_t)(((uint64_t)v9 - v4) >> 2) != -1) goto continue_b10;
                break;
            }
            v9 = v9 + 4;
        }
        v10 = *(float_u *)(a1->f0xc8_64 + (v7 << 3));
        v11 = as_f32((uint32_t)((uint128_t)as_u32(v10 - a2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        if (v8 > v11) {
            v8 = v11;
            v2 = 1;
            v3 = v10;
        }
    continue_b10:
        v7 = v7 + 1;
        v6 = v6 + 1;
    } while (v7 < v1);
    *(float_u *)a4 = v3;
    return v2;
}
