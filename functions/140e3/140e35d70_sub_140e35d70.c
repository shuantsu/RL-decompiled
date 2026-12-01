/* sub_140e35d70 @ 0x140e35d70
 * 271 bytes, 8 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e35da5 sub_1402da2e0
 *   0x140e35df3 sub_1402da2e0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_140e35d70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140dfe270_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1402da2e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e35d70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[12];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e35d70_0) == 124, "");

// 0x140e35d70 sub_140e35d70 (271 bytes)
// likely: the result (heuristic)
float sub_140e35d70(struct s_140e35d70_0 *a1, struct s_1402da2e0_0 *a2)
{
    float v1, v3, v5, v6, v7, v8, v9, v10;
    int32_t v2, v12, v13;
    uint32_t v4;
    bool v11;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;

    sub_1402da2e0(a2, &local_58);
    v1 = as_f32(local_58) / 360.0f;
    local_58 = as_u32(v1);
    if ((int32_t)a1->f0x78_32 < 1) {
        return v1;
    }
    v2 = 0;
    v3 = 100.0f;
    v4 = 0xffffffff;
    do {
        sub_1402da2e0(((int64_t)v2 << 4) + a1->f0x70_64, &local_48);
        v5 = as_f32(local_44) - as_f32(local_54);
        v6 = as_f32(local_40) - as_f32(local_50);
        v7 = as_f32(local_48) / 360.0f;
        v8 = v5 * v5;
        local_48 = as_u32(v7);
        v9 = v7 - as_f32(local_58);
        v10 = v9 * v9 + v8 + v6 * v6;
        v11 = !(v3 > v10);
        if (!v11) {
            v3 = v10;
        }
        v12 = v11 ? v4 : (uint32_t)v2;
        v13 = v2 + 1;
        v2 = v13;
        v4 = v12;
    } while (v2 < (int32_t)a1->f0x78_32);
    if (v12 != -1) {
        return v8;
    }
    return v8;
}
