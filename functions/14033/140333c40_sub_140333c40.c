/* sub_140333c40 @ 0x140333c40
 * 131 bytes, 11 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140333ca8 sub_1403b7a50
 * structure: 7 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140333c40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140333c40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140333c40_0) == 164, "");

struct s_140333c40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140333c40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140333c40_32) == 72, "");

struct s_140333c40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140333c40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140333c40_33) == 72, "");

// 0x140333c40 sub_140333c40 (131 bytes)
// likely: that there is no result (heuristic)
void sub_140333c40(struct s_140333c40_0 *a1, void *a2)
{
    int32_t v1;
    int64_t v2;
    struct s_140333c40_32 *v3;
    struct s_140333c40_33 *v4;

    v1 = a1->f0xa0_32 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = v1;
    do {
        v3 = *(ptr_u *)(a1->f0x98_64 + (v2 << 3));
        if (v3 == NULL) goto continue_b9;
        v4 = (struct s_140333c40_33 *)v3->f0x40_64;
        while (v4 != NULL) {
            if (v4 == a2) goto L_140333ca3;
            v4 = (struct s_140333c40_33 *)v4->f0x40_64;
        }
        if (a2 != NULL) goto continue_b9;
    L_140333ca3:
        sub_1403b7a50(v3, 0xffffffff);
    continue_b9:
        v2 = v2 - 1;
    } while (v2 > -1);
    return;
}
