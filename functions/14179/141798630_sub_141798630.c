/* sub_141798630 @ 0x141798630
 * 458 bytes, 11 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417986ca sub_14178a790
 *   0x141798704 sub_14177ad10
 *   0x141798714 sub_14177ad10
 *   0x141798725 sub_14177ace0
 *   0x141798748 sub_141788780
 *   0x1417987eb __security_check_cookie
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i8@rax sub_141798630(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141798630_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint64_t f0xc_64; /* pointer */
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141798630_0) == 32, "");

struct s_141798630_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141798630_1) == 12, "");

struct s_141798630_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141798630_32) == 12, "");

struct s_14177ad10_0; /* likely: accessed elsewhere (types.h) */

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_141798630_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141798630_33) == 12, "");

// 0x141798630 sub_141798630 (458 bytes)
// likely: the result (heuristic)
int8_t sub_141798630(struct s_141798630_0 *a1, struct s_141798630_1 *a2)
{
    struct s_141798630_32 *v1;
    float v2, v4, v15, v16, v17;
    uint64_t v3, v5;
    uint32_t v6, v7, v13, v14;
    void *v8, *v10, *v11;
    uint128_t v9;
    struct s_141798630_33 *v12;
    uint8_t local_c8[32];
    uint64_t local_a8;
    uint32_t local_a0;
    uint8_t local_98[12];
    uint8_t local_8c[12];
    uint8_t local_80[12];
    uint8_t local_74[12];
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;

    v1 = (struct s_141798630_32 *)(*(uint64_u *)&g_1423a8840 ^ (uint64_t)local_c8);
    if (a1->f0x14_32 == 0) {
        return 0;
    }
    if (a1->f0x18_64 == 0) {
        return 0;
    }
    a2->f0x4_64 = 0;
    a2->f0x0_32 = 0;
    if (a1->f0x8_32 == 0) {
        v2 = 0.0f;
    } else {
        v3 = 0;
        v4 = 0.0f;
        do {
            v5 = a1->f0xc_64 + v3 * 12;
            v6 = *(uint32_u *)(v5 + 8);
            v7 = *(uint32_u *)v5;
            v8 = (void *)a1->f0x18_64;
            local_64 = *(uint32_u *)(v5 + 4);
            local_68 = v7;
            local_60 = v6;
            v9 = sub_14178a790(&local_68, v8);
            v10 = (void *)a1->f0x18_64;
            if (v10 != NULL) {
                v11 = v10 + (uint64_t)local_60 * 12;
                v12 = (struct s_141798630_33 *)sub_14177ace0(sub_14177ad10(sub_14177ad10(v10 + (uint64_t)local_68 * 12, local_98, v10 + (uint64_t)local_64 * 12), local_8c, v11), local_80, 0.33333334f);
                v13 = v12->f0x8_32;
                local_a8 = v12->f0x0_64;
                local_a0 = v13;
            }
            v1 = (struct s_141798630_32 *)sub_141788780(local_74, v9, &local_a8);
            v14 = (uint32_t)v3 + 1;
            v2 = v4 + as_f32((uint32_t)v9);
            a2->f0x0_f32 = v1->f0x0_f32 + a2->f0x0_f32;
            a2->f0x4_f32 = v1->f0x4_f32 + a2->f0x4_f32;
            a2->f0x8_f32 = v1->f0x8_f32 + a2->f0x8_f32;
            v3 = v14;
            v4 = v2;
        } while (v14 < a1->f0x8_32);
    }
    v15 = 1.0f / v2;
    v16 = v15 * a2->f0x4_f32;
    v17 = v15 * a2->f0x8_f32;
    a2->f0x0_f32 = v15 * a2->f0x0_f32;
    a2->f0x4_f32 = v16;
    a2->f0x8_f32 = v17;
    return 1;
}
