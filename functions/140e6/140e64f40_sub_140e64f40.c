/* sub_140e64f40 @ 0x140e64f40
 * 246 bytes, 7 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e64f6f sub_1402da2e0
 *   0x140e64fb2 sub_1402da2e0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_140e64f40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402da2e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e64f40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e64f40_1) == 12, "");

struct s_1402da2e0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e64f40 sub_140e64f40 (246 bytes)
// likely: the result (heuristic)
__regs_t sub_140e64f40(struct s_1402da2e0_0 *a1, struct s_140e64f40_1 *a2)
{
    float v1, v4, v5, v6, v7, v8, v9, v10;
    uint32_t v2;
    int32_t v3, v12;
    bool v11;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;

    sub_1402da2e0(a1, &local_58);
    v1 = as_f32(local_58) / 360.0f;
    local_58 = as_u32(v1);
    if ((int32_t)a2->f0x8_32 < 1) {
        v2 = 0xffffffff;
        return __regs(/*rax*/ v2, /*xmm0*/ (uint128_t)as_u32(v1));
    }
    v3 = 0;
    v4 = 100.0f;
    v2 = 0xffffffff;
    do {
        sub_1402da2e0(((int64_t)v3 << 4) + a2->f0x0_64, &local_48);
        v5 = as_f32(local_44) - as_f32(local_54);
        v6 = as_f32(local_40) - as_f32(local_50);
        v7 = as_f32(local_48) / 360.0f;
        v8 = v5 * v5;
        local_48 = as_u32(v7);
        v9 = v7 - as_f32(local_58);
        v10 = v9 * v9 + v8 + v6 * v6;
        v11 = !(v4 > v10);
        if (!v11) {
            v4 = v10;
        }
        v12 = v3 + 1;
        v2 = v11 ? v2 : (uint32_t)v3;
        v3 = v12;
    } while (v3 < (int32_t)a2->f0x8_32);
    return __regs(/*rax*/ v2, /*xmm0*/ (uint128_t)as_u32(v8));
}
