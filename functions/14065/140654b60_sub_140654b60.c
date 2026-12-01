/* sub_140654b60 @ 0x140654b60
 * 261 bytes, 12 blocks, 65 instructions; found by Pointer (Medium confidence); state ok
 * structure: 6 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140654b60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140654b60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140654b60_0) == 28, "");

// 0x140654b60 sub_140654b60 (261 bytes)
// likely: the result (heuristic)
uint64_t sub_140654b60(struct s_140654b60_0 *a1, void *a2, void *a3)
{
    int32_t v1;
    float v2, v3, v8, v9, v10, v11, v14;
    int64_t v4;
    void *v5, *v7;
    uint64_t v6, v12, v13;

    v1 = a1->f0x18_32;
    if (v1 == 0) {
        *(uint32_u *)a2 = 0;
        *(uint32_u *)a3 = 0;
        return (uint64_t)a1;
    }
    if (v1 < 4) {
        if (v1 < 1) {
            v2 = 3.4e38f;
            v3 = -3.4e38f;
            goto L_b11;
        }
        v4 = 0;
        v5 = (void *)a1->f0x10_64;
        v3 = -3.4e38f;
        v2 = 3.4e38f;
    } else {
        v5 = (void *)a1->f0x10_64;
        v6 = ((uint64_t)((int64_t)v1 - 4) >> 2) + 1;
        v4 = v6 << 2;
        v7 = v5 + 256;
        v2 = 3.4e38f;
        v3 = -3.4e38f;
        for (;;) {
            v8 = *(float_u *)(v7 - 256);
            v9 = *(float_u *)v7;
            v10 = *(float_u *)(v7 - 128);
            v11 = *(float_u *)(v7 + 128);
            v2 = f32_min_x86(v11, f32_min_x86(v9, f32_min_x86(v10, f32_min_x86(v8, v2))));
            v3 = f32_max_x86(v11, f32_max_x86(v9, f32_max_x86(v10, f32_max_x86(v8, v3))));
            v12 = v6 - 1;
            if (v6 != 1) {
                v7 = v7 + 512;
                v6 = v12;
            } else {
                break;
            }
        }
        if (v4 >= v1) {
            *(float_u *)a2 = v2;
            *(float_u *)a3 = v3;
            return v12;
        }
    }
    a1 = v5 + (v4 << 7);
    v13 = v1 - v4;
    do {
        v14 = *(float_u *)a1;
        a1 = (void *)a1 + 128;
        v3 = f32_max_x86(v14, v3);
        v2 = f32_min_x86(v14, v2);
        v13 = v13 - 1;
    } while (v13 != 0);
L_b11:
    *(float_u *)a2 = v2;
    *(float_u *)a3 = v3;
    return (uint64_t)a1;
}
