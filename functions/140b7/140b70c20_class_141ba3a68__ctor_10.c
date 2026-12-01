/* class_141ba3a68::class_141ba3a68 (10) @ 0x140b70c20
 * name: class_141ba3a68::class_141ba3a68 (10) (vtable); C name class_141ba3a68__ctor_10
 * 154 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b70c45 sub_140324820
 *   0x140b70c7d sub_1404a9b30
 *   0x140b70c9e sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ba3a68 g_141ba3a68 stored
 *   0x141bab178 g_141bab178 stored
 *   0x141bab1b0 g_141bab1b0 stored
 * constructor candidate of class_141ba3a68 [likely: installs]
 * interface:
 *   signature: i64@rax class_141ba3a68__ctor_10(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba3a68; /* likely: a class, its layout is in types.h */

struct s_140b70c20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b70c20_32) == 8, "");

// 0x140b70c20 class_141ba3a68__ctor_10 (154 bytes)
// likely: the result (heuristic)
void *class_141ba3a68__ctor_10(struct class_141ba3a68 *this, uint8_t a2)
{
    void *v1, *v3;
    uint64_t v2;

    *(uint64_u *)((void *)this - 16) = 0;
    v1 = (void *)this - 24;
    v2 = *(uint64_u *)v1;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)v1 = 0;
    }
    v3 = (void *)this - 176;
    *(ptr_u *)v3 = (void *)&g_141bab178;
    *(ptr_u *)((void *)this + *(int32_u *)(*(uint64_u *)((void *)this - 168) + 4) - 168) = (void *)&g_141bab1b0;
    sub_1404a9b30(v3);
    this->vt = (void *)&g_141ba3a68;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return (void *)this - 344;
}
