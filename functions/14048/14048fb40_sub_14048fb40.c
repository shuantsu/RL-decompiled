/* sub_14048fb40 @ 0x14048fb40
 * 184 bytes, 6 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14048fb6c sub_140412b90
 *   0x14048fb77 sub_140412b90
 *   0x14048fba3 (indirect)
 *   0x14048fbbf (indirect)
 *   0x14048fbcb (indirect)
 *   0x14048fbd5 sub_140379980
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14048fb40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_14048fb40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048fb40_0) == 8, "");

struct s_140412b90_0; /* likely: accessed elsewhere (types.h) */

struct s_14048fb40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048fb40_32) == 84, "");

// 0x14048fb40 sub_14048fb40 (184 bytes)
// likely: the result (heuristic)
struct s_14048fb40_0 *sub_14048fb40(struct s_14048fb40_0 *a1, void *a2)
{
    struct s_14048fb40_32 *v1;
    void *v2;
    int32_t v3, v4;

    v1 = (struct s_14048fb40_32 *)sub_140412b90(sub_140412b90(a1, a2 + 8) /* likely */, a2 + 20) /* likely */;
    if (v1->f0x50_32 == 0) {
        VCALL(v1, 1)(v1, a2 + 32, 4) /* likely */;
    } else {
        v2 = a2 + 35;
        v3 = 3;
        do {
            VCALL(v1, 1)(v1, v2, 1) /* likely */;
            v4 = v3 - 1;
            v2 = v2 - 1;
            v3 = v4;
        } while (v3 > -1);
    }
    VCALL(a1, 7)(a1, a2) /* likely */;
    sub_140379980(a1, a2 + 40);
    return a1;
}
