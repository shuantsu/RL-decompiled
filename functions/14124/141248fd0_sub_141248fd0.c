/* sub_141248fd0 @ 0x141248fd0
 * 123 bytes, 4 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141248feb __chkstk
 *   0x141249001 sub_1411ec540
 *   0x141249016 sub_1411ec790
 *   0x141249022 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141248fd0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14071e180_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_141248fd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_141248fd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141248fd0_0) == 96, "");

struct s_141248fd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141248fd0_32) == 24, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_141248fd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141248fd0_33) == 40, "");

// 0x141248fd0 sub_141248fd0 (123 bytes)
// likely: the result (heuristic)
int32_t sub_141248fd0(struct s_141248fd0_0 *a1)
{
    uint64_t v1;
    int32_t v2, v6;
    uint32_t v3, v4;
    struct s_141248fd0_33 *v5;

    __chkstk();
    v1 = a1->f0x58_64 + 16;
    v2 = (uint32_t)sub_1411ec540(*(uint64_u *)v1);
    if (v2 < 1) {
        v3 = 1;
    } else {
        v4 = 0;
        v3 = 1;
        do {
            v5 = (struct s_141248fd0_33 *)sub_1411ec790(*(uint64_u *)v1, v4);
            v3 = v3 & (uint32_t)((fn_t)v5->f0x8_64)(a1, v5->f0x20_64) /* likely */;
            v6 = v4 + 1;
            v4 = v6;
        } while ((int32_t)v4 < v2);
    }
    return v3;
}
