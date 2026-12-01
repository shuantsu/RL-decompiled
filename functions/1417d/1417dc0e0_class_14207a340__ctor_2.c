/* class_14207a340::class_14207a340 (2) @ 0x1417dc0e0
 * name: class_14207a340::class_14207a340 (2) (vtable); C name class_14207a340__ctor_2
 * 98 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417dc103 (indirect)
 *   0x1417dc11a (indirect)
 *   0x1417dc12d (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14207a340 g_14207a340 addr|stored
 *   0x14207c708 g_14207c708 stored
 *   0x1425578c8 g_1425578c8 read 8
 * constructor candidate of class_14207a340 [likely: installs]
 * interface:
 *   signature: void class_14207a340__ctor_2(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a340; /* likely: a class, its layout is in types.h */

struct s_1417dc0e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417dc0e0_32) == 40, "");

// 0x1417dc0e0 class_14207a340__ctor_2 (98 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void class_14207a340__ctor_2(struct class_14207a340 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v3;
    struct s_1417dc0e0_32 *v2;

    this->vt = (void *)&g_14207c708;
    v1 = *(ptr_u *)((void *)this + 16);
    VCALL(v1, 0)(v1, a2, a3, a4, 0xfffffffffffffffe) /* likely */;
    v2 = *(ptr_u *)&g_1425578c8;
    if (v2 != NULL) {
        v3 = (void *)VCALL(&v2->f0x20_64, 6)((void *)v2 + 32) /* likely */;
        VCALL(v3, 6)(v3, this, 1) /* likely */;
        this->vt = (void *)&g_14207a340;
        return;
    }
    __trap("bp");
}
