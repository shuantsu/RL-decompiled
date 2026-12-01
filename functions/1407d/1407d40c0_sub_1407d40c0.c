/* sub_1407d40c0 @ 0x1407d40c0
 * 206 bytes, 1 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407d40ec sub_14080a340
 *   0x1407d4168 sub_1407d3460
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1407d40c0(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, i32 a3@r9)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407d40c0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d40c0_1) == 12, "");

struct s_1407d3460_0; /* likely: accessed elsewhere (types.h) */

struct s_1407d40c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1372];
    union { uint32_t f0x55c_32; float f0x55c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d40c0_32) == 1376, "");

// 0x1407d40c0 sub_1407d40c0 (206 bytes)
// likely: the result (heuristic)
void *sub_1407d40c0(struct s_1407d3460_0 *a1, struct s_1407d40c0_1 *a2, uint128_t a3, uint32_t a4)
{
    struct s_1407d40c0_32 *v1;
    float v2, v3, v4, v5;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40;

    v1 = (struct s_1407d40c0_32 *)sub_14080a340();
    v2 = a2->f0x0_f32;
    v3 = a2->f0x4_f32;
    v4 = v1->f0x55c_f32;
    v5 = a2->f0x8_f32;
    local_40 = 1;
    local_58 = as_u32(v2 - 10.0f);
    local_4c = as_u32(v2 + 10.0f);
    local_50 = as_u32(v5 - v4);
    local_44 = as_u32(v5 + v4);
    local_54 = as_u32(v3 - 10.0f);
    local_48 = as_u32(v3 + 10.0f);
    return (void *)sub_1407d3460(a1, &local_58, a3, a4);
}
