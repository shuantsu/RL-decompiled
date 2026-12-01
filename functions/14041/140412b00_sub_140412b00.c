/* sub_140412b00 @ 0x140412b00
 * 129 bytes, 5 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140412b0e sub_140412b90
 *   0x140412b43 (indirect)
 *   0x140412b70 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140412b00(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140412b90_0; /* likely: accessed elsewhere (types.h) */

struct s_140412b00_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140412b00_16) == 84, "");

// 0x140412b00 sub_140412b00 (129 bytes)
// likely: the result; parameter a2; the types of 1 variable (heuristic)
struct s_140412b00_16 *sub_140412b00(struct s_140412b90_0 *a1, void *a2)
{
    struct s_140412b00_16 *v1;
    void *v2;
    int32_t v3, v4;

    v1 = (struct s_140412b00_16 *)sub_140412b90(a1, a2) /* likely */;
    if (v1->f0x50_32 == 0) {
        VCALL(v1, 1)(v1, a2 + 12, 4) /* likely */;
        return v1;
    }
    v2 = a2 + 15;
    v3 = 3;
    do {
        VCALL(v1, 1)(v1, v2, 1) /* likely */;
        v4 = v3 - 1;
        v2 = v2 - 1;
        v3 = v4;
    } while (v3 > -1);
    return v1;
}
