/* sub_140ff65a0 @ 0x140ff65a0
 * 291 bytes, 12 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff65cd sub_141004750
 *   0x140ff6616 (indirect)
 *   0x140ff664d sub_141000510
 *   0x140ff665a sub_140ff4870
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140ff65a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff65a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff65a0_1) == 8, "");

struct s_140ff65a0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[8];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff65a0_0) == 20, "");

struct s_140ff65a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140ff65a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff65a0_2) == 16, "");

struct s_140ff65a0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff65a0_32) == 8, "");

struct s_140ff65a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[16];
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[62];
    union { uint32_t f0x78_32; float f0x78_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff65a0_33) == 124, "");

struct s_140ff4870_2; /* likely: accessed elsewhere (types.h) */

// 0x140ff65a0 sub_140ff65a0 (291 bytes)
// likely: the result (heuristic)
struct s_140ff65a0_0 *sub_140ff65a0(struct s_140ff65a0_0 *a1, struct s_140ff65a0_1 *a2, struct s_140ff65a0_2 *a3, void *a4)
{
    struct s_140ff65a0_32 *v1;
    float v2, v4, v9, v10, v11, v12, v13;
    uint32_t v3;
    struct s_140ff65a0_33 *v5;
    uint16_t v6;
    void *v7;
    uint128_t v8;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(uint32_u *)a4 = 0;
    v1 = (struct s_140ff65a0_32 *)sub_141004750(a2, shadow_0, a3);
    v2 = v1->f0x0_f32;
    v3 = v1->f0x4_32;
    a1->f0x0_32 = 0x42480000;
    a1->f0xc_f32 = v2;
    a1->f0x10_32 = v3;
    v4 = f32_min_x86(f32_max_x86(v2, 0.0f), 100.0f);
    if ((as_u32(v4) & 0x7fffffff) <= 0x7f7fffff) {
        a1->f0x0_f32 = v4;
    }
    if ((uint8_t)VCALL(a2, 31)(a2, a4) /* likely */ == 0) {
        return a1;
    }
    v5 = (struct s_140ff65a0_33 *)a3->f0x8_64;
    *(float_u *)a4 = v5->f0x78_f32 * *(float_u *)a4;
    if (!f32_lessgreater(0.0f, a1->f0x10_f32)) {
        return a1;
    }
    v6 = v5->f0x38_16;
    v7 = (void *)v5->f0x20_64;
    v8 = sub_140ff4870(v7, v6, sub_141000510(a3));
    v9 = *(float_u *)a4;
    v10 = a1->f0xc_f32;
    v11 = a1->f0x10_f32;
    if (as_f32((uint32_t)v8) >= v9) {
        v12 = v11;
    } else {
        v12 = as_f32((uint32_t)v8) / v9 * v11;
    }
    v13 = f32_min_x86(f32_max_x86(v10 + v12, 0.0f), 100.0f);
    if ((as_u32(v13) & 0x7fffffff) > 0x7f7fffff) {
        return a1;
    }
    a1->f0x0_f32 = v13;
    return a1;
}
