/* sub_141301cf0 @ 0x141301cf0
 * 297 bytes, 15 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141301d00 __chkstk
 *   0x141301d11 sub_14028edf0
 *   0x141301d2e sub_141302c30
 *   0x141301d5b sub_1413027a0
 *   0x141301d93 sub_1412dd360
 *   0x141301dc3 sub_1412ddea0
 *   0x141301df1 sub_1412ddae0
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141301cf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141301cf0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141301cf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[803];
    uint32_t f0x360_32;
    uint8_t f0x364_8;
    uint8_t _pad_0x365[3];
    uint64_t f0x368_64;
    uint64_t f0x370_64;
    uint64_t f0x378_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141301cf0_0) == 896, "");

// 0x141301cf0 sub_141301cf0 (297 bytes)
// likely: the result (heuristic)
int32_t sub_141301cf0(struct s_141301cf0_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v3;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if ((a1->f0x364_8 & 1) == 0) {
        return 0;
    }
    if ((uint32_t)sub_141302c30(a1) == 0) {
        return 0;
    }
    *(uint64_u *)a3 = 0;
    v1 = a1->f0x370_64;
    if (v1 != 0) {
        if ((uint32_t)sub_1413027a0(a1, (void *)a1 + 912, a2, v1) == 0) {
            return 0;
        }
        *(uint64_u *)a3 = a1->f0x370_64;
        a1->f0x370_64 = 0;
    }
    v2 = a1->f0x378_64;
    if (v2 != 0) {
        if ((uint32_t)sub_1412dd360((void *)a1 + 688, (void *)a1 + 928, v2) != 1) {
            return 0;
        }
        a1->f0x378_64 = 0;
    }
    v3 = a1->f0x368_64;
    if ((a1->f0x3c_8 & 2) == 0) {
        if (v3 == 0) {
            return 0;
        }
        if ((uint32_t)sub_1412ddae0((void *)a1 + 688, (void *)a1 + 896, v3) != 0) {
            return 0;
        }
    } else if ((int32_t)sub_1412ddea0((void *)a1 + 688, (void *)a1 + 896, v3) <= 0) {
        return 0;
    }
    a1->f0x360_32 = 3;
    return 1;
}
