/* sub_14179ede0 @ 0x14179ede0
 * 195 bytes, 1 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14179ee01 sub_141771df0
 *   0x14179ee16 sub_14177ace0
 *   0x14179ee6b sub_14177ad10
 *   0x14179ee80 sub_14177ace0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_14179ede0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b480_0 (likely: the first parameter of 71 functions, structs.tsv)
 */
struct s_14179ede0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179ede0_1) == 16, "");

struct s_141771df0_2; /* likely: accessed elsewhere (types.h) */

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_14179ede0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179ede0_32) == 12, "");

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_14179ede0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179ede0_33) == 12, "");

// 0x14179ede0 sub_14179ede0 (195 bytes)
// likely: that there is no result (heuristic)
void sub_14179ede0(struct s_141771df0_2 *a1, struct s_14179ede0_1 *a2)
{
    void *v1;
    struct s_14179ede0_32 *v2;
    float v3, v4, v5;
    struct s_14179ede0_33 *v6;
    uint8_t local_28[12];
    uint8_t local_1c[20];

    v1 = (void *)a1 + 12;
    v2 = (struct s_14179ede0_32 *)sub_14177ace0(sub_141771df0(v1, local_28, a1), local_1c, 0.5f);
    a2->f0x0_64 = v2->f0x0_64;
    a2->f0x8_32 = v2->f0x8_32;
    v3 = a2->f0x4_f32;
    v4 = a2->f0x0_f32;
    v5 = a2->f0x8_f32;
    a2->f0xc_f32 = f32_sqrt(v4 * v4 + v3 * v3 + v5 * v5) * 1.00001f;
    v6 = (struct s_14179ede0_33 *)sub_14177ace0(sub_14177ad10(v1, local_1c, a1), local_28, 0.5f);
    a2->f0x0_64 = v6->f0x0_64;
    a2->f0x8_32 = v6->f0x8_32;
    return;
}
