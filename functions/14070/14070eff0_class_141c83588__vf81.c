/* class_141c83588::vf81 @ 0x14070eff0
 * name: class_141c83588::vf81 (vtable); C name class_141c83588__vf81
 * 262 bytes, 17 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14070f003 (indirect)
 *   0x14070f018 (indirect)
 *   0x14070f03d sub_1405b6500
 *   0x14070f049 sub_1405ba910
 *   0x14070f08b sub_1405b6500
 *   0x14070f097 sub_1405ba910
 * structure: 13 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7dd8 g_1424f7dd8 read|write 8
 * class: class_141c83588 (slot 81, overrides class_141c832e8::vf81) [likely]
 * vtable slots:
 *   slot 81 of 0x141c83588 vtable_141c83588 [code]
 * interface:
 *   signature: i32@rax class_141c83588__vf81(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c83588; /* likely: a class, its layout is in types.h */

struct s_14070eff0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14070eff0_33 * */
    uint8_t _pad_0x58[552];
    uint64_t f0x280_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070eff0_1) == 648, "");

struct s_14070eff0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14070eff0_34 * */
    uint8_t _pad_0x58[552];
    uint64_t f0x280_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070eff0_32) == 648, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14070eff0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14070eff0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070eff0_33) == 136, "");

struct s_14070eff0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14070eff0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070eff0_34) == 136, "");

// 0x14070eff0 class_141c83588__vf81 (262 bytes)
// likely: the result (heuristic)
int32_t class_141c83588__vf81(struct class_141c83588 *this, struct s_14070eff0_1 *a2)
{
    struct s_14070eff0_32 *v1;
    void *v2;
    struct s_14070eff0_33 *v3;
    struct s_14070eff0_34 *v4;

    if (this->vt->vf78(this) /* likely */ == (uint64_t)a2) {
        return 1;
    }
    v1 = (struct s_14070eff0_32 *)this->vt->vf78(this) /* likely */;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1424f7dd8;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424f7dd8 = sub_1405b6500(u"Engine");
        sub_1405ba910();
        v2 = *(ptr_u *)&g_1424f7dd8;
        if (v2 == NULL) goto L_b8;
    }
    v3 = (struct s_14070eff0_33 *)a2->f0x50_64;
    if (v3 != NULL) {
        while (v3 != v2) {
            v3 = (struct s_14070eff0_33 *)v3->f0x80_64;
            if (v3 == NULL) goto L_b9;
        }
    L_b8:
        if ((uint64_t)v1 == a2->f0x280_64) {
            return 1;
        }
    }
L_b9:
    if (v2 == NULL) {
        *(uint64_u *)&g_1424f7dd8 = sub_1405b6500(u"Engine");
        sub_1405ba910();
        v2 = *(ptr_u *)&g_1424f7dd8;
        if (v2 == NULL) {
            return (uint64_t)a2 == v1->f0x280_64;
        }
    }
    v4 = (struct s_14070eff0_34 *)v1->f0x50_64;
    while (v4 != NULL) {
        if (v4 == v2) {
            return (uint64_t)a2 == v1->f0x280_64;
        }
        v4 = (struct s_14070eff0_34 *)v4->f0x80_64;
    }
    return 0;
}
