/* sub_140f02d60 @ 0x140f02d60
 * 243 bytes, 20 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f8910
 * calls:
 *   0x140f02d81 sub_140f01ce0
 *   0x140f02dbf (indirect)
 *   0x140f02e0f (indirect)
 * structure: 12 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251782c g_14251782c read|write 4
 *   0x142517830 g_142517830 read|write 4
 * interface:
 *   signature: i32@rax sub_140f02d60()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f02d60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_140f02d60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f02d60_32) == 144, "");

struct s_140f02d60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f02d60_34 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140f02d60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f02d60_33) == 104, "");

struct s_140f02d60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f02d60_34) == 492, "");

// 0x140f02d60 sub_140f02d60 (243 bytes)
// likely: the result (heuristic)
int32_t sub_140f02d60(void)
{
    uint32_t v1, v4;
    struct s_140f02d60_32 *v2;
    uint64_t v3;
    struct s_140f02d60_33 *v5;

    v1 = *(uint32_u *)&g_142517830;
    if (((uint8_t)v1 & 1) != 0) {
        return *(uint32_u *)&g_14251782c;
    }
    *(uint32_u *)&g_142517830 = v1 | 1;
    v2 = (struct s_140f02d60_32 *)sub_140f01ce0();
    for (;;) {
        if (v2 == NULL) {
            v3 = 0;
            v4 = v3 - 1;
            *(uint32_u *)&g_14251782c = v4;
            return v4;
        }
        v5 = (struct s_140f02d60_33 *)v2->f0x88_64;
        if (v5 == NULL) {
            v2 = (struct s_140f02d60_32 *)VCALL(v2, 82)(v2) /* likely */;
            continue;
        }
        do {
            if ((*(uint32_u *)(v5->f0x50_64 + 488) & 0x8000) == 0) goto continue_140f02db0;
            if (v5 == NULL) {
                v3 = 0;
                v4 = v3 - 1;
                *(uint32_u *)&g_14251782c = v4;
                return v4;
            }
            v3 = 0;
            for (;;) {
                v3 = (uint32_t)v3 + 1;
                v5 = (struct s_140f02d60_33 *)v5->f0x60_64;
                if (v2 == NULL) goto L_b17;
                for (;;) {
                    while (v5 != NULL) {
                        if ((*(uint32_u *)(v5->f0x50_64 + 488) & 0x8000) != 0) goto L_b17;
                        v5 = (struct s_140f02d60_33 *)v5->f0x60_64;
                    }
                    v2 = (struct s_140f02d60_32 *)VCALL(v2, 82)(v2) /* likely */;
                    if (v2 == NULL) break;
                    v5 = (struct s_140f02d60_33 *)v2->f0x88_64;
                }
            L_b17:
                if (v5 == NULL) {
                    v4 = v3 - 1;
                    *(uint32_u *)&g_14251782c = v4;
                    return v4;
                }
            }
        continue_140f02db0:
            v5 = (struct s_140f02d60_33 *)v5->f0x60_64;
        } while (v5 != NULL);
        v2 = (struct s_140f02d60_32 *)VCALL(v2, 82)(v2) /* likely */;
    }
}
