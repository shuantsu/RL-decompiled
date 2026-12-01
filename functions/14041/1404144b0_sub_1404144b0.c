/* sub_1404144b0 @ 0x1404144b0
 * 87 bytes, 6 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404144df sub_1402d7bd0
 *   0x1404144f5 sub_140420210
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1404144b0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140412650_1 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1404144b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404144b0_0) == 120, "");

// 0x1404144b0 sub_1404144b0 (87 bytes)
// likely: the result (heuristic)
int32_t sub_1404144b0(struct s_1404144b0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2;
    int32_t v3;
    uint64_t v4;

    v1 = a1->f0x70_32;
    v2 = v1 + a2;
    v3 = a1->f0x74_32;
    a1->f0x70_32 = v2;
    if ((int32_t)v2 <= v3) {
        return v1;
    }
    if (v2 > 6) {
        v4 = sub_1402d7bd0(v2, (uint32_t)v3, 16);
    } else {
        v4 = 6;
    }
    a1->f0x74_32 = v4;
    sub_140420210(a1, v1, (uint32_t)v4, 16);
    return v1;
}
