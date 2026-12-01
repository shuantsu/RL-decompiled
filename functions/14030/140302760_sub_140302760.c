/* sub_140302760 @ 0x140302760
 * 348 bytes, 28 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403027af (indirect)
 *   0x1403027f3 sub_1403ad9a0
 *   0x1403027ff sub_1403ae6f0
 *   0x140302824 _isnan (import)
 *   0x140302836 _finite (import)
 *   0x14030287f (indirect)
 * structure: 16 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 * interface:
 *   signature: void sub_140302760(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140302760_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140302760_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140302760_1) == 88, "");

struct s_140302760_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_140302760_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140302760_32) == 144, "");

struct s_140302760_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_140302760_34 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140302760_33 * */
    uint8_t _pad_0x68[48];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140302760_33) == 156, "");

struct s_140302760_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140302760_34) == 492, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140302760 sub_140302760 (348 bytes)
// likely: that there is no result (heuristic)
void sub_140302760(uint64_t a1, struct s_140302760_1 *a2)
{
    struct s_140302760_32 *v1;
    struct s_140302760_33 *v2;
    uint64_t v3, v4;

    v1 = (struct s_140302760_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140302760_33 *)v1->f0x88_64;
    for (;;) {
        while (v2 != NULL) {
            if ((*(uint32_u *)(v2->f0x50_64 + 488) & 0x100) == 0) goto continue_1403027a0;
            if (v2 == NULL) {
                return;
            }
            do {
                v3 = *(uint64_u *)&g_142471e78;
                if (v3 == 0) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v3 = *(uint64_u *)&g_142471e78;
                }
                if (v2->f0x40_64 == v3) break;
                v4 = (int32_t)v2->f0x98_32 + (uint64_t)a2;
                if ((uint32_t)_isnan(v_fconvert32to64x2((uint64_t)*(uint32_u *)v4)) /* likely */ != 0) {
                    *(uint32_u *)v4 = 0;
                } else if ((uint32_t)_finite(v_fconvert32to64x2((uint64_t)*(uint32_u *)v4)) /* likely */ == 0) {
                    *(uint32_u *)v4 = 0;
                }
                v2 = (struct s_140302760_33 *)v2->f0x60_64;
                if (v1 == NULL) continue;
                for (;;) {
                    while (v2 != NULL) {
                        if ((*(uint32_u *)(v2->f0x50_64 + 488) & 0x100) != 0) goto break_b24;
                        v2 = (struct s_140302760_33 *)v2->f0x60_64;
                    }
                    v1 = (struct s_140302760_32 *)VCALL(v1, 82)(v1) /* likely */;
                    if (v1 == NULL) break;
                    v2 = (struct s_140302760_33 *)v1->f0x88_64;
                }
            break_b24:;
            } while (v2 != NULL);
            return;
        continue_1403027a0:
            v2 = (struct s_140302760_33 *)v2->f0x60_64;
        }
        v1 = (struct s_140302760_32 *)VCALL(v1, 82)(v1) /* likely */;
        if (v1 == NULL) break;
        v2 = (struct s_140302760_33 *)v1->f0x88_64;
    }
    return;
}
