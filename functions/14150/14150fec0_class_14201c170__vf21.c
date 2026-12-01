/* class_14201c170::vf21 @ 0x14150fec0
 * name: class_14201c170::vf21 (vtable); C name class_14201c170__vf21
 * 140 bytes, 7 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150ff21 (indirect)
 * tail calls:
 *   sub_1414e1170
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201c170 (slot 21, introduced)
 * vtable slots:
 *   slot 21 of 0x14201c170 vtable_14201c170 [code]
 * interface:
 *   signature: void class_14201c170__vf21(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c170; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_1414e1170_2; /* likely: accessed elsewhere (types.h) */

struct s_1414e1170_1; /* likely: accessed elsewhere (types.h) */

struct s_14150fec0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150fec0_32) == 104, "");

struct s_14150fec0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150fec0_33) == 110, "");

struct s_1414e1170_0; /* likely: accessed elsewhere (types.h) */

// 0x14150fec0 class_14201c170__vf21 (140 bytes)
// likely: that there is no result (heuristic)
void class_14201c170__vf21(struct class_14201c170 *this, struct s_1414e1170_1 *a2, struct s_1414e1170_2 *a3, uint32_t a4)
{
    struct s_14150fec0_32 *v1;
    uint64_t v2, v6;
    struct s_14150fec0_33 *v3;
    void *v4, *v5;
    uint32_t v7;

    v1 = (struct s_14150fec0_32 *)this->f0x10_64;
    v2 = v1->f0x60_64;
    if (v2 == 0) {
        v3 = NULL;
        v4 = (void *)v3 + ((uint64_t)v3->f0x6d_8 << 2);
        sub_1414e1170(VCALL(v4, 30)(v4) /* likely */, a2, a3, a4); return;
    }
    v5 = (void *)v1->f0x58_64;
    v6 = 0;
    v7 = 0;
    for (;;) {
        if (*(uint32_u *)(v5 + (v6 << 4)) == 0) break;
        v6 = v7 + 1;
        if (v6 >= v2) {
            v3 = NULL;
            v4 = (void *)v3 + ((uint64_t)v3->f0x6d_8 << 2);
            sub_1414e1170(VCALL(v4, 30)(v4) /* likely */, a2, a3, a4); return;
        }
        v7 = v6;
    }
    v3 = *(ptr_u *)(v5 + ((uint64_t)v7 << 4) + 8);
    v4 = (void *)v3 + ((uint64_t)v3->f0x6d_8 << 2);
    sub_1414e1170(VCALL(v4, 30)(v4) /* likely */, a2, a3, a4); return;
}
