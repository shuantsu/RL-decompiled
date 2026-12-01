/* sub_1414f45b0 @ 0x1414f45b0
 * 148 bytes, 11 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f45dc sub_1414cc620
 *   0x1414f460f sub_1413c5580
 *   0x1414f462d sub_1413c5580
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414f45b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414f45b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1414f45b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414f45b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f45b0_0) == 40, "");

struct s_1414f45b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f45b0_32) == 16, "");

struct s_1414f45b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f45b0_33) == 32, "");

// 0x1414f45b0 sub_1414f45b0 (148 bytes)
// likely: the result (heuristic)
void *sub_1414f45b0(struct s_1414f45b0_0 *a1, void *a2)
{
    struct s_1414f45b0_32 *v1;
    uint64_t v2;
    int64_t v3;
    struct s_1414f45b0_33 *v4;
    void *v5;
    uint32_t v6, v7;

    v1 = (struct s_1414f45b0_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_1414cc620((void *)a1 + 32, a2, *(uint32_u *)(*(uint64_u *)a2 + 28) & v1->f0x8_64);
        if (v3 < 0) {
            v2 = 0;
        } else {
            v2 = (v3 << 5) + 24 + (uint64_t)v1;
        }
    }
    v4 = *(ptr_u *)a2;
    v5 = (void *)(v2 == 0 ? 0 : v2 + 8);
    if (v5 == NULL) {
        v6 = v4->f0x18_32;
        v4->f0x18_32 = v6 - 1;
        if (v6 == 1) {
            sub_1413c5580(v4);
        }
        return NULL;
    }
    v7 = v4->f0x18_32;
    v4->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_1413c5580(v4);
    }
    return v5;
}
