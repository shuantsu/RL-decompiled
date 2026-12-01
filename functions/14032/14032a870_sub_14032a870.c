/* sub_14032a870 @ 0x14032a870
 * 327 bytes, 25 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14032a890 sub_1403a6150
 *   0x14032a8df (indirect)
 *   0x14032a924 sub_1403a6150
 *   0x14032a96f (indirect)
 * structure: 14 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * interface:
 *   signature: i64@rax sub_14032a870(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14032a870_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_14032a870_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032a870_0) == 144, "");

struct s_14032a870_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_14032a870_32 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_14032a870_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032a870_16) == 104, "");

struct s_14032a870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032a870_32) == 492, "");

struct s_14032a870_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032a870_33) == 8, "");

// 0x14032a870 sub_14032a870 (327 bytes)
// likely: the result (heuristic)
struct s_14032a870_16 *sub_14032a870(struct s_14032a870_0 *a1, uint64_t a2)
{
    struct s_14032a870_16 *v1;
    struct s_14032a870_33 *v2;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    sub_1403a6150(&shadow_2, a2, 0);
    if (shadow_2 == 0 || a1 == NULL) {
        return NULL;
    }
    v1 = (struct s_14032a870_16 *)a1->f0x88_64;
    for (;;) {
        while (v1 != NULL) {
            if ((*(uint32_u *)(v1->f0x50_64 + 488) & 0x8000) == 0) goto continue_14032a8d0;
            if (v1 == NULL) {
                return NULL;
            }
            for (;;) {
                if (v1->f0x38_32 == -1) {
                    v2 = (struct s_14032a870_33 *)sub_1403a6150(shadow_3, u"<uninitialized>", 1);
                } else {
                    v2 = (void *)v1 + 72;
                }
                if (v2->f0x0_64 == shadow_2) {
                    return v1;
                }
                v1 = (struct s_14032a870_16 *)v1->f0x60_64;
                if (a1 == NULL) goto L_b22;
                for (;;) {
                    while (v1 != NULL) {
                        if ((*(uint32_u *)(v1->f0x50_64 + 488) & 0x8000) != 0) goto L_b22;
                        v1 = (struct s_14032a870_16 *)v1->f0x60_64;
                    }
                    a1 = (struct s_14032a870_0 *)VCALL(a1, 82)(a1) /* likely */;
                    if (a1 == NULL) break;
                    v1 = (struct s_14032a870_16 *)a1->f0x88_64;
                }
            L_b22:
                if (v1 == NULL) {
                    return NULL;
                }
            }
        continue_14032a8d0:
            v1 = (struct s_14032a870_16 *)v1->f0x60_64;
        }
        a1 = (struct s_14032a870_0 *)VCALL(a1, 82)(a1) /* likely */;
        if (a1 == NULL) break;
        v1 = (struct s_14032a870_16 *)a1->f0x88_64;
    }
    return NULL;
}
