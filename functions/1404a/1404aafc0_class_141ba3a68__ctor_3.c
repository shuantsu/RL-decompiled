/* class_141ba3a68::class_141ba3a68 (3) @ 0x1404aafc0
 * name: class_141ba3a68::class_141ba3a68 (3) (vtable); C name class_141ba3a68__ctor_3
 * 164 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404aafe9 sub_140324820
 *   0x1404aaffa sub_1402d3ad0
 *   0x1404ab043 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ba3a68 g_141ba3a68 stored
 *   0x141bab178 g_141bab178 stored
 *   0x141bab1b0 g_141bab1b0 stored
 * constructor candidate of class_141ba3a68 [likely: installs]
 * interface:
 *   signature: void class_141ba3a68__ctor_3(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba3a68; /* likely: a class, its layout is in types.h */

struct s_1404aafc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404aafc0_32) == 8, "");

// 0x1404aafc0 class_141ba3a68__ctor_3 (164 bytes)
// likely: that there is no result (heuristic)
void class_141ba3a68__ctor_3(struct class_141ba3a68 *this, uint8_t a2)
{
    void *v1;
    uint64_t v2;

    *(uint32_u *)((void *)this - 24) = 0;
    v1 = (void *)this - 32;
    v2 = *(uint64_u *)v1;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)v1 = 0;
    }
    sub_1402d3ad0((void *)this - 96);
    *(ptr_u *)((void *)this - 184) = (void *)&g_141bab178;
    *(ptr_u *)((void *)this + *(int32_u *)(*(uint64_u *)((void *)this - 176) + 4) - 176) = (void *)&g_141bab1b0;
    this->vt = (void *)&g_141ba3a68;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return;
}
