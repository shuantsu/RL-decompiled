/* sub_140818300 @ 0x140818300
 * 227 bytes, 3 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14081837e sub_14073d160
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: f64@xmm0 sub_140818300(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140818300_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140818300_1) == 12, "");

struct s_140818300_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140818300_3) == 28, "");

struct s_140818300_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140818300_2) == 12, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

// 0x140818300 sub_140818300 (227 bytes)
// likely: the result (heuristic)
double sub_140818300(void *a1, struct s_140818300_1 *a2, struct s_140818300_2 *a3, struct s_140818300_3 *a4, uint64_t a5)
{
    uint64_t v1, v5;
    struct s_140737860_0 *v2;
    float v3, v4;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;

    v1 = a5;
    local_18 = as_u32(a2->f0x0_f32 + a3->f0x0_f32);
    local_14 = as_u32(a3->f0x4_f32 + a2->f0x4_f32);
    v2 = *(ptr_u *)&g_1424ffc98;
    local_10 = as_u32(a3->f0x8_f32 + a2->f0x8_f32);
    sub_14073d160(v2, a4, a1, &local_18, a3, 8414, v1, 0);
    if (a4->f0x8_64 == 0) {
        v3 = a2->f0x8_f32 + a3->f0x8_f32;
        v4 = a2->f0x0_f32 + a3->f0x0_f32;
        a3->f0x4_f32 = a3->f0x4_f32 + a2->f0x4_f32;
        a3->f0x8_f32 = v3;
        a3->f0x0_f32 = v4;
        return as_f64((uint128_t)as_u32(v4));
    }
    v5 = a4->f0x10_64;
    a3->f0x0_64 = v5;
    a3->f0x8_32 = a4->f0x18_32;
    return as_f64(v5);
}
