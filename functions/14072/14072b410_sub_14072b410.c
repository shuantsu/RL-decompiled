/* sub_14072b410 @ 0x14072b410
 * 373 bytes, 21 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14072b450 (indirect)
 *   0x14072b466 (indirect)
 *   0x14072b470 sub_140412b90
 *   0x14072b47c sub_140412b90
 *   0x14072b495 (indirect)
 *   0x14072b4bf (indirect)
 *   0x14072b4d8 (indirect)
 *   0x14072b4ff (indirect)
 *   0x14072b518 (indirect)
 *   0x14072b53f (indirect)
 *   0x14072b558 (indirect)
 *   0x14072b562 sub_140379980
 * structure: 8 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14072b410(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_14072b410_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072b410_0) == 84, "");

struct s_140412b90_0; /* likely: accessed elsewhere (types.h) */

struct s_14072b410_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072b410_32) == 8, "");

// 0x14072b410 sub_14072b410 (373 bytes)
// likely: the result (heuristic)
struct s_14072b410_0 *sub_14072b410(struct s_14072b410_0 *a1, void *a2)
{
    void *v1, *v5, *v8, *v11;
    int32_t v2, v3, v6, v7, v9, v10, v12, v13;
    struct s_14072b410_32 *v4;

    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a2, 4) /* likely */;
    } else {
        v1 = a2 + 3;
        v2 = 3;
        do {
            VCALL(a1, 1)(a1, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    v4 = (struct s_14072b410_32 *)sub_140412b90(sub_140412b90(a1, a2 + 4) /* likely */, a2 + 16) /* likely */;
    VCALL(v4, 1)(v4, a2 + 28, 1) /* likely */;
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a2 + 32, 4) /* likely */;
    } else {
        v5 = a2 + 35;
        v6 = 3;
        do {
            VCALL(a1, 1)(a1, v5, 1) /* likely */;
            v7 = v6 - 1;
            v5 = v5 - 1;
            v6 = v7;
        } while (v6 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a2 + 36, 4) /* likely */;
    } else {
        v8 = a2 + 39;
        v9 = 3;
        do {
            VCALL(a1, 1)(a1, v8, 1) /* likely */;
            v10 = v9 - 1;
            v8 = v8 - 1;
            v9 = v10;
        } while (v9 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a2 + 40, 4) /* likely */;
    } else {
        v11 = a2 + 43;
        v12 = 3;
        do {
            VCALL(a1, 1)(a1, v11, 1) /* likely */;
            v13 = v12 - 1;
            v11 = v11 - 1;
            v12 = v13;
        } while (v12 > -1);
    }
    sub_140379980(a1, a2 + 48);
    return a1;
}
