/* ExtensionQuickLoad::vf1_off8 @ 0x1417292d0
 * name: ExtensionQuickLoad::vf1_off8 (vtable); C name ExtensionQuickLoad__vf1_off8
 * 183 bytes, 10 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417292f0 GetCurrentThread (import)
 *   0x1417292ff GetCurrentProcess (import)
 *   0x14172936f (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: ExtensionQuickLoad (slot 1 of its table at +0x8, overrides _purecall)
 * vtable slots:
 *   slot 1 of 0x14206e890 ExtensionQuickLoad [msvc]
 * interface:
 *   signature: i64@rax ExtensionQuickLoad__vf1_off8(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i32 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct NxUserAllocator; /* likely: a class, its layout is in types.h */

struct s_1417292d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417292d0_32) == 24, "");

// 0x1417292d0 ExtensionQuickLoad__vf1_off8 (183 bytes)
// likely: the result; parameter a3, a4 (heuristic)
uint64_t ExtensionQuickLoad__vf1_off8(struct NxUserAllocator *this, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v3, v4, v5, v8, v9, v10;
    void *v2, *v6, *v7;

    v1 = GetCurrentThread() /* likely */;
    if (*(uint64_u *)((void *)this + 128) != v1) {
        v2 = *(ptr_u *)((void *)this + 8);
        v3 = VCALL(v2, 1)(v2, a2, a3, a4) /* likely */;
        return v3;
    }
    v4 = GetCurrentProcess() /* likely */;
    if (*(uint64_u *)((void *)this + 136) != v4) {
        v2 = *(ptr_u *)((void *)this + 8);
        v3 = VCALL(v2, 1)(v2, a2, a3, a4) /* likely */;
        return v3;
    }
    if (*(uint8_t *)((void *)this + 32) != 0) {
        v5 = *(uint32_u *)((void *)this + 24) - 1;
        a2 = (a2 + v5) & ~v5;
        v6 = (void *)this + 36;
        *(uint32_u *)v6 = *(uint32_u *)v6 + (uint32_t)a2;
    }
    if (*(uint8_t *)((void *)this + 33) != 0) {
        v7 = (void *)this + 88;
        v3 = *(uint64_u *)v7;
        v8 = *(uint32_u *)((void *)this + 24) - 1;
        v9 = (~v8 & (v8 + a2)) + v3;
        if (v9 <= *(uint64_u *)((void *)this + 96)) {
            *(uint64_u *)v7 = v9;
            v10 = *(uint64_u *)((void *)this + 112) + 16;
            *(uint64_u *)v10 = *(uint64_u *)v10 + 1;
            return v3;
        }
        return 0;
    }
    v2 = *(ptr_u *)((void *)this + 8);
    v3 = VCALL(v2, 1)(v2, a2, a3, a4) /* likely */;
    return v3;
}
