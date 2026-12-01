/* sub_141778de0 @ 0x141778de0
 * 285 bytes, 20 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141778e21 sub_141778f10
 *   0x141778e4e sub_141779220
 *   0x141778e7d sub_141779450
 *   0x141778e94 sub_141747170
 *   0x141778ea3 (indirect)
 *   0x141778eb7 sub_141747170
 *   0x141778ec6 (indirect)
 *   0x141778ed4 sub_141747170
 *   0x141778ee3 (indirect)
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141778de0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141778b20_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141778de0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141778de0_0) == 40, "");

struct s_141778de0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141778de0_1) == 44, "");

// 0x141778de0 sub_141778de0 (285 bytes)
// likely: the result (heuristic)
int8_t sub_141778de0(struct s_141778de0_0 *a1, struct s_141778de0_1 *a2)
{
    bool v1;
    uint8_t v2, v3;
    uint64_t v4;
    void *v5, *v6, *v7;

    v1 = a2->f0x20_64 != 0;
    if (v1) {
        v2 = 1;
    } else {
        v2 = a2->f0x18_8;
    }
    if (v1) {
        v3 = 1;
    } else {
        v3 = a2->f0x19_8;
    }
    if (v2 != 0) {
        if ((uint8_t)sub_141778f10(a1, a2->f0x0_32, a2->f0x8_64, a2->f0x10_64) == 0) {
            return 0;
        }
    }
    if (v3 != 0) {
        if ((uint8_t)sub_141779220(a1, a2->f0x0_32, a2->f0x8_64, a2->f0x10_64) == 0) {
            return 0;
        }
    }
    v4 = a2->f0x20_64;
    if (v4 != 0) {
        if ((uint8_t)sub_141779450(a1, a2->f0x0_32, a2->f0x8_64, a2->f0x10_64, v4, a2->f0x28_32) == 0) {
            return 0;
        }
    }
    if (a2->f0x18_8 == 0) {
        if (a1->f0x10_64 != 0) {
            v5 = (void *)sub_141747170();
            VCALL(v5, 3)(v5, a1->f0x10_64) /* likely */;
            a1->f0x10_64 = 0;
        }
    }
    if (a2->f0x19_8 != 0) {
        return 1;
    }
    if (a1->f0x18_64 != 0) {
        v6 = (void *)sub_141747170();
        VCALL(v6, 3)(v6, a1->f0x18_64) /* likely */;
        a1->f0x18_64 = 0;
    }
    if (a1->f0x20_64 != 0) {
        v7 = (void *)sub_141747170();
        VCALL(v7, 3)(v7, a1->f0x20_64) /* likely */;
        a1->f0x20_64 = 0;
    }
    return 1;
}
