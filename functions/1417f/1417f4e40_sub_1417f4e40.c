/* sub_1417f4e40 @ 0x1417f4e40
 * 334 bytes, 1 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417f4e6e sub_14177ad10
 *   0x1417f4e86 sub_14177ace0
 *   0x1417f4ea6 sub_141771df0
 *   0x1417f4eb6 sub_14177ace0
 *   0x1417f4f55 sub_141788740
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1417f4e40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417f4e40_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f4e40_2) == 60, "");

struct s_141771df0_2; /* likely: accessed elsewhere (types.h) */

struct s_1417f4e40_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint64_t f0xc_64;
            uint32_t f0x14_32;
            uint8_t _pad_0x18[32];
            uint32_t f0x38_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f4e40_0) == 60, "");

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417f4e40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f4e40_32) == 12, "");

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_1417f4e40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f4e40_33) == 12, "");

// 0x1417f4e40 sub_1417f4e40 (334 bytes)
// likely: that there is no result (heuristic)
void sub_1417f4e40(struct s_1417f4e40_0 *a1, struct s_141771df0_2 *a2, struct s_1417f4e40_2 *a3)
{
    void *v1;
    struct s_1417f4e40_32 *v2;
    struct s_1417f4e40_33 *v3;
    float v4, v5, v6, v7, v8;
    uint32_t v9;
    uint128_t v10;
    uint8_t local_58[12];
    uint8_t local_4c[12];
    uint128_t local_40;
    uint128_t local_30;
    uint32_t local_20;

    v1 = (void *)a2 + 12;
    v2 = (struct s_1417f4e40_32 *)sub_14177ace0(sub_14177ad10(v1, local_58, a2), local_4c, 0.5f);
    a1->f0x0_64 = v2->f0x0_64;
    a1->f0x8_32 = v2->f0x8_32;
    v3 = (struct s_1417f4e40_33 *)sub_14177ace0(sub_141771df0(v1, local_4c, a2), local_58, 0.5f);
    a1->f0xc_64 = v3->f0x0_64;
    a1->f0x14_32 = v3->f0x8_32;
    v4 = a1->f0x0_f32;
    v5 = a1->f0x8_f32;
    v6 = a1->f0x4_f32;
    v7 = v6 * a3->f0x10_f32 + v4 * a3->f0x0_f32 + v5 * a3->f0x20_f32 + a3->f0x30_f32;
    v8 = v4 * a3->f0x8_f32 + v6 * a3->f0x18_f32 + v5 * a3->f0x28_f32 + a3->f0x38_f32;
    a1->f0x4_f32 = v4 * a3->f0x4_f32 + v6 * a3->f0x14_f32 + v5 * a3->f0x24_f32 + a3->f0x34_f32;
    a1->f0x0_f32 = v7;
    a1->f0x8_f32 = v8;
    sub_141788740(a3, &local_40);
    v9 = local_20;
    v10 = local_30;
    *(uint128_u *)((void *)a1 + 24) = local_40;
    *(uint128_u *)((void *)a1 + 40) = v10;
    a1->f0x38_32 = v9;
    return;
}
