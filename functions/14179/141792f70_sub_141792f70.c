/* sub_141792f70 @ 0x141792f70
 * 172 bytes, 7 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141792fa6 (indirect)
 *   0x141792fd2 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141792f70(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141792f70_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141792f70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141792f70_0) == 52, "");

// 0x141792f70 sub_141792f70 (172 bytes)
// likely: the result (heuristic)
int32_t sub_141792f70(struct s_141792f70_0 *a1, uint32_t a2, void *a3)
{
    uint128_t v1;
    uint32_t v2, v8, v9;
    uint64_t v3, v4, v6;
    void *v5, *v7;

    v1 = VCALL(a3, 2)(a3, a1->f0x28_64, a1->f0x30_32, a1, a2) /* likely */;
    if (a1->f0x30_32 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = (uint64_t)v2 << 2;
        if (as_f32((uint32_t)VCALL(a3, 3)(a3, *(uint32_u *)(a1->f0x28_64 + v4), a2) /* likely */) > as_f32((uint32_t)v1)) {
            v5 = (void *)a1->f0x28_64;
            v6 = v3 << 2;
            v7 = v5 + v4;
            v8 = *(uint32_u *)v7;
            *(uint32_u *)v7 = *(uint32_u *)(v5 + v6);
            *(uint32_u *)(a1->f0x28_64 + v6) = v8;
            v3 = (uint32_t)v3 + 1;
        }
        v9 = v2 + 1;
        v2 = v9;
    } while (v2 < a1->f0x30_32);
    return v3;
}
