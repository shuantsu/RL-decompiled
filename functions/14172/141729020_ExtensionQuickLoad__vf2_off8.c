/* ExtensionQuickLoad::vf2_off8 @ 0x141729020
 * name: ExtensionQuickLoad::vf2_off8 (vtable); C name ExtensionQuickLoad__vf2_off8
 * 346 bytes, 21 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141729038 GetCurrentThread (import)
 *   0x14172904b GetCurrentProcess (import)
 * tail calls:
 *   (through a pointer)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: ExtensionQuickLoad (slot 2 of its table at +0x8, overrides sub_1409c4c60)
 * vtable slots:
 *   slot 2 of 0x14206e890 ExtensionQuickLoad [msvc]
 * interface:
 *   signature: i64@rax ExtensionQuickLoad__vf2_off8(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct NxUserAllocator; /* likely: a class, its layout is in types.h */

struct s_141729020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141729020_32) == 24, "");

// 0x141729020 ExtensionQuickLoad__vf2_off8 (346 bytes)
// likely: the result (heuristic)
uint64_t ExtensionQuickLoad__vf2_off8(struct NxUserAllocator *this, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v7, v8, v10, v11, v13, v14, v15;
    void *v2, *v5, *v6, *v9, *v12;

    v1 = GetCurrentThread() /* likely */;
    if (*(uint64_u *)((void *)this + 128) != v1) {
        v2 = *(ptr_u *)((void *)this + 8);
        return VCALL(v2, 2)(v2, a2, a3) /* likely */;
    }
    v3 = GetCurrentProcess() /* likely */;
    if (*(uint64_u *)((void *)this + 136) != v3 || a3 == 289 || a3 - 129 < 4) {
        v2 = *(ptr_u *)((void *)this + 8);
        return VCALL(v2, 2)(v2, a2, a3) /* likely */;
    }
    if (*(uint8_t *)((void *)this + 32) != 0) {
        v4 = *(uint32_u *)((void *)this + 24) - 1;
        a2 = (a2 + v4) & ~v4;
        if (a3 == 1 || a3 - 260 < 5 || a3 == 301) {
            v5 = (void *)this + 40;
            *(uint32_u *)v5 = *(uint32_u *)v5 + (uint32_t)a2;
        } else {
            v6 = (void *)this + 36;
            *(uint32_u *)v6 = *(uint32_u *)v6 + (uint32_t)a2;
        }
    }
    if (*(uint8_t *)((void *)this + 33) == 0) {
        v2 = *(ptr_u *)((void *)this + 8);
        return VCALL(v2, 2)(v2, a2, a3) /* likely */;
    }
    v7 = *(uint32_u *)((void *)this + 24) - 1;
    v8 = (v7 + a2) & ~v7;
    if (a3 == 1 || a3 - 260 < 5 || a3 == 301) {
        v9 = (void *)this + 64;
        v10 = *(uint64_u *)v9;
        v11 = v10 + v8;
        if (v11 <= *(uint64_u *)((void *)this + 72)) {
            *(uint64_u *)v9 = v11;
            return v10;
        }
        return 0;
    }
    v12 = (void *)this + 88;
    v13 = *(uint64_u *)v12;
    v14 = v13 + v8;
    if (v14 <= *(uint64_u *)((void *)this + 96)) {
        *(uint64_u *)v12 = v14;
        v15 = *(uint64_u *)((void *)this + 112) + 16;
        *(uint64_u *)v15 = *(uint64_u *)v15 + 1;
        return v13;
    }
    return 0;
}
