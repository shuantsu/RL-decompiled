/* sub_140af1ff0 @ 0x140af1ff0
 * 394 bytes, 33 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af200f (indirect)
 *   0x140af2025 (indirect)
 *   0x140af2034 sub_140324820
 *   0x140af2046 sub_140324820
 *   0x140af2058 sub_140324820
 *   0x140af206a sub_140324820
 *   0x140af207c sub_140324820
 *   0x140af208e sub_140324820
 *   0x140af20a3 sub_140324820
 *   0x140af20b8 sub_140324820
 *   0x140af20ca sub_140324820
 *   0x140af20ec sub_140324820
 *   0x140af2102 sub_140324820
 *   0x140af2117 sub_140324820
 *   0x140af2127 sub_1417096b8
 *   0x140af213f sub_140324820
 *   0x140af215e sub_140324820
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140af1ff0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140af1ff0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140af1ff0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[56];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64; /* struct s_140af1ff0_32 * */
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af1ff0_0) == 200, "");

struct s_140af1ff0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af1ff0_32) == 48, "");

// 0x140af1ff0 sub_140af1ff0 (394 bytes)
// likely: that there is no result (heuristic)
void sub_140af1ff0(struct s_140af1ff0_0 *a1)
{
    void *v1, *v2;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17;
    struct s_140af1ff0_32 *v12;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = (void *)VCALL(v1, 58)(v1) /* likely */;
        VCALL(v2, 128)(v2, a1->f0x0_64) /* likely */;
        a1->f0x0_64 = 0;
    }
    v3 = a1->f0x10_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        a1->f0x10_64 = 0;
    }
    v4 = a1->f0x18_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        a1->f0x18_64 = 0;
    }
    v5 = a1->f0x30_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        a1->f0x30_64 = 0;
    }
    v6 = a1->f0x38_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        a1->f0x38_64 = 0;
    }
    v7 = a1->f0x40_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        a1->f0x40_64 = 0;
    }
    v8 = a1->f0x48_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        a1->f0x48_64 = 0;
    }
    v9 = a1->f0x88_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        a1->f0x88_64 = 0;
    }
    v10 = a1->f0x20_64;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        a1->f0x20_64 = 0;
    }
    v11 = a1->f0x28_64;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        a1->f0x28_64 = 0;
    }
    v12 = (struct s_140af1ff0_32 *)a1->f0xa0_64;
    if (v12 != NULL) {
        v12->f0x28_64 = 0;
        v13 = v12->f0x20_64;
        if (v13 != 0) {
            sub_140324820(v13) /* likely */;
            v12->f0x20_64 = 0;
        }
        v12->f0x18_64 = 0;
        v14 = v12->f0x10_64;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
            v12->f0x10_64 = 0;
        }
        v12->f0x8_64 = 0;
        v15 = v12->f0x0_64;
        if (v15 != 0) {
            sub_140324820(v15) /* likely */;
            v12->f0x0_64 = 0;
        }
        sub_14038f780();
    }
    a1->f0xc0_64 = 0;
    v16 = a1->f0xb8_64;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
        a1->f0xb8_64 = 0;
    }
    a1->f0xb0_64 = 0;
    v17 = a1->f0xa8_64;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
        a1->f0xa8_64 = 0;
    }
    return;
}
