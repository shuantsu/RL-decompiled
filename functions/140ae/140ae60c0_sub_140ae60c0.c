/* sub_140ae60c0 @ 0x140ae60c0
 * 200 bytes, 1 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ae610c sub_1402f0880
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_140ae60c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ae60c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[12];
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae60c0_1) == 312, "");

struct class_141d3b188; /* likely: a class, its layout is in types.h */

// 0x140ae60c0 sub_140ae60c0 (200 bytes)
// likely: the result (heuristic)
float sub_140ae60c0(struct class_141d3b188 *a1, struct s_140ae60c0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v10;
    uint64_t v2, v3;
    float v9;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;

    v1 = (void *)a2->f0x58_64;
    v2 = *(uint16_u *)(a2->f0x60_64 + ((int64_t)(int32_t)a2->f0x124_32 << 1)) * a2->f0x120_32;
    sub_1402f0880((void *)a1 + 112, &local_18, a2->f0x134_32, a2->f0x10_64, 0, a5) /* likely */;
    v3 = v2 + (uint64_t)v1;
    v4 = (void *)(v3 + 80);
    *(float_u *)v4 = as_f32(local_18) + *(float_u *)v4;
    v5 = (void *)(v3 + 84);
    *(float_u *)v5 = as_f32(local_14) + *(float_u *)v5;
    v6 = (void *)(v3 + 88);
    *(float_u *)v6 = as_f32(local_10) + *(float_u *)v6;
    v7 = (void *)(v3 + 64);
    *(float_u *)v7 = as_f32(local_18) + *(float_u *)v7;
    v8 = (void *)(v3 + 68);
    v9 = as_f32(local_14) + *(float_u *)v8;
    *(float_u *)v8 = v9;
    v10 = (void *)(v3 + 72);
    *(float_u *)v10 = as_f32(local_10) + *(float_u *)v10;
    return v9;
}
