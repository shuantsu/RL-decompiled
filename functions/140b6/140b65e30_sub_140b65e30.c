/* sub_140b65e30 @ 0x140b65e30
 * 166 bytes, 11 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b65e83 sub_1407025f0
 *   0x140b65eb2 sub_14038f780
 * structure: 5 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b65e30(i32 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b65e30_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b65e30_1) == 12, "");

// 0x140b65e30 sub_140b65e30 (166 bytes)
// likely: that there is no result (heuristic)
void sub_140b65e30(uint32_t a1, struct s_140b65e30_1 *a2, uint32_t a3)
{
    int32_t v1, v2;
    void *v3, *v6;
    int64_t v4;
    uint64_t v5;
    uint8_t v7;

    v1 = a2->f0x8_32;
    if (v1 < 1) {
        v2 = (uint32_t)sub_1407025f0(a2, 1);
    } else {
        v3 = (void *)(a2->f0x0_64 + 8);
        v2 = 0;
        v4 = 0;
        while (*(uint32_u *)v3 != a3) {
            v4 = v4 + 1;
            if (v4 >= v1) {
                v2 = (uint32_t)sub_1407025f0(a2, 1);
                goto L_b7;
            }
            v3 = v3 + 40;
            v2 = v2 + 1;
        }
        if (v2 == -1) {
            v2 = (uint32_t)sub_1407025f0(a2, 1);
        }
    }
L_b7:
    v5 = a2->f0x0_64 + (int64_t)v2 * 40;
    *(uint8_t *)v5 = 2;
    *(uint32_u *)(v5 + 8) = a3;
    v6 = (void *)(v5 + 16);
    v7 = *(uint8_t *)v6;
    if (v7 == 4 || v7 == 6) {
        sub_14038f780();
    }
    *(uint32_u *)(v5 + 20) = a1;
    *(uint64_u *)(v5 + 24) = 0;
    *(uint8_t *)v6 = 1;
    return;
}
