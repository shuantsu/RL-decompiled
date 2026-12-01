/* ExtensionQuickLoad::vf0_off8 @ 0x141729180
 * name: ExtensionQuickLoad::vf0_off8 (vtable); C name ExtensionQuickLoad__vf0_off8
 * 332 bytes, 22 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417291a6 GetCurrentThread (import)
 *   0x1417291bd GetCurrentProcess (import)
 *   0x1417292ae (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: ExtensionQuickLoad (slot 0 of its table at +0x8, overrides sub_140278a20)
 * vtable slots:
 *   slot 0 of 0x14206e890 ExtensionQuickLoad [msvc]
 * interface:
 *   signature: i64@rax ExtensionQuickLoad__vf0_off8(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i32 a3@r9 (likely), i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct NxUserAllocator; /* likely: a class, its layout is in types.h */

struct s_141729180_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141729180_32) == 24, "");

// 0x141729180 ExtensionQuickLoad__vf0_off8 (332 bytes)
// likely: the result; parameter a3, a4 (heuristic)
uint64_t ExtensionQuickLoad__vf0_off8(struct NxUserAllocator *this, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v3, v4, v5, v8, v9, v11, v12, v14, v15;
    uint32_t v2;
    void *v6, *v7, *v10, *v13, *v16;

    v1 = a5;
    v2 = a6;
    v3 = GetCurrentThread() /* likely */;
    if (*(uint64_u *)((void *)this + 128) == v3) {
        v4 = GetCurrentProcess() /* likely */;
        if (*(uint64_u *)((void *)this + 136) == v4 && v2 != 289 && v2 - 129 >= 4) {
            if (*(uint8_t *)((void *)this + 32) != 0) {
                v5 = *(uint32_u *)((void *)this + 24) - 1;
                a2 = (a2 + v5) & ~v5;
                if (v2 == 1 || v2 - 260 < 5 || v2 == 301) {
                    v6 = (void *)this + 40;
                    *(uint32_u *)v6 = *(uint32_u *)v6 + (uint32_t)a2;
                } else {
                    v7 = (void *)this + 36;
                    *(uint32_u *)v7 = *(uint32_u *)v7 + (uint32_t)a2;
                }
            }
            if (*(uint8_t *)((void *)this + 33) != 0) {
                v8 = *(uint32_u *)((void *)this + 24) - 1;
                v9 = (v8 + a2) & ~v8;
                if (v2 == 1 || v2 - 260 < 5 || v2 == 301) {
                    v10 = (void *)this + 64;
                    v11 = *(uint64_u *)v10;
                    v12 = v11 + v9;
                    if (v12 <= *(uint64_u *)((void *)this + 72)) {
                        *(uint64_u *)v10 = v12;
                        return v11;
                    }
                    return 0;
                }
                v13 = (void *)this + 88;
                v11 = *(uint64_u *)v13;
                v14 = v11 + v9;
                if (v14 <= *(uint64_u *)((void *)this + 96)) {
                    *(uint64_u *)v13 = v14;
                    v15 = *(uint64_u *)((void *)this + 112) + 16;
                    *(uint64_u *)v15 = *(uint64_u *)v15 + 1;
                    return v11;
                }
                return 0;
            }
        }
    }
    v16 = *(ptr_u *)((void *)this + 8);
    v11 = VCALL(v16, 0)(v16, a2, a3, a4, v1, v2) /* likely */;
    return v11;
}
