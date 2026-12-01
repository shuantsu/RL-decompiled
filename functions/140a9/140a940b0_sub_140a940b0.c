/* sub_140a940b0 @ 0x140a940b0
 * 183 bytes, 9 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a940f0 sub_140a940b0
 *   0x140a94110 sub_140a940b0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140a940b0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a940b0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140a940b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a940b0_0) == 128, "");

// 0x140a940b0 sub_140a940b0 (183 bytes)
// likely: the result (heuristic)
int32_t sub_140a940b0(struct s_140a940b0_0 *a1, int32_t a2)
{
    uint64_t v1, v2, v3, v6, v7;
    uint32_t v4, v5;

    v1 = a1->f0x78_64;
    v2 = (uint64_t)a1 + 16;
    v3 = (int64_t)a2 * 20;
    v4 = *(uint32_u *)(((v1 == 0 ? v2 : 0) | v1) + v3);
    if (v4 == -1) {
        v5 = 0;
        v6 = a1->f0x78_64;
        if (*(uint32_u *)(((v6 == 0 ? v2 : 0) | v6) + v3 + 16) != 0 || v5 != 0) {
            return 1;
        }
        return 0;
    }
    if ((uint32_t)sub_140a940b0(a1, v4) /* likely */ == 0) {
        v7 = a1->f0x78_64;
        if ((uint32_t)sub_140a940b0(a1, *(uint32_u *)(((v7 == 0 ? v2 : 0) | v7) + v3 + 4)) /* likely */ == 0) {
            v5 = 0;
            v6 = a1->f0x78_64;
            if (*(uint32_u *)(((v6 == 0 ? v2 : 0) | v6) + v3 + 16) != 0 || v5 != 0) {
                return 1;
            }
            return 0;
        }
    }
    v5 = 1;
    v6 = a1->f0x78_64;
    if (*(uint32_u *)(((v6 == 0 ? v2 : 0) | v6) + v3 + 16) != 0 || v5 != 0) {
        return 1;
    }
    return 0;
}
