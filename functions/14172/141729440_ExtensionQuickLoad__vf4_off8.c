/* ExtensionQuickLoad::vf4_off8 @ 0x141729440
 * name: ExtensionQuickLoad::vf4_off8 (vtable); C name ExtensionQuickLoad__vf4_off8
 * 318 bytes, 9 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141729458 GetCurrentThread (import)
 *   0x14172946b GetCurrentProcess (import)
 *   0x14172949c (indirect)
 *   0x1417294a8 (indirect)
 *   0x1417294cc (indirect)
 *   0x1417294ee (indirect)
 *   0x1417294fa (indirect)
 *   0x14172951f (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206e9c0 "..\\..\\src\\ExtensionQuickLoad.cpp"
 *   0x14206eb20 "Reallocation during memory tracking.  Will cause over-alloca..."
 *   0x14206eb78 "Reallocation during acceleration.  Over-allocating."
 * class: ExtensionQuickLoad (slot 4 of its table at +0x8, overrides _purecall)
 * vtable slots:
 *   slot 4 of 0x14206e890 ExtensionQuickLoad [msvc]
 * interface:
 *   signature: i64@rax ExtensionQuickLoad__vf4_off8(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct NxUserAllocator; /* likely: a class, its layout is in types.h */

struct s_141729440_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141729440_32) == 24, "");

// 0x141729440 ExtensionQuickLoad__vf4_off8 (318 bytes)
// likely: the result (heuristic)
uint64_t ExtensionQuickLoad__vf4_off8(struct NxUserAllocator *this, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3, v4, v9, v14, v15, v16;
    void *v2, *v5, *v6, *v7, *v8, *v10, *v11, *v12, *v13;

    v1 = GetCurrentThread() /* likely */;
    if (*(uint64_u *)((void *)this + 128) != v1) {
        v2 = *(ptr_u *)((void *)this + 8);
        return VCALL(v2, 4)(v2, a2, a3) /* likely */;
    }
    v3 = GetCurrentProcess() /* likely */;
    if (*(uint64_u *)((void *)this + 136) != v3) {
        v2 = *(ptr_u *)((void *)this + 8);
        return VCALL(v2, 4)(v2, a2, a3) /* likely */;
    }
    if (*(uint8_t *)((void *)this + 32) != 0) {
        v4 = *(uint32_u *)((void *)this + 24) - 1;
        a3 = (a3 + v4) & ~v4;
        v5 = *(ptr_u *)((void *)this + 16);
        v6 = (void *)this + 36;
        *(uint32_u *)v6 = *(uint32_u *)v6 + (uint32_t)a3;
        v7 = (void *)VCALL(v5, 34)(v5) /* likely */;
        v8 = (void *)VCALL(v7, 2)(v7) /* likely */;
        VCALL(v8, 0)(v8, 206, "Reallocation during memory tracking.  Will cause over-allocation in accelerated mode.", "..\\..\\src\\ExtensionQuickLoad.cpp", 1086) /* likely */;
    }
    if (*(uint8_t *)((void *)this + 33) != 0) {
        v9 = *(uint32_u *)((void *)this + 24) - 1;
        v10 = *(ptr_u *)((void *)this + 16);
        v11 = (void *)VCALL(v10, 34)(v10) /* likely */;
        v12 = (void *)VCALL(v11, 2)(v11) /* likely */;
        VCALL(v12, 0)(v12, 206, "Reallocation during acceleration.  Over-allocating.", "..\\..\\src\\ExtensionQuickLoad.cpp", 1093) /* likely */;
        v13 = (void *)this + 88;
        v14 = *(uint64_u *)v13;
        v15 = v14 + ((a3 + v9) & ~v9);
        if (v15 <= *(uint64_u *)((void *)this + 96)) {
            *(uint64_u *)v13 = v15;
            v16 = *(uint64_u *)((void *)this + 112) + 16;
            *(uint64_u *)v16 = *(uint64_u *)v16 + 1;
            return v14;
        }
        return 0;
    }
    v2 = *(ptr_u *)((void *)this + 8);
    return VCALL(v2, 4)(v2, a2, a3) /* likely */;
}
