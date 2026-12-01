/* sub_14178aa20 @ 0x14178aa20
 * 320 bytes, 6 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14178aa6a sub_14177ad10
 *   0x14178aa7a sub_14177ad10
 *   0x14178aa8f sub_14177ace0
 *   0x14178aa9f sub_141771df0
 *   0x14178aab2 sub_141771df0
 *   0x14178aac2 sub_141779e20
 *   0x14178ab46 sub_14177ad10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_14178aa20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14178aa20_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178aa20_0) == 12, "");

struct s_14178aa20_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178aa20_2) == 12, "");

struct s_14177ad10_0; /* likely: accessed elsewhere (types.h) */

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_14178aa20_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178aa20_32) == 12, "");

struct s_14178aa20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178aa20_33) == 12, "");

// 0x14178aa20 sub_14178aa20 (320 bytes)
// likely: that there is no result (heuristic)
void sub_14178aa20(struct s_14178aa20_0 *a1, void *a2, struct s_14178aa20_2 *a3)
{
    void *v1, *v2, *v3;
    struct s_141771df0_1 *v4;
    struct s_14178aa20_32 *v5;
    float v6, v7, v8, v9, v10;
    struct s_14178aa20_33 *v11;
    uint8_t local_48[16];
    uint8_t local_38[12];
    uint8_t local_2c[12];
    uint8_t local_20[12];
    uint8_t local_14[12];

    if (a2 != NULL) {
        v1 = a2 + (uint64_t)a1->f0x0_32 * 12;
        v2 = a2 + (uint64_t)a1->f0x4_32 * 12;
        v3 = a2 + (uint64_t)a1->f0x8_32 * 12;
        sub_14177ace0(sub_14177ad10(sub_14177ad10(v1, local_38, v2), local_2c, v3), local_48, 0.33333334f);
        v4 = (struct s_141771df0_1 *)sub_141771df0(v1, local_2c, v2);
        v5 = (struct s_14178aa20_32 *)sub_141779e20(sub_141771df0(v3, local_38, v2), local_20, v4);
        v6 = v5->f0x4_f32;
        v7 = v5->f0x0_f32;
        v8 = v5->f0x8_f32;
        v9 = v7 * v7 + v6 * v6 + v8 * v8;
        if (f32_lessgreater(v9, 0.0f)) {
            v10 = 1.0f / f32_sqrt(v9);
            v5->f0x0_f32 = v7 * v10;
            v5->f0x4_f32 = v6 * v10;
            v5->f0x8_f32 = v8 * v10;
        }
        v11 = (struct s_14178aa20_33 *)sub_14177ad10(local_48, local_14, v5);
        a3->f0x0_64 = v11->f0x0_64;
        a3->f0x8_32 = v11->f0x8_32;
    }
    return;
}
