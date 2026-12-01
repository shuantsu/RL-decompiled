/* class_14201a758::vf1 @ 0x1414ee980
 * name: class_14201a758::vf1 (vtable); C name class_14201a758__vf1
 * 167 bytes, 10 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ee991 sub_1414d7030
 *   0x1414ee99f sub_1414d6ee0
 *   0x1414ee9b2 (indirect)
 *   0x1414ee9cf sub_14138f2a0
 *   0x1414ee9e2 (indirect)
 *   0x1414eea07 sub_14138f2a0
 *   0x1414eea19 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14201a758 (slot 1, overrides _purecall; also inherited by 37 classes) [likely]
 * vtable slots:
 *   slot 1 of 0x14201a758 vtable_14201a758 [code]
 *   slot 1 of 0x14201a848 vtable_14201a848 [code]
 *   slot 1 of 0x14201a978 vtable_14201a978 [code]
 *   slot 1 of 0x14201aaa8 vtable_14201aaa8 [code]
 *   slot 1 of 0x14201ab30 vtable_14201ab30 [code]
 *   slot 1 of 0x14201b850 vtable_14201b850 [code]
 *   slot 1 of 0x14201bb10 vtable_14201bb10 [code]
 *   slot 1 of 0x14201bb98 vtable_14201bb98 [code]
 *   slot 1 of 0x14201bd80 vtable_14201bd80 [code]
 *   slot 1 of 0x14201c028 vtable_14201c028 [code]
 *   slot 1 of 0x14201c7e0 vtable_14201c7e0 [code]
 *   slot 1 of 0x14201cea0 vtable_14201cea0 [code]
 *   slot 1 of 0x14201d110 vtable_14201d110 [code]
 *   slot 1 of 0x14201d338 vtable_14201d338 [code]
 *   slot 1 of 0x14201d3c0 vtable_14201d3c0 [code]
 *   slot 1 of 0x14201d5a8 vtable_14201d5a8 [code]
 * interface:
 *   signature: void class_14201a758__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a758; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x58_64 */

struct s_1414ee980_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1414ee980_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ee980_32) == 16, "");

struct s_1414ee980_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ee980_33) == 8, "");

// 0x1414ee980 class_14201a758__vf1 (167 bytes)
// likely: that there is no result (heuristic)
void class_14201a758__vf1(struct class_14201a758 *this)
{
    void *v1, *v2, *v8;
    struct s_1414ee980_32 *v3, *v6;
    struct s_1414ee980_33 *v4, *v5, *v7;

    sub_1414d7030((void *)this + 56);
    v1 = (void *)this->f0x58_64;
    if (v1 != NULL) {
        sub_1414d6ee0(v1);
        v2 = *(ptr_u *)&g_14251f348;
        VCALL(v2, 12)(v2, this->f0x58_64) /* likely */;
    }
    v3 = (struct s_1414ee980_32 *)this->f0x28_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1414ee980_33 *)v3->f0x8_64;
    if (v4 != NULL) {
        sub_14138f2a0(v4, 0, 0, 0);
        v5 = (struct s_1414ee980_33 *)v3->f0x8_64;
        VCALL(v5, 1)(v5, v3->f0x0_64, (void *)this + 32, 0) /* likely */;
        v3->f0x8_64 = 0;
    }
    v6 = (struct s_1414ee980_32 *)this->f0x28_64;
    if (v6 != NULL) {
        v7 = (struct s_1414ee980_33 *)v6->f0x8_64;
        if (v7 != NULL) {
            sub_14138f2a0(v7, 0, 0, 0);
        }
        v8 = *(ptr_u *)&g_14251f348;
        VCALL(v8, 12)(v8, v6) /* likely */;
    }
    return;
}
