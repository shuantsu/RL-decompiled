/* sub_140493330 @ 0x140493330
 * 143 bytes, 5 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14049335c sub_1402d7bd0
 *   0x14049337c sub_140324c10
 *   0x1404933a0 sub_140303d60
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140493330(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14048ef30_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140493330_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140493330_0) == 16, "");

struct s_140493330_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140493330_1) == 40, "");

// 0x140493330 sub_140493330 (143 bytes)
// likely: the result (heuristic)
int32_t sub_140493330(struct s_140493330_0 *a1, struct s_140493330_1 *a2)
{
    int32_t v1, v2, v3;
    uint64_t v4, v5;
    void *v6;

    v1 = a1->f0x8_32;
    v2 = a1->f0xc_32;
    v3 = v1 + 1;
    a1->f0x8_32 = v3;
    if (v3 > v2) {
        v4 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v2, 40);
        a1->f0xc_32 = v4;
        v5 = a1->f0x0_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            a1->f0x0_64 = sub_140324c10(v5, (uint32_t)(v4 * 5) << 3, 8) /* likely */;
        }
    }
    v6 = (void *)(a1->f0x0_64 + (int64_t)v1 * 40);
    *(uint32_u *)(v6 + 16) = 0;
    *(uint64_u *)(v6 + 24) = 0;
    sub_140303d60(v6, a2);
    *(uint64_u *)(v6 + 32) = a2->f0x20_64;
    return v1;
}
