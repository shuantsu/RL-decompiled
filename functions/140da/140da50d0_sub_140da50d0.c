/* sub_140da50d0 @ 0x140da50d0
 * 167 bytes, 10 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da5144 sub_1402e4f10
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140da50d0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_140da50d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da50d0_0) == 76, "");

// 0x140da50d0 sub_140da50d0 (167 bytes)
// likely: the result (heuristic)
int32_t sub_140da50d0(struct s_140da50d0_0 *a1, uint64_t a2, float a3)
{
    int32_t v1, v5;
    uint64_t v2, v7;
    uint32_t v3, v9;
    void *v4, *v6;
    float v8;
    uint64_t local_18;
    uint32_t local_10;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = a1->f0x48_32;
    if (v1 != 0) {
        v2 = a1->f0x40_64;
        v3 = *(uint32_u *)(((v2 == 0 ? (uint64_t)a1 + 56 : 0) | v2) + ((((int64_t)v1 - 1) & (int32_t)a2) << 2));
        v4 = (void *)a1->f0x0_64;
        v5 = v3;
        while (v5 != -1) {
            v6 = v4 + (int64_t)v5 * 20;
            if (*(uint64_u *)v6 != a2) goto continue_140da5121;
            v7 = v6 == NULL ? 0 : (uint64_t)v6 + 8;
            if (v7 == 0) break;
            v8 = *(float_u *)v7;
            if (f32_unordered(v8, a3) || f32_lessgreater(v8, a3)) break;
            return 0;
        continue_140da5121:
            v9 = *(uint32_u *)(v6 + 12);
            v5 = v9;
        }
    }
    local_18 = a2;
    local_10 = as_u32(a3);
    sub_1402e4f10(a1, shadow_0, &local_18, 0);
    return 1;
}
