/* sub_1407a6800 @ 0x1407a6800
 * 322 bytes, 12 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407a682f sub_14038f5c0
 *   0x1407a68f1 powf (import)
 * tail calls:
 *   sub_1407a4390
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: void sub_1407a6800(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407a6800_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[736];
    uint64_t f0x2e0_64; /* struct s_1407a6800_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a6800_0) == 744, "");

struct s_1407a4390_1; /* likely: accessed elsewhere (types.h) */

struct s_1407a6800_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint8_t _pad_0x98[64];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[36];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint64_t f0x108_64;
    union { uint32_t f0x110_32; float f0x110_f32; };
    uint8_t _pad_0x114[4];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a6800_32) == 288, "");

// 0x1407a6800 sub_1407a6800 (322 bytes)
// likely: that there is no result (heuristic)
void sub_1407a6800(struct s_1407a6800_0 *a1, struct s_1407a4390_1 *a2)
{
    struct s_1407a6800_32 *v1;
    uint64_t v2, v4;
    uint32_t v3, v5;
    float v6;

    v1 = (struct s_1407a6800_32 *)a1->f0x2e0_64;
    if (v1 != NULL) {
        sub_1407a4390(v1, a2, v1, (void *)v1 + 224); return;
    }
    v1 = (struct s_1407a6800_32 *)sub_14038f5c0(288) /* likely */;
    if (v1 != NULL) {
        v1->f0x80_64 = 0;
        v1->f0x88_64 = 0;
        v1->f0x90_64 = 0;
        v1->f0xd8_32 = 0x80000000;
        v2 = (uint32_t)(uint64_t)v1 & 0xfffffff0;
        do {
            v3 = (uint32_t)v2 & 7;
            *(uint64_u *)((void *)v1 + ((uint64_t)v3 << 3) + 152) = 0;
            if ((uint8_t)v3 > 6) {
                v2 = (uint32_t)v2 | 8;
                v4 = v3;
            } else {
                v5 = ((uint32_t)(v2 + 1) ^ (uint32_t)v2) & 7;
                v2 = (uint32_t)v2 ^ v5;
                v4 = v5;
            }
        } while (((uint8_t)v2 & 8) == 0);
        *(uint128_u *)((void *)v1 + 224) = 0;
        v1->f0x108_64 = 0;
        *(uint64_u *)((void *)v1 + 240) = 0x4900000049000000;
        *(uint64_u *)((void *)v1 + 248) = 0x49000000;
        v1->f0x100_32 = 0x48880000;
        v1->f0x104_32 = 0x48700000;
        v6 = as_f32((uint32_t)powf(v4, 12.0f) /* likely */) * 524288.0f;
        v1->f0x118_64 = 0;
        v1->f0x110_f32 = v6;
    }
    a1->f0x2e0_64 = (uint64_t)v1;
    sub_1407a4390(v1, a2, v1, (void *)v1 + 224); return;
}
