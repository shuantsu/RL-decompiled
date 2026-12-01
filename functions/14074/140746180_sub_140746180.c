/* sub_140746180 @ 0x140746180
 * 246 bytes, 9 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407461e0 sub_140324960
 *   0x140746242 sub_140740af0
 *   0x140746270 sub_14074c540
 * structure: 5 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140746180(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140740af0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140746180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* struct s_140746180_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140746180_0) == 264, "");

struct s_140746180_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140746180_32 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140746180_32) == 24, "");

struct s_140746180_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140746180_16) == 28, "");

// 0x140746180 sub_140746180 (246 bytes)
// likely: the result (heuristic)
struct s_140746180_16 *sub_140746180(struct s_140746180_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_140746180_32 *v2, *v6;
    uint64_t v3, v4;
    struct s_140746180_16 *v5;

    v1 = a5;
    v2 = (struct s_140746180_32 *)a1->f0x100_64;
    if (v2 != NULL) {
        for (;;) {
            v3 = v2->f0x8_64;
            v4 = v3 + 32;
            if (v4 <= v2->f0x10_64) break;
            v2 = (struct s_140746180_32 *)v2->f0x0_64;
            if (v2 == NULL) goto L_b5;
        }
        v2->f0x8_64 = v4;
        v5 = (void *)v2 + 24 + v3;
        if (v5 != NULL) goto L_b7;
    }
L_b5:
    v6 = (struct s_140746180_32 *)sub_140324960(0x7f20, 8) /* likely */;
    if (v6 == NULL) {
        sub_14074c540(a1, 0xffffff20);
        __trap("bp");
    }
    v6->f0x0_64 = a1->f0x100_64;
    a1->f0x100_64 = (uint64_t)v6;
    v6->f0x8_64 = 32;
    v6->f0x10_64 = 0x7f00;
    v5 = (void *)v6 + 24;
L_b7:
    v5->f0x8_32 = a2;
    v5->f0x14_32 = v1;
    v5->f0xc_32 = a3;
    v5->f0x10_32 = a4;
    v5->f0x18_32 = (a4 * v1) << 1;
    v5->f0x0_64 = sub_140740af0(a1, (int64_t)(int32_t)((a2 * a3 * a4 * v1) << 1), 1);
    return v5;
}
