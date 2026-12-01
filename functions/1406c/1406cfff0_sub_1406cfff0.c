/* sub_1406cfff0 @ 0x1406cfff0
 * 346 bytes, 25 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406d005f (indirect)
 *   0x1406d00b7 (indirect)
 *   0x1406d00ff (indirect)
 * structure: 15 ifs, 0 switches, 6 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1406cfff0(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i32 a3@r9 (likely))  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406cfff0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_1406cfff0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406cfff0_0) == 144, "");

struct s_1406cfff0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1406cfff0_33 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_1406cfff0_32 * */
    uint8_t _pad_0x68[8];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[32];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406cfff0_32) == 156, "");

struct s_1406cfff0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406cfff0_33) == 492, "");

// 0x1406cfff0 sub_1406cfff0 (346 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
int32_t sub_1406cfff0(struct s_1406cfff0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    struct s_1406cfff0_32 *v1;
    int32_t v2, v4;
    uint64_t v3;

    if (a1 == NULL) {
        return 1;
    }
    v1 = (struct s_1406cfff0_32 *)a1->f0x88_64;
    for (;;) {
        while (v1 != NULL) {
            if ((*(uint32_u *)(v1->f0x50_64 + 488) & 0x8000) == 0) goto continue_1406d0050;
            if (v1 == NULL) {
                return 1;
            }
            for (;;) {
                if ((int32_t)v1->f0x70_32 >= 1) {
                    v2 = 0;
                    do {
                        v3 = (int32_t)(v2 * v1->f0x74_32 + v1->f0x98_32);
                        if ((uint32_t)VCALL(v1, 86)(v1, a2 + v3, a3 == NULL ? 0 : v3 + (uint64_t)a3, a4) /* likely */ == 0) {
                            return 0;
                        }
                        v4 = v2 + 1;
                        v2 = v4;
                    } while (v2 < (int32_t)v1->f0x70_32);
                }
                v1 = (struct s_1406cfff0_32 *)v1->f0x60_64;
                if (a1 == NULL) goto L_b21;
                for (;;) {
                    while (v1 != NULL) {
                        if ((*(uint32_u *)(v1->f0x50_64 + 488) & 0x8000) != 0) goto L_b21;
                        v1 = (struct s_1406cfff0_32 *)v1->f0x60_64;
                    }
                    a1 = (struct s_1406cfff0_0 *)VCALL(a1, 82)(a1) /* likely */;
                    if (a1 == NULL) break;
                    v1 = (struct s_1406cfff0_32 *)a1->f0x88_64;
                }
            L_b21:
                if (v1 == NULL) {
                    return 1;
                }
            }
        continue_1406d0050:
            v1 = (struct s_1406cfff0_32 *)v1->f0x60_64;
        }
        a1 = (struct s_1406cfff0_0 *)VCALL(a1, 82)(a1) /* likely */;
        if (a1 == NULL) break;
        v1 = (struct s_1406cfff0_32 *)a1->f0x88_64;
    }
    return 1;
}
