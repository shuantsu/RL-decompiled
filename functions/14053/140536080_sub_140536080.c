/* sub_140536080 @ 0x140536080
 * 322 bytes, 16 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140536090 (indirect)
 *   0x1405360ba sub_1405017c0
 *   0x1405360c6 sub_140505ab0
 *   0x1405360f9 sub_140506a70
 *   0x140536126 sub_1405017c0
 *   0x140536132 sub_140505ab0
 *   0x140536147 sub_1403ada40
 *   0x140536175 sub_1403b9410
 *   0x14053618d (indirect)
 *   0x1405361a2 (indirect)
 * structure: 9 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f5df8 g_1424f5df8 read|write 8
 * interface:
 *   signature: i64@rax sub_140536080(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140536080_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140536080_0) == 8, "");

struct s_140536080_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140536080_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140536080_16) == 88, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140536080_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140536080_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140536080_32) == 136, "");

// 0x140536080 sub_140536080 (322 bytes)
// likely: the result; parameter a2 (heuristic)
void *sub_140536080(struct s_140536080_0 *a1, uint32_t a2)
{
    struct s_140536080_16 *v1;
    struct s_1403b9410_0 *v2;
    struct s_140536080_32 *v3;
    struct s_140536080_0 *v4;
    void *v5;

    v1 = (struct s_140536080_16 *)VCALL(a1, 168)(a1) /* likely */;
    if (v1 == NULL) {
        return (void *)v1;
    }
    v2 = *(ptr_u *)&g_1424f5df8;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424f5df8 = sub_1405017c0(u"Engine");
        sub_140505ab0();
        v2 = *(ptr_u *)&g_1424f5df8;
        if (v2 == NULL) goto L_b7;
    }
    v3 = (struct s_140536080_32 *)v1->f0x50_64;
    if (v3 != NULL) {
        while ((void *)v3 != v2) {
            v3 = (struct s_140536080_32 *)v3->f0x80_64;
            if (v3 == NULL) goto L_b9;
        }
    L_b7:
        if ((uint32_t)sub_140506a70(v1) != 0) {
            return (void *)v1;
        }
        v2 = *(ptr_u *)&g_1424f5df8;
    }
L_b9:
    if (v2 == NULL) {
        *(uint64_u *)&g_1424f5df8 = sub_1405017c0(u"Engine");
        sub_140505ab0();
        v2 = *(ptr_u *)&g_1424f5df8;
    }
    if ((uint64_t)a1 != 0xffffffffffffffff) {
        v4 = a1;
    } else {
        v4 = (struct s_140536080_0 *)sub_1403ada40();
    }
    v5 = (void *)sub_1403b9410(v2, v4, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    VCALL(v5, 127)(v5, v1) /* likely */;
    VCALL(a1, 170)(a1, a2, v5) /* likely */;
    return v5;
}
