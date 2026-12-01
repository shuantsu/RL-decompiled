/* sub_14065f640 @ 0x14065f640
 * 175 bytes, 10 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14065f68b memmove (import)
 *   0x14065f6a8 sub_1402d7bd0
 *   0x14065f6d8 sub_140324c10
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14065f640(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14065f640_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14065f640_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[944];
    uint64_t f0x3b0_64;
    uint32_t f0x3b8_32;
    uint32_t f0x3bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065f640_0) == 960, "");

// 0x14065f640 sub_14065f640 (175 bytes)
// likely: that there is no result (heuristic)
void sub_14065f640(struct s_14065f640_0 *a1, int32_t a2, uint32_t a3)
{
    int32_t v1;
    uint32_t v2;
    uint64_t v3, v4, v5;

    if (a2 < 0) {
        return;
    }
    v1 = a1->f0x3b8_32;
    if (a2 >= v1) {
        return;
    }
    v2 = v1 - a2;
    if (v2 != a3) {
        v3 = a1->f0x3b0_64;
        memmove(v3 + ((int64_t)a2 << 3), v3 + ((int64_t)(int32_t)(a2 + a3) << 3), (int64_t)(int32_t)(v2 - a3) << 3, v3) /* likely */;
    }
    a1->f0x3b8_32 = a1->f0x3b8_32 - a3;
    v4 = sub_1402d7bd0(a1->f0x3b8_32, a1->f0x3bc_32, 8);
    if ((uint32_t)v4 != a1->f0x3bc_32) {
        a1->f0x3bc_32 = v4;
        v5 = a1->f0x3b0_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            a1->f0x3b0_64 = sub_140324c10(v5, (uint32_t)(v4 << 3), 8) /* likely */;
        }
    }
    return;
}
