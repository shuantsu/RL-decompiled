/* sub_140740af0 @ 0x140740af0
 * 235 bytes, 12 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140740b76 sub_140324960
 *   0x140740bb0 memset (import)
 *   0x140740bd5 sub_14074c540
 * structure: 6 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140740af0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140740af0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140740af0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* struct s_140740af0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140740af0_0) == 264, "");

struct s_140740af0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140740af0_32 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140740af0_32) == 24, "");

// 0x140740af0 sub_140740af0 (235 bytes)
// likely: the result (heuristic)
void *sub_140740af0(struct s_140740af0_0 *a1, uint64_t a2, uint8_t a3)
{
    struct s_140740af0_32 *v1, *v8;
    uint64_t v2, v3, v4, v6;
    void *v5;
    int32_t v7;

    v1 = (struct s_140740af0_32 *)a1->f0x100_64;
    v2 = ((a2 > 1 ? a2 : 1) + 3) & 0xfffffffffffffffc;
    while (v1 != NULL) {
        v3 = v1->f0x8_64;
        v4 = v3 + v2;
        if (v4 <= v1->f0x10_64) {
            v1->f0x8_64 = v4;
            v5 = (void *)v1 + 24 + v3;
            if (v5 != NULL) goto L_b7;
            break;
        }
        v1 = (struct s_140740af0_32 *)v1->f0x0_64;
    }
    v6 = (v2 + 2047) & 0xfffffffffffff800;
    v7 = v6 < 0x7f00 ? 0x7f00 : (uint32_t)v6;
    v8 = (struct s_140740af0_32 *)sub_140324960((uint32_t)(v7 + 32), 8) /* likely */;
    if (v8 == NULL) {
        sub_14074c540(a1, 0xffffff20);
        __trap("bp");
    }
    v8->f0x0_64 = a1->f0x100_64;
    a1->f0x100_64 = (uint64_t)v8;
    v8->f0x10_64 = v7;
    v8->f0x8_64 = v2;
    v5 = (void *)v8 + 24;
L_b7:
    if (a3 != 0) {
        memset(v5, 0, v2) /* likely */;
    }
    return v5;
}
