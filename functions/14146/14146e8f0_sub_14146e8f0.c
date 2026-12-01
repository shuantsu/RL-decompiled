/* sub_14146e8f0 @ 0x14146e8f0
 * 164 bytes, 14 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146e91b sub_14135f680
 *   0x14146e92d sub_1414691f0
 *   0x14146e93d sub_14135f680
 *   0x14146e94a sub_14135f700
 *   0x14146e95c sub_14135f700
 *   0x14146e97f sub_14135f700
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14146e8f0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141468bd0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14146e8f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_14146e8f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146e8f0_0) == 232, "");

struct s_14146e8f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_14146e8f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146e8f0_32) == 224, "");

struct s_14146e8f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint16_t f0xa0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146e8f0_33) == 162, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14146e8f0 sub_14146e8f0 (164 bytes)
// likely: that there is no result (heuristic)
void sub_14146e8f0(struct s_14146e8f0_0 *a1, uint8_t a2)
{
    struct s_14146e8f0_33 *v1, *v4;
    bool v2;
    uint64_t v3;
    struct s_14135f700_0 *v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)(a1->f0xe0_64 + 216);
    v2 = v1 == NULL;
    if (!v2) {
        sub_14135f680(v1);
    }
    if (a2 == 0) {
        if (v2) {
            return;
        }
        v1->f0xa0_16 = v1->f0xa0_16 & 0xfffd;
    } else {
        v3 = sub_1414691f0(a1, &shadow_0);
        v4 = *(ptr_u *)v3;
        if (v4 != NULL) {
            sub_14135f680(v4);
        }
        if (!v2) {
            sub_14135f700(v1);
        }
        v5 = (struct s_14135f700_0 *)shadow_0;
        v1 = *(ptr_u *)v3;
        if (v5 != NULL) {
            sub_14135f700(v5);
        }
        v1->f0xa0_16 = v1->f0xa0_16 | 2;
    }
    sub_14135f700(v1);
    return;
}
