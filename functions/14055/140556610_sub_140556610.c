/* sub_140556610 @ 0x140556610
 * 173 bytes, 13 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140556669 sub_140373950
 *   0x1405566a9 sub_140324c10
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140556610(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140556610_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140556610_0) == 112, "");

struct s_140556610_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140556610_32) == 156, "");

// 0x140556610 sub_140556610 (173 bytes)
// likely: that there is no result (heuristic)
void sub_140556610(struct s_140556610_0 *a1)
{
    int32_t v1, v3, v7, v8;
    uint64_t v2, v4, v9;
    void *v5, *v6;

    v1 = a1->f0x68_32;
    if (v1 == 0) {
        return;
    }
    if (v1 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = v2 + a1->f0x60_64;
            v5 = *(ptr_u *)v4;
            if (v5 == NULL) goto continue_b6;
            v6 = v5 + *(int32_u *)(*(uint64_u *)(v4 + 16) + 152);
            if (*(uint64_u *)(v6 + 24) != 0) {
                sub_140373950(__noarg, v6, 0, 0) /* likely */;
            }
        continue_b6:
            v7 = v3 + 1;
            v2 = v2 + 24;
            v3 = v7;
        } while (v3 < (int32_t)a1->f0x68_32);
    }
    v8 = a1->f0x6c_32;
    a1->f0x68_32 = 0;
    if (v8 <= -1) {
        a1->f0x6c_32 = 0;
        v9 = a1->f0x60_64;
        if (v9 != 0) {
            a1->f0x60_64 = sub_140324c10(v9, 0, 8) /* likely */;
        }
    }
    return;
}
