/* sub_14084c3b0 @ 0x14084c3b0
 * 143 bytes, 1 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14084c430 sub_140810650
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422dc0d0 g_1422dc0d0 arg
 * interface:
 *   signature: void sub_14084c3b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14084c3b0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084c3b0_1) == 12, "");

struct s_140810650_2; /* likely: accessed elsewhere (types.h) */

struct s_14084c3b0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084c3b0_2) == 12, "");

struct s_140810650_0; /* likely: accessed elsewhere (types.h) */

// 0x14084c3b0 sub_14084c3b0 (143 bytes)
// likely: that there is no result (heuristic)
void sub_14084c3b0(void *a1, struct s_14084c3b0_1 *a2, struct s_14084c3b0_2 *a3, struct s_140810650_2 *a4)
{
    float v1, v2, v4, v5, v6, v7, v8, v9;
    struct s_140810650_0 *v3;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint8_t local_20;

    v1 = a2->f0x0_f32;
    v2 = a2->f0x4_f32;
    v3 = *(ptr_u *)a1;
    v4 = v1 + a3->f0x0_f32;
    v5 = a2->f0x8_f32;
    v6 = v2 - a3->f0x4_f32;
    v7 = v2 + a3->f0x4_f32;
    local_38 = as_u32(v1 - a3->f0x0_f32);
    v8 = v5 - a3->f0x8_f32;
    v9 = v5 + a3->f0x8_f32;
    local_34 = as_u32(v6);
    local_2c = as_u32(v4);
    local_28 = as_u32(v7);
    local_30 = as_u32(v8);
    local_24 = as_u32(v9);
    local_20 = 1;
    sub_140810650(v3, &local_38, a4, &g_1422dc0d0);
    return;
}
