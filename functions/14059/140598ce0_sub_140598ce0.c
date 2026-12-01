/* sub_140598ce0 @ 0x140598ce0
 * 135 bytes, 1 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140598d24 QueryPerformanceCounter (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b4b30 g_1422b4b30 read|addr|indexed 4
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423d18b0 g_1423d18b0 read 8
 * interface:
 *   signature: f32@xmm0 sub_140598ce0(i64 a0@rcx, f32 a1@xmm1, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140598ce0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140598ce0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[126];
    uint8_t f0xe2_8;
    uint8_t _pad_0xe3[293];
    union { uint32_t f0x208_32; float f0x208_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140598ce0_0) == 524, "");

// 0x140598ce0 sub_140598ce0 (135 bytes)
// likely: the result (heuristic)
float sub_140598ce0(struct s_140598ce0_0 *a1, float a2, uint32_t a3)
{
    uint32_t v1, v2;
    float v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(uint32_u *)(g_1422b4b30 + ((uint64_t)a1->f0xe2_8 << 2)) & a3;
    v2 = ((uint32_t)-(int32_t)(v1 != 0) & 0x20000) | (a1->f0x60_32 & 0xfffdffff);
    a1->f0x60_32 = v2;
    QueryPerformanceCounter(&shadow_0, -v1, v2) /* likely */;
    v3 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64((double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - *(double_u *)&g_1423d18b0))) + a2;
    a1->f0x208_f32 = v3;
    return v3;
}
