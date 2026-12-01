/* sub_14177cf90 @ 0x14177cf90
 * 187 bytes, 9 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14177cfb0 sub_141747170
 *   0x14177cfbf (indirect)
 *   0x14177cfd2 sub_141747170
 *   0x14177cfe1 (indirect)
 *   0x14177cfed sub_141747170
 *   0x14177d005 (indirect)
 *   0x14177d01e sub_141747170
 *   0x14177d032 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14177cf90(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14177c150_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14177cf90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177cf90_0) == 33, "");

// 0x14177cf90 sub_14177cf90 (187 bytes)
// likely: the result; parameter a2 (heuristic)
int8_t sub_14177cf90(struct s_14177cf90_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v3, *v6;
    uint64_t v4, v5, v7;

    if (a1->f0x20_8 == 0) {
        return 1;
    }
    if (a1->f0x10_64 != 0) {
        v1 = (void *)sub_141747170();
        VCALL(v1, 3)(v1, a1->f0x10_64) /* likely */;
        a1->f0x10_64 = 0;
    }
    if (a1->f0x8_64 != 0) {
        v2 = (void *)sub_141747170();
        VCALL(v2, 3)(v2, a1->f0x8_64) /* likely */;
        a1->f0x8_64 = 0;
    }
    v3 = (void *)sub_141747170();
    v4 = (uint64_t)a2 << 2;
    v5 = VCALL(v3, 0)(v3, v4, 72) /* likely */;
    a1->f0x8_64 = v5;
    if (v5 != 0) {
        v6 = (void *)sub_141747170();
        v7 = VCALL(v6, 0)(v6, v4, 73) /* likely */;
        a1->f0x10_64 = v7;
        if (v7 != 0) {
            return 1;
        }
    }
    return 0;
}
