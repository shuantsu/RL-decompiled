/* sub_1403a9fe0 @ 0x1403a9fe0
 * 341 bytes, 26 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403aa02f (indirect)
 *   0x1403aa092 sub_1403adf90
 *   0x1403aa0df (indirect)
 * structure: 14 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * interface:
 *   signature: i64@rax sub_1403a9fe0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403a9fe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403a9fe0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a9fe0_0) == 88, "");

struct s_1403a9fe0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_1403a9fe0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a9fe0_32) == 144, "");

struct s_1403a9fe0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64;
    uint64_t f0x50_64; /* struct s_1403a9fe0_34 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_1403a9fe0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a9fe0_33) == 104, "");

struct s_1403a9fe0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a9fe0_34) == 492, "");

// 0x1403a9fe0 sub_1403a9fe0 (341 bytes)
// likely: the result (heuristic)
void *sub_1403a9fe0(struct s_1403a9fe0_0 *a1, uint64_t a2)
{
    struct s_1403a9fe0_32 *v1;
    struct s_1403a9fe0_33 *v2, *v3, *v5;
    uint64_t v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1403a9fe0_32 *)a1->f0x50_64;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_1403a9fe0_33 *)v1->f0x88_64;
    for (;;) {
        while (v2 != NULL) {
            if ((*(uint32_u *)(v2->f0x50_64 + 488) & 0x40000) == 0) goto continue_1403aa020;
            if (v2 == NULL) {
                return NULL;
            }
            v3 = NULL;
            while (v3 == NULL) {
                if (v2->f0x38_32 == -1) {
                    sub_1403adf90(&shadow_0, u"<uninitialized>", 0, 1, 1);
                    v4 = shadow_0;
                } else {
                    v4 = v2->f0x48_64;
                }
                v5 = (struct s_1403a9fe0_33 *)v2->f0x60_64;
                v3 = v4 == a2 ? v2 : v3;
                if (v1 == NULL) {
                    v2 = v5;
                    goto L_b22;
                }
                for (;;) {
                    while (v5 != NULL) {
                        if ((*(uint32_u *)(v5->f0x50_64 + 488) & 0x40000) != 0) {
                            v2 = v5;
                            goto L_b22;
                        }
                        v5 = (struct s_1403a9fe0_33 *)v5->f0x60_64;
                    }
                    v1 = (struct s_1403a9fe0_32 *)VCALL(v1, 82)(v1) /* likely */;
                    if (v1 == NULL) {
                        v2 = v5;
                        break;
                    }
                    v5 = (struct s_1403a9fe0_33 *)v1->f0x88_64;
                }
            L_b22:
                if (v2 == NULL) break;
            }
            return (void *)v3;
        continue_1403aa020:
            v2 = (struct s_1403a9fe0_33 *)v2->f0x60_64;
        }
        v1 = (struct s_1403a9fe0_32 *)VCALL(v1, 82)(v1) /* likely */;
        if (v1 == NULL) break;
        v2 = (struct s_1403a9fe0_33 *)v1->f0x88_64;
    }
    return NULL;
}
