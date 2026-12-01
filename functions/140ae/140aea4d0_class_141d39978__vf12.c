/* class_141d39978::vf12 @ 0x140aea4d0
 * name: class_141d39978::vf12 (vtable); C name class_141d39978__vf12
 * 189 bytes, 10 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aea508 sub_140b4b6b0
 *   0x140aea514 sub_140b4f300
 *   0x140aea561 (indirect)
 *   0x140aea577 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1425094a0 g_1425094a0 read|write 8
 * class: class_141d39978 (slot 12, overrides class_141d30380::vf12) [likely]
 * vtable slots:
 *   slot 12 of 0x141d39978 vtable_141d39978 [code]
 * interface:
 *   signature: void class_141d39978__vf12(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d30380::vf7 at 0x140acd5b1, through class_141d30380::vf12
 * virtual caller (likely): class_141d39798::vf7 at 0x140aea3b2, through class_141d39798::vf12
 */
struct s_140aea4d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140aea4d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aea4d0_2) == 136, "");

struct class_141d39978; /* likely: a class, its layout is in types.h; fields used here: f0x28_32 */

struct s_140aea4d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140aea4d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aea4d0_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140aea4d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140aea4d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aea4d0_33) == 136, "");

// 0x140aea4d0 class_141d39978__vf12 (189 bytes)
// likely: that there is no result (heuristic)
void class_141d39978__vf12(struct class_141d39978 *this, uint128_t a2, struct s_140aea4d0_2 *a3)
{
    struct s_140aea4d0_32 *v1;
    void *v2;
    struct s_140aea4d0_33 *v3;

    v1 = (struct s_140aea4d0_32 *)a3->f0x80_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)&g_1425094a0;
    if (v2 == NULL) {
        *(uint64_u *)&g_1425094a0 = sub_140b4b6b0(u"Engine");
        sub_140b4f300();
        v2 = *(ptr_u *)&g_1425094a0;
        if (v2 == NULL) goto L_b8;
    }
    v3 = (struct s_140aea4d0_33 *)v1->f0x50_64;
    if (v3 == NULL) {
        return;
    }
    while (v3 != v2) {
        v3 = (struct s_140aea4d0_33 *)v3->f0x80_64;
        if (v3 == NULL) {
            return;
        }
    }
L_b8:
    VCALL(v1, 79)(v1, this, this->f0x28_32, a2) /* likely */;
    VCALL(v1, 110)(v1, this, this->f0x28_32, a2) /* likely */;
    return;
}
