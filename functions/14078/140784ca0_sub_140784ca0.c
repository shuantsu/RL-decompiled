/* sub_140784ca0 @ 0x140784ca0
 * 278 bytes, 10 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140784d25 sub_1407b8ab0
 *   0x140784d3c sub_1407d4190
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422dbf58 g_1422dbf58 read 4
 * interface:
 *   signature: i64@rax sub_140784ca0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rdx, r9, xmm0}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140784ca0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140784ca0_3) == 12, "");

struct s_1407b8ab0_1; /* likely: accessed elsewhere (types.h) */

struct s_140784ca0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140784ca0_32) == 12, "");

struct s_140784ca0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    uint16_t f0xa4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140784ca0_33) == 166, "");

struct s_140784ca0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140784ca0_34) == 12, "");

// 0x140784ca0 sub_140784ca0 (278 bytes)
// likely: the result (heuristic)
void *sub_140784ca0(uint64_t a1, struct s_1407b8ab0_1 *a2, uint64_t a3, struct s_140784ca0_3 *a4, uint64_t a5)
{
    struct s_140784ca0_32 *v1;
    uint64_t v2;
    float v3, v8;
    struct s_140784ca0_33 *v4, *v6;
    int32_t v5, v9;
    struct s_140784ca0_34 *v7;
    uint8_t local_48[16];

    v1 = (struct s_140784ca0_32 *)a5;
    if ((int32_t)v1->f0x8_32 < 1) {
        return NULL;
    }
    v2 = 0;
    v3 = 1.0f;
    v4 = NULL;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v2 + v1->f0x0_64);
        if (v6->f0xa4_16 != 0) goto continue_b7;
        if ((uint32_t)sub_1407b8ab0(v6, a2, 1, *(uint32_u *)&g_1422dbf58) == 0) goto continue_b7;
        v7 = (struct s_140784ca0_34 *)sub_1407d4190(v6, local_48, 1);
        v8 = as_f32(as_u32(v7->f0x4_f32 * a4->f0x4_f32 + v7->f0x0_f32 * a4->f0x0_f32 + v7->f0x8_f32 * a4->f0x8_f32) & 0x7fffffff);
        if (v3 > v8 || v6 == v4) {
            v3 = v8;
            v4 = v6;
        }
    continue_b7:
        v9 = v5 + 1;
        v2 = v2 + 8;
        v5 = v9;
    } while (v5 < (int32_t)v1->f0x8_32);
    return (void *)v4;
}
