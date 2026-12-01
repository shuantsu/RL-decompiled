/* sub_14031fa40 @ 0x14031fa40
 * 243 bytes, 7 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14031fa72 sub_140ddc960
 *   0x14031fa89 (indirect)
 *   0x14031fab0 (indirect)
 *   0x14031faff (indirect)
 *   0x14031fb11 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e90 g_1423b8e90 read 8
 *   0x1423c1740 g_1423c1740 read 8
 * class: class_141b56160 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14031fa40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14031fa40_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031fa40_1) == 28, "");

struct class_141b56160; /* likely: a class, its layout is in types.h; fields used here: f0x118_64 */

struct class_141b6a340; /* likely: a class, its layout is in types.h */

// 0x14031fa40 sub_14031fa40 (243 bytes)
// likely: that there is no result (heuristic)
void sub_14031fa40(struct class_141b56160 *this, struct s_14031fa40_1 *a2, uint64_t a3)
{
    uint32_t v1;
    void *v2, *v3, *v5;
    struct class_141b6a340 *v4;

    v1 = a2->f0x8_32 - a2->f0x0_32;
    v2 = *(ptr_u *)&g_1423b8e90;
    if (v2 == NULL) {
        sub_140ddc960();
        v2 = *(ptr_u *)&g_1423b8e90;
    }
    a2->f0x10_64 = VCALL(v2, 2)(v2, v1, 8) /* likely */;
    a2->f0x18_32 = a2->f0x18_32 + 1;
    v3 = (void *)this->f0x118_64;
    if (v3 == NULL) {
        v4 = *(ptr_u *)&g_1423c1740;
        v3 = (void *)v4->vt->vf1(v4, 0) /* likely */;
    }
    VCALL(v3, 2)(v3, (void *)this + 144, a2->f0x0_64, v1, a2->f0x10_64, (void *)a2 + 24, 3, a3 != 0, a3 == 0 ? 0 : a3 + 28) /* likely */;
    v5 = (void *)this->f0x118_64;
    if (v5 != NULL) {
        VCALL(v5, 21)(v5) /* likely */;
    }
    return;
}
