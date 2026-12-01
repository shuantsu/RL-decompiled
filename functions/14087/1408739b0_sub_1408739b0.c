/* sub_1408739b0 @ 0x1408739b0
 * 184 bytes, 14 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408739bd sub_14094bd10
 *   0x1408739e4 sub_1405b75e0
 *   0x1408739f0 sub_1405bb330
 *   0x140873a3a sub_1403a9c70
 *   0x140873a4b (indirect)
 * structure: 7 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7c98 g_1424f7c98 read|write 8
 *   0x1424fc4c8 g_1424fc4c8 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1408739b0()  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14094bd10_0; /* likely: accessed elsewhere (types.h) */

struct s_1408739b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1408739b0_33 * */
    uint8_t _pad_0x58[576];
    uint64_t f0x298_64; /* struct s_1408739b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408739b0_32) == 672, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408739b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408739b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408739b0_33) == 136, "");

// 0x1408739b0 sub_1408739b0 (184 bytes)
// likely: that there is no result (heuristic)
void sub_1408739b0(void)
{
    struct s_1408739b0_32 *v1;
    void *v2;
    struct s_1408739b0_33 *v3;
    uint64_t v4;

    v1 = (struct s_1408739b0_32 *)sub_14094bd10(*(uint64_u *)&g_1424ffc98);
    if (v1 == NULL) {
        return;
    }
    do {
        if (*(uint64_u *)&g_1424f7c98 == 0) {
            *(uint64_u *)&g_1424f7c98 = sub_1405b75e0(u"Engine");
            sub_1405bb330();
        }
        v2 = *(ptr_u *)&g_1424f7c98;
        if (v2 != NULL) {
            v3 = (struct s_1408739b0_33 *)v1->f0x50_64;
            if (v3 == NULL) goto continue_b11;
            while (v3 != v2) {
                v3 = (struct s_1408739b0_33 *)v3->f0x80_64;
                if (v3 == NULL) goto continue_b11;
            }
        }
        v4 = *(uint64_u *)(v1->f0x0_64 + 536);
        ((fn_t)v4)(v1, sub_1403a9c70(v1, *(uint64_u *)&g_1424fc4c8, 0), 0, 0) /* likely */;
    continue_b11:
        v1 = (struct s_1408739b0_32 *)v1->f0x298_64;
    } while (v1 != NULL);
    return;
}
