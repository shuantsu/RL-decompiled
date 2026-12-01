/* sub_1404eacc0 @ 0x1404eacc0
 * 196 bytes, 9 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404eacf4 sub_1402d7bd0
 *   0x1404ead15 sub_140324c10
 *   0x1404ead3b sub_1402d7bd0
 *   0x1404ead5d sub_140324c10
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1404eacc0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404e7e30_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1404eacc0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404eacc0_0) == 32, "");

// 0x1404eacc0 sub_1404eacc0 (196 bytes)
// likely: that there is no result (heuristic)
void sub_1404eacc0(struct s_1404eacc0_0 *a1, uint64_t a2, float a3)
{
    int32_t v1, v2, v3, v6, v7, v8;
    uint64_t v4, v5, v9, v10;

    v1 = a1->f0x8_32;
    v2 = a1->f0xc_32;
    v3 = v1 + 1;
    a1->f0x8_32 = v3;
    if (v3 > v2) {
        v4 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v2, 8);
        a1->f0xc_32 = v4;
        v5 = a1->f0x0_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            a1->f0x0_64 = sub_140324c10(v5, (uint32_t)(v4 << 3), 8) /* likely */;
        }
    }
    *(uint64_u *)(a1->f0x0_64 + ((int64_t)v1 << 3)) = a2;
    v6 = a1->f0x18_32;
    v7 = a1->f0x1c_32;
    v8 = v6 + 1;
    a1->f0x18_32 = v8;
    if (v8 > v7) {
        v9 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v7, 4);
        a1->f0x1c_32 = v9;
        v10 = a1->f0x10_64;
        if (v10 != 0 || (int32_t)v9 >= 1) {
            a1->f0x10_64 = sub_140324c10(v10, (uint32_t)(v9 << 2), 8) /* likely */;
        }
    }
    *(float_u *)(a1->f0x10_64 + ((int64_t)v6 << 2)) = a3;
    return;
}
