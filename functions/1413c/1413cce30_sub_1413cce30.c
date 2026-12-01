/* sub_1413cce30 @ 0x1413cce30
 * 224 bytes, 3 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ccf02 sub_1413d0d30
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1413cce30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413cce30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1413cce30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cce30_0) == 40, "");

struct s_1413903d0_1; /* likely: accessed elsewhere (types.h) */

struct s_1413cce30_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cce30_2) == 8, "");

struct s_1413cce30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413cce30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cce30_32) == 24, "");

struct s_1413cce30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    union { uint32_t f0xdc_32; float f0xdc_f32; };
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    uint8_t _pad_0xe8[8];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    union { uint32_t f0xfc_32; float f0xfc_f32; };
    uint8_t _pad_0x100[48];
    union { uint32_t f0x130_32; float f0x130_f32; };
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cce30_33) == 312, "");

// 0x1413cce30 sub_1413cce30 (224 bytes)
// likely: the result (heuristic)
struct s_1413903d0_1 *sub_1413cce30(struct s_1413cce30_0 *a1, struct s_1413903d0_1 *a2, struct s_1413cce30_2 *a3)
{
    struct s_1413cce30_33 *v1;
    float v2, v3, v4, v5;

    v1 = *(ptr_u *)(a1->f0x20_64 + 16);
    if (v1 != NULL) {
        v2 = v1->f0xe4_f32;
        v3 = v1->f0xe0_f32;
        v4 = ((a3->f0x4_f32 - v2) / v1->f0xdc_f32 - v2 * 20.0f) / (v1->f0xfc_f32 - v1->f0xf4_f32);
        v5 = ((a3->f0x0_f32 - v3) / v1->f0xd8_f32 - v3 * 20.0f) / (v1->f0xf8_f32 - v1->f0xf0_f32);
        v1->f0x134_32 = as_u32(v4 + v4 - 1.0f) ^ 0x80000000;
        v1->f0x130_f32 = v5 + v5 - 1.0f;
        sub_1413d0d30(a1, a2, a3, 0, 0);
    }
    return a2;
}
