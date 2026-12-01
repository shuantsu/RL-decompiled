/* ExtensionQuickLoad::vf3_off8 @ 0x141728f70
 * name: ExtensionQuickLoad::vf3_off8 (vtable); C name ExtensionQuickLoad__vf3_off8
 * 169 bytes, 9 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141728f80 GetCurrentThread (import)
 *   0x141728f8f GetCurrentProcess (import)
 * tail calls:
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: ExtensionQuickLoad (slot 3 of its table at +0x8, overrides _purecall)
 * vtable slots:
 *   slot 3 of 0x14206e890 ExtensionQuickLoad [msvc]
 * interface:
 *   signature: i64@rax ExtensionQuickLoad__vf3_off8(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct NxUserAllocator; /* likely: a class, its layout is in types.h */

struct s_141728f70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141728f70_32) == 24, "");

// 0x141728f70 ExtensionQuickLoad__vf3_off8 (169 bytes)
// likely: the result (heuristic)
uint64_t ExtensionQuickLoad__vf3_off8(struct NxUserAllocator *this, uint64_t a2)
{
    uint64_t v1, v3, v4, v7, v8, v9, v10;
    void *v2, *v5, *v6;

    v1 = GetCurrentThread() /* likely */;
    if (*(uint64_u *)((void *)this + 128) != v1) {
        v2 = *(ptr_u *)((void *)this + 8);
        return VCALL(v2, 3)(v2, a2) /* likely */;
    }
    v3 = GetCurrentProcess() /* likely */;
    if (*(uint64_u *)((void *)this + 136) != v3) {
        v2 = *(ptr_u *)((void *)this + 8);
        return VCALL(v2, 3)(v2, a2) /* likely */;
    }
    if (*(uint8_t *)((void *)this + 32) != 0) {
        v4 = *(uint32_u *)((void *)this + 24) - 1;
        a2 = (a2 + v4) & ~v4;
        v5 = (void *)this + 36;
        *(uint32_u *)v5 = *(uint32_u *)v5 + (uint32_t)a2;
    }
    if (*(uint8_t *)((void *)this + 33) != 0) {
        v6 = (void *)this + 88;
        v7 = *(uint64_u *)v6;
        v8 = *(uint32_u *)((void *)this + 24) - 1;
        v9 = (~v8 & (v8 + a2)) + v7;
        if (v9 <= *(uint64_u *)((void *)this + 96)) {
            *(uint64_u *)v6 = v9;
            v10 = *(uint64_u *)((void *)this + 112) + 16;
            *(uint64_u *)v10 = *(uint64_u *)v10 + 1;
            return v7;
        }
        return 0;
    }
    v2 = *(ptr_u *)((void *)this + 8);
    return VCALL(v2, 3)(v2, a2) /* likely */;
}
