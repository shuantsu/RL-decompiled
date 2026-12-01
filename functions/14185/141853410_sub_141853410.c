/* sub_141853410 @ 0x141853410
 * 184 bytes, 7 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14185344d (indirect)
 *   0x14185345f (indirect)
 *   0x141853478 (indirect)
 *   0x14185348a (indirect)
 *   0x1418534a3 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14208c238 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141853410(i64 a0@rcx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14208c238; /* likely: a class, its layout is in types.h */

struct s_141853410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141853410_32) == 40, "");

struct s_141853410_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141853410_33) == 40, "");

struct s_141853410_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141853410_34) == 40, "");

// 0x141853410 sub_141853410 (184 bytes)
// likely: that there is no result; parameter this (heuristic)
void sub_141853410(struct class_14208c238 *this)
{
    struct s_141853410_32 *v1;
    uint64_t v2;
    void *v3, *v5, *v7;
    struct s_141853410_33 *v4;
    struct s_141853410_34 *v6;

    v1 = *(ptr_u *)&g_1425578c8;
    v2 = this == NULL ? 0 : (uint64_t)this + 24;
    if (v1 == NULL) {
        __trap("bp");
    }
    v3 = (void *)VCALL(&v1->f0x20_64, 6)((void *)v1 + 32, 0) /* likely */;
    VCALL(v3, 6)(v3, v2 - 1, 8) /* likely */;
    v4 = *(ptr_u *)&g_1425578c8;
    if (v4 == NULL) {
        __trap("bp");
    }
    v5 = (void *)VCALL(&v4->f0x20_64, 6)((void *)v4 + 32) /* likely */;
    VCALL(v5, 6)(v5, v2 - 2, 8) /* likely */;
    v6 = *(ptr_u *)&g_1425578c8;
    if (v6 != NULL) {
        v7 = (void *)VCALL(&v6->f0x20_64, 6)((void *)v6 + 32) /* likely */;
        VCALL(v7, 6)(v7, v2 - 3, 8) /* likely */; return;
    }
    __trap("bp");
}
