/* sub_140339800 @ 0x140339800
 * 223 bytes, 22 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14033984f (indirect)
 *   0x1403398af (indirect)
 * structure: 14 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140339800(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140339800_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_140339800_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140339800_0) == 144, "");

struct s_140339800_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140339800_32 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140339800_16 * */
    uint8_t _pad_0x68[16];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140339800_16) == 128, "");

struct s_140339800_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140339800_32) == 492, "");

// 0x140339800 sub_140339800 (223 bytes)
// likely: the result (heuristic)
struct s_140339800_16 *sub_140339800(struct s_140339800_0 *a1)
{
    struct s_140339800_16 *v1;
    uint16_t v2;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (struct s_140339800_16 *)a1->f0x88_64;
    for (;;) {
        while (v1 != NULL) {
            if ((*(uint32_u *)(v1->f0x50_64 + 488) & 0x8000) == 0) goto continue_140339840;
            if (v1 == NULL) {
                return NULL;
            }
            for (;;) {
                v2 = v1->f0x78_64;
                if ((int8_t)v2 > -1) {
                    return NULL;
                }
                if ((v2 >> 10) & 1) {
                    return v1;
                }
                v1 = (struct s_140339800_16 *)v1->f0x60_64;
                if (a1 == NULL) goto L_b19;
                for (;;) {
                    while (v1 != NULL) {
                        if ((*(uint32_u *)(v1->f0x50_64 + 488) & 0x8000) != 0) goto L_b19;
                        v1 = (struct s_140339800_16 *)v1->f0x60_64;
                    }
                    a1 = (struct s_140339800_0 *)VCALL(a1, 82)(a1) /* likely */;
                    if (a1 == NULL) break;
                    v1 = (struct s_140339800_16 *)a1->f0x88_64;
                }
            L_b19:
                if (v1 == NULL) {
                    return NULL;
                }
            }
        continue_140339840:
            v1 = (struct s_140339800_16 *)v1->f0x60_64;
        }
        a1 = (struct s_140339800_0 *)VCALL(a1, 82)(a1) /* likely */;
        if (a1 == NULL) break;
        v1 = (struct s_140339800_16 *)a1->f0x88_64;
    }
    return NULL;
}
