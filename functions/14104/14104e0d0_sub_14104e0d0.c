/* sub_14104e0d0 @ 0x14104e0d0
 * 388 bytes, 23 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14104e0d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14104e0d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14104e0d0_32 * */
    uint64_t f0x8_64; /* struct s_14104e0d0_34 * */
    uint64_t f0x10_64; /* struct s_14104e0d0_33 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104e0d0_32) == 28, "");

struct s_14104e0d0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104e0d0_33) == 12, "");

struct s_14104e0d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* struct s_14104e0d0_35 * */
    uint8_t _pad_0xb0[24];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    uint8_t _pad_0xcc[8];
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104e0d0_34) == 216, "");

struct s_14104e0d0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104e0d0_35) == 16, "");

// 0x14104e0d0 sub_14104e0d0 (388 bytes)
// likely: that there is no result (heuristic)
void sub_14104e0d0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v13;
    struct s_14104e0d0_32 *v4;
    uint64_t v5, v11, v12;
    uint32_t v6;
    struct s_14104e0d0_33 *v7;
    struct s_14104e0d0_34 *v8, *v14;
    struct s_14104e0d0_35 *v9, *v15;
    bool v10;
    float v16;

    v1 = (void *)a5;
    v2 = (void *)a7;
    v3 = (void *)a6;
    v4 = *(ptr_u *)a1;
    if (v4 == NULL) {
        *(uint32_u *)v3 = 0;
        *(uint32_u *)v2 = 0;
        return;
    }
    v5 = 0;
    v6 = 0;
    do {
        if (v4->f0x8_64 == 0) goto continue_b20;
        v7 = (struct s_14104e0d0_33 *)v4->f0x10_64;
        if ((uint64_t)v7 == (uint64_t)v7 + (uint64_t)v4->f0x18_32 * 12) goto continue_b20;
        do {
            if (!((*(uint64_u *)a2 >> ((uint64_t)v7->f0x8_32 & 0x3f)) & 1)) goto continue_b19;
            v8 = (struct s_14104e0d0_34 *)v4->f0x8_64;
            v9 = (struct s_14104e0d0_35 *)v8->f0xa8_64;
            v10 = v9 == NULL;
            if (!v10) {
                if (v8->f0xd4_32 != 0) {
                    v11 = v9->f0x0_64;
                    if (v11 != 0) {
                        if ((uint32_t)v5 < *(uint32_u *)v3) {
                            v12 = v5 << 3;
                            *(uint64_u *)(v1 + v12) = v11;
                            *(uint64_u *)(a3 + v12) = v7->f0x0_64;
                            v5 = (uint32_t)v5 + 1;
                            goto continue_b19;
                        }
                    }
                }
                if (!v10 && v8->f0xd4_32 != 0 && v9->f0x0_64 != 0) goto continue_b19;
            }
            if (v6 >= *(uint32_u *)v2) goto continue_b19;
            v13 = a4 + ((uint64_t)v6 << 3);
            *(float_u *)v13 = v8->f0xc8_f32 * v7->f0x4_f32 + v7->f0x0_f32;
            v14 = (struct s_14104e0d0_34 *)v4->f0x8_64;
            v15 = (struct s_14104e0d0_35 *)v14->f0xa8_64;
            if (v15 == NULL) {
                v16 = v14->f0xc8_f32;
            } else {
                v16 = as_f32(v15->f0xc_32);
            }
            *(float_u *)(v13 + 4) = v16 * v7->f0x4_f32 + v7->f0x0_f32;
            v6 = v6 + 1;
        continue_b19:
            v7 = (void *)v7 + 12;
        } while ((uint64_t)v7 != v4->f0x10_64 + (uint64_t)v4->f0x18_32 * 12);
    continue_b20:
        v4 = (struct s_14104e0d0_32 *)v4->f0x0_64;
    } while (v4 != NULL);
    *(uint32_u *)v3 = v5;
    *(uint32_u *)v2 = v6;
    return;
}
