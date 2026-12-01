/* class_1420251b0::vf12 @ 0x141624fd0
 * name: class_1420251b0::vf12 (vtable); C name class_1420251b0__vf12
 * 214 bytes, 7 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141625006 (indirect)
 *   0x14162502f sub_141613380
 *   0x141625041 sub_14165ad40
 *   0x141625051 sub_1413c5580
 *   0x141625064 (indirect)
 *   0x14162507b (indirect)
 *   0x14162508d (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142032438 g_142032438 arg
 * class: class_1420251b0 (slot 12, overrides _purecall; also inherited by 30 classes) [likely]
 * vtable slots:
 *   slot 12 of 0x1420251b0 vtable_1420251b0 [code]
 *   slot 12 of 0x1420275a8 vtable_1420275a8 [code]
 *   slot 12 of 0x142027fc0 vtable_142027fc0 [code]
 *   slot 12 of 0x142028248 vtable_142028248 [code]
 *   slot 12 of 0x142028c28 vtable_142028c28 [code]
 *   slot 12 of 0x142028e10 vtable_142028e10 [code]
 *   slot 12 of 0x142028ff8 vtable_142028ff8 [code]
 *   slot 12 of 0x14202a4c8 vtable_14202a4c8 [code]
 *   slot 12 of 0x14202fbb0 vtable_14202fbb0 [code]
 *   slot 12 of 0x142030200 vtable_142030200 [code]
 *   slot 12 of 0x1420304a0 vtable_1420304a0 [code]
 *   slot 12 of 0x142030568 vtable_142030568 [code]
 *   slot 12 of 0x142030f20 vtable_142030f20 [code]
 *   slot 12 of 0x1420320d0 vtable_1420320d0 [code]
 *   slot 12 of 0x1420321e8 vtable_1420321e8 [code]
 *   slot 12 of 0x142036c38 vtable_142036c38 [code]
 * interface:
 *   signature: void class_1420251b0__vf12(i64 a0@rcx, i64 a1@rdx, i32 a2@r8 (likely), i64 a3@r9 (likely), i8 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142028c28::vf9 at 0x14156152f, through class_142028c28::vf12 (vf12__purecall)
 */
struct class_1420251b0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_141624fd0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141624fd0_1) == 24, "");

struct s_141624fd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
    uint8_t _pad_0x88[64];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141624fd0_32) == 208, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141624fd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141624fd0_33) == 28, "");

// 0x141624fd0 class_1420251b0__vf12 (214 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void class_1420251b0__vf12(struct class_1420251b0 *this, struct s_141624fd0_1 *a2, uint32_t a3, void *a4, uint8_t a5)
{
    struct s_141624fd0_32 *v1;
    void *v2, *v6;
    struct s_141613380_2 *v3;
    struct s_141624fd0_33 *v4;
    uint32_t v5;
    uint8_t local_28[8];
    uint64_t local_20;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_141624fd0_32 *)this->f0x28_64;
    v2 = (void *)v1->f0xc8_64;
    v3 = (struct s_141613380_2 *)v1->f0x80_64;
    VCALL(v2, 12)(v2, a2) /* likely */;
    if ((a2->f0x0_32 & 0x1f) - 12 <= 3 && a2->f0x10_64 == 0) {
        sub_14165ad40(v3, sub_141613380(local_28, 1000, v3), &g_142032438);
        v4 = (struct s_141624fd0_33 *)local_20;
        v5 = v4->f0x18_32;
        v4->f0x18_32 = v5 - 1;
        if (v5 == 1) {
            sub_1413c5580(v4);
        }
    }
    if (*(uint8_t *)this->vt->vf20(this, shadow_0, a2) /* likely */ != 0) {
        v6 = (void *)a2->f0x10_64;
        VCALL(v6, 13)(v6, a5) /* likely */;
        this->vt->vf21(this, a2, a3, a4) /* likely */;
    }
    return;
}
