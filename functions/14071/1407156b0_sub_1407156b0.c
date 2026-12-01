/* sub_1407156b0 @ 0x1407156b0
 * 226 bytes, 11 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407156f6 (indirect)
 *   0x140715719 sub_1403a9c70
 *   0x14071572c (indirect)
 *   0x14071576e sub_1403a9c70
 * tail calls:
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fbec8 g_1424fbec8 read 8
 *   0x1424fc928 g_1424fc928 read 8
 * interface:
 *   signature: void sub_1407156b0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407156b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64; /* pointer */
    uint32_t f0x168_32;
    uint8_t _pad_0x16c[236];
    uint64_t f0x258_64; /* struct s_1407156b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407156b0_0) == 608, "");

struct s_1407156b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407156b0_32) == 8, "");

struct s_1407156b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407156b0_33) == 8, "");

// 0x1407156b0 sub_1407156b0 (226 bytes)
// likely: that there is no result (heuristic)
void sub_1407156b0(struct s_1407156b0_0 *a1)
{
    uint64_t v1, v5, v6, v9;
    int32_t v2, v7;
    struct s_1407156b0_32 *v3;
    void *v4;
    struct s_1407156b0_33 *v8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((int32_t)a1->f0x168_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + a1->f0x160_64);
            if (v3 == NULL) goto continue_b5;
            if ((uint32_t)VCALL(v3, 14)(v3) /* likely */ == 0) {
                v4 = (void *)v3->f0x0_64;
                v5 = *(uint64_u *)&g_1424fbec8;
                shadow_0 = (uint64_t)a1;
                v6 = *(uint64_u *)(v4 + 536);
                ((fn_t)v6)(v3, sub_1403a9c70(v3, v5, 0), &shadow_0, 0) /* likely */;
            }
        continue_b5:
            v7 = v2 + 1;
            v1 = v1 + 8;
            v2 = v7;
        } while (v2 < (int32_t)a1->f0x168_32);
    }
    v8 = (struct s_1407156b0_33 *)a1->f0x258_64;
    if (v8 == NULL) {
        return;
    }
    v9 = *(uint64_u *)(v8->f0x0_64 + 536);
    ((fn_t)v9)(v8, sub_1403a9c70(v8, *(uint64_u *)&g_1424fc928, 0), 0, 0) /* likely */; return;
}
