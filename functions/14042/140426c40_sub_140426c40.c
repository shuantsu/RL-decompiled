/* sub_140426c40 @ 0x140426c40
 * 283 bytes, 11 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140426c40(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140426c40_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t f0x18_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[4];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140426c40_0) == 25, "");

struct s_140426c40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140426c40_32) == 252, "");

// 0x140426c40 sub_140426c40 (283 bytes)
// likely: that there is no result (heuristic)
void sub_140426c40(struct s_140426c40_0 *a1, void *a2, int32_t a3)
{
    uint64_t v1, v3, v6, v7;
    struct s_140426c40_32 *v2;
    uint8_t v4;
    int32_t v5, v14;
    uint32_t v8;
    float v9, v12, v13;
    void *v10, *v11;

    if (a3 < 1) {
        return;
    }
    v1 = (uint32_t)a3;
    do {
        v2 = *(ptr_u *)a2;
        if ((int32_t)v2->f0xf8_32 < 1) goto continue_b8;
        v3 = 0;
        v4 = a1->f0x18_8;
        v5 = 0;
        do {
            v6 = v2->f0xf0_64;
            v7 = ((v6 == 0 ? (uint64_t)v2 + 48 : 0) | v6) + v3;
            if (v4 == 0) {
                a1->f0xc_64 = *(uint64_u *)v7;
                v8 = *(uint32_u *)(v7 + 8);
                a1->f0x14_32 = v8;
                a1->f0x0_64 = a1->f0xc_64;
                a1->f0x8_32 = v8;
                a1->f0x18_8 = 1;
                v4 = 1;
            } else {
                v9 = a1->f0xc_f32;
                a1->f0x0_f32 = f32_min_x86(a1->f0x0_f32, *(float_u *)v7);
                v10 = (void *)(v7 + 4);
                a1->f0x4_f32 = f32_min_x86(a1->f0x4_f32, *(float_u *)v10);
                v11 = (void *)(v7 + 8);
                a1->f0x8_f32 = f32_min_x86(a1->f0x8_f32, *(float_u *)v11);
                v12 = a1->f0x10_f32;
                a1->f0xc_f32 = f32_max_x86(v9, *(float_u *)v7);
                v13 = a1->f0x14_f32;
                a1->f0x10_f32 = f32_max_x86(v12, *(float_u *)v10);
                a1->f0x14_f32 = f32_max_x86(v13, *(float_u *)v11);
            }
            v2 = *(ptr_u *)a2;
            v14 = v5 + 1;
            v3 = v3 + 12;
            v5 = v14;
        } while (v5 < (int32_t)v2->f0xf8_32);
    continue_b8:
        a2 = a2 + 8;
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}
