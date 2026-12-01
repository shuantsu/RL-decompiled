/* sub_140bc2b70 @ 0x140bc2b70
 * 200 bytes, 20 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc2bd5 sub_1403378d0
 *   0x140bc2be9 sub_140bc7790
 * structure: 11 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140bc2b70(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bc2b70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_140bc2b70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc2b70_1) == 144, "");

struct s_140bc2b70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140bc2b70_33 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140bc2b70_32 * */
    uint8_t _pad_0x68[204];
    uint8_t f0x134_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc2b70_32) == 309, "");

struct s_140bc2b70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc2b70_33) == 492, "");

// 0x140bc2b70 sub_140bc2b70 (200 bytes)
// likely: that there is no result (heuristic)
void sub_140bc2b70(uint64_t a1, struct s_140bc2b70_1 *a2)
{
    struct s_140bc2b70_32 *v1;
    struct s_140bc2b70_1 *v2;
    uint64_t local_18;
    uint64_t local_10;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_140bc2b70_32 *)a2->f0x88_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        for (;;) {
            if ((*(uint32_u *)(v1->f0x50_64 + 488) & 0x80000) != 0) break;
            v1 = (struct s_140bc2b70_32 *)v1->f0x60_64;
            if (v1 == NULL) {
                v2 = NULL;
                goto L_b6;
            }
        }
        v2 = a2;
    }
L_b6:
    if (v1 == NULL) {
        return;
    }
    do {
        if ((v1->f0x134_8 & 3) != 0) {
            local_18 = sub_1403378d0(a2, 0);
            local_10 = (uint64_t)v1;
            sub_140bc7790(&local_18);
        }
        v1 = (struct s_140bc2b70_32 *)v1->f0x60_64;
        if (v2 == NULL) continue;
        if (v1 == NULL) {
            v2 = NULL;
        } else {
            while ((*(uint32_u *)(v1->f0x50_64 + 488) & 0x80000) == 0) {
                v1 = (struct s_140bc2b70_32 *)v1->f0x60_64;
                if (v1 == NULL) {
                    v2 = NULL;
                    break;
                }
            }
        }
    } while (v1 != NULL);
    return;
}
