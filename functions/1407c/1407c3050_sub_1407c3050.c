/* sub_1407c3050 @ 0x1407c3050
 * 121 bytes, 6 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407c305f sub_1404b0be0
 *   0x1407c306f sub_140516910
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1407c3050(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e51a0_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_1407c3050_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c3050_0) == 76, "");

// 0x1407c3050 sub_1407c3050 (121 bytes)
// likely: the result (heuristic)
int32_t sub_1407c3050(struct s_1407c3050_0 *a1, int32_t a2)
{
    uint64_t v1, v5;
    int32_t v2, v3, v4, v6, v7;

    sub_1404b0be0(a1, (uint32_t)a2);
    v1 = sub_140516910(a1, (uint32_t)a2, 1);
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    v2 = a1->f0x48_32;
    if (v2 == 0) {
        v1 = (uint32_t)v2;
    } else if (v2 < 1) {
        v1 = (uint32_t)v2;
    } else {
        v3 = v2;
        v4 = 0;
        do {
            v5 = a1->f0x40_64;
            v6 = v4 + 1;
            *(uint32_u *)(((v5 == 0 ? (uint64_t)a1 + 56 : 0) | v5) + ((((int64_t)v3 - 1) & v4) << 2)) = 0xffffffff;
            v7 = a1->f0x48_32;
            v3 = v7;
            v4 = v6;
        } while (v4 < v3);
        v1 = (uint32_t)v7;
    }
    return v1;
}
