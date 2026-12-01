/* sub_1407d5600 @ 0x1407d5600
 * 172 bytes, 5 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407d5639 sub_1402d7bd0
 *   0x1407d5656 sub_140324c10
 *   0x1407d567f memmove (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1407d5600(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1407b3440_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1407d5600_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d5600_0) == 16, "");

// 0x1407d5600 sub_1407d5600 (172 bytes)
// likely: the result (heuristic)
int32_t sub_1407d5600(struct s_1407d5600_0 *a1, void *a2, int32_t a3)
{
    uint32_t v1;
    int32_t v2, v3;
    uint64_t v4, v5, v6, v7;

    v1 = a1->f0x8_32;
    v2 = a1->f0xc_32;
    v3 = v1 + 1;
    a1->f0x8_32 = v3;
    if (v3 > v2) {
        v4 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v2, 2);
        a1->f0xc_32 = v4;
        v5 = a1->f0x0_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            a1->f0x0_64 = sub_140324c10(v5, (uint32_t)(v4 << 1), 8) /* likely */;
        }
    }
    v6 = a1->f0x0_64;
    v7 = (int64_t)a3 << 1;
    memmove(v6 + ((int64_t)(a3 + 1) << 1), v7 + v6, (int64_t)(int32_t)(v1 - a3) << 1, v6) /* likely */;
    *(uint16_u *)(v7 + a1->f0x0_64) = *(uint16_u *)a2;
    return a3;
}
