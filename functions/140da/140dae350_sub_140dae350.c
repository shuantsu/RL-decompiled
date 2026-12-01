/* sub_140dae350 @ 0x140dae350
 * 293 bytes, 21 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dae387 sub_14015ce30
 *   0x140dae398 sub_1417096b8
 *   0x140dae3aa sub_14054f0e0
 *   0x140dae3bd (indirect)
 *   0x140dae3c9 sub_14054f0e0
 *   0x140dae3dc (indirect)
 *   0x140dae3eb sub_140dbcfe0
 *   0x140dae40b (indirect)
 *   0x140dae424 (indirect)
 *   0x140dae433 sub_140324820
 *   0x140dae44e (indirect)
 *   0x140dae467 (indirect)
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f69b0 g_1424f69b0 read|write 4
 * class: class_141e3f268 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140dae350(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xa8_64, f0x350_64, f0x3e0_64, f0x3e8_64, f0x400_64 */

struct s_140dae350_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dae350_32) == 24, "");

struct s_140dae350_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140dae350_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dae350_33) == 16, "");

struct s_140dae350_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140dae350_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dae350_34) == 16, "");

// 0x140dae350 sub_140dae350 (293 bytes)
// likely: that there is no result (heuristic)
void sub_140dae350(struct class_141e3f268 *this)
{
    struct s_140dae350_32 *v1;
    struct s_140dae350_33 *v2;
    void *v3, *v5, *v6, *v7, *v9, *v10;
    struct s_140dae350_34 *v4;
    uint64_t v8;

    if (*(uint32_u *)&g_1424f69b0 == 0) {
        return;
    }
    v1 = (struct s_140dae350_32 *)this->f0x400_64;
    if (v1 != NULL) {
        if (v1->f0x10_64 != 0) {
            sub_14015ce30();
            v1->f0x10_64 = 0;
        }
        sub_14038f780();
    }
    this->f0x400_64 = 0;
    *(uint32_u *)&g_1424f69b0 = 0;
    v2 = *(ptr_u *)sub_14054f0e0();
    while (v2 != NULL) {
        v3 = (void *)v2->f0x0_64;
        VCALL(v3, 5)(v3) /* likely */;
        v2 = (struct s_140dae350_33 *)v2->f0x8_64;
    }
    v4 = *(ptr_u *)sub_14054f0e0();
    while (v4 != NULL) {
        v5 = (void *)v4->f0x0_64;
        VCALL(v5, 3)(v5) /* likely */;
        v4 = (struct s_140dae350_34 *)v4->f0x8_64;
    }
    sub_140dbcfe0(this);
    v6 = (void *)this->f0x3e0_64;
    if (v6 != NULL) {
        this->f0x3e0_64 = 0;
        VCALL(v6, 2)(v6) /* likely */;
    }
    v7 = (void *)this->f0x3e8_64;
    if (v7 != NULL) {
        this->f0x3e8_64 = 0;
        VCALL(v7, 2)(v7) /* likely */;
    }
    v8 = this->f0x350_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    v9 = (void *)this->f0xa8_64;
    if (v9 != NULL) {
        this->f0xa8_64 = 0;
        VCALL(v9, 2)(v9) /* likely */;
    }
    v10 = (void *)this->f0xa0_64;
    if (v10 != NULL) {
        this->f0xa0_64 = 0;
        VCALL(v10, 2)(v10) /* likely */;
    }
    return;
}
