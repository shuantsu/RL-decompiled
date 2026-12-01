/* class_141f23d50::vf1_off144 @ 0x1410a5f00
 * name: class_141f23d50::vf1_off144 (vtable); C name class_141f23d50__vf1_off144
 * 246 bytes, 14 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a5f11 EnterCriticalSection (import)
 *   0x1410a5f2a LeaveCriticalSection (import)
 *   0x1410a5f45 (indirect)
 *   0x1410a5fcf sub_1410a64e0
 *   0x1410a5fe5 LeaveCriticalSection (import)
 * tail calls:
 *   void AK::MemoryMgr::Free(int, void*)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f23d50 (slot 1 of its table at +0x90, overrides _purecall)
 * vtable slots:
 *   slot 1 of 0x141f23de8 vtable_141f23de8 [code]
 * interface:
 *   signature: void class_141f23d50__vf1_off144(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca4a50; /* likely: a class, its layout is in types.h */

struct s_1410a5f00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410a5f00_32 * */
    uint64_t f0x8_64; /* struct s_1410a5f00_33 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a5f00_32) == 20, "");

struct s_1410a5f00_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a5f00_33) == 28, "");

// 0x1410a5f00 class_141f23d50__vf1_off144 (246 bytes)
// likely: that there is no result (heuristic)
void class_141f23d50__vf1_off144(struct class_141ca4a50 *this)
{
    void *v1, *v3, *v5, *v7, *v17;
    uint64_t v2, v13;
    uint8_t v4, v9, v16;
    struct s_1410a5f00_32 *v6;
    uint32_t v8, v11, v12, v14, v15;
    struct s_1410a5f00_33 *v10;

    v1 = (void *)this - 96;
    EnterCriticalSection(v1) /* likely */;
    v2 = *(uint64_u *)((void *)this - 48);
    *(uint8_t *)((void *)this - 11) = 1;
    *(uint8_t *)((void *)this - 8) = 0;
    if (v2 != 0) {
        v3 = (void *)this + 88;
        v4 = *(uint8_t *)v3;
        v5 = (void *)this + 80;
        v6 = *(ptr_u *)v5;
        if (v4 != 0) {
            v7 = (void *)this + 56;
            v8 = *(uint32_u *)v7;
            v9 = v4;
            for (;;) {
                v10 = (struct s_1410a5f00_33 *)v6->f0x8_64;
                v11 = v6->f0x10_32;
                v12 = *(uint32_u *)((void *)this + 40);
                v13 = v10->f0x0_64;
                if (v13 + v11 >= v12 || v10->f0x18_32 + v13 <= v12) {
                    v14 = v10->f0x18_32;
                } else {
                    v14 = v12 - (uint32_t)v13;
                }
                v15 = v8 + (v14 - v11);
                v16 = v9 - 1;
                *(uint32_u *)v7 = v15;
                *(uint8_t *)v3 = v16;
                if (v9 != 1) {
                    v6 = (struct s_1410a5f00_32 *)v6->f0x0_64;
                    v8 = v15;
                    v9 = v16;
                } else {
                    break;
                }
            }
        }
        sub_1410a64e0((void *)this - 144);
        *(uint64_u *)v5 = 0;
        *(uint64_u *)((void *)this + 72) = 0;
        *(uint32_u *)((void *)this + 64) = 0;
        LeaveCriticalSection(v1) /* likely */;
    } else {
        LeaveCriticalSection(v1) /* likely */;
        v17 = (void *)this - 144;
        if ((uint64_t)this != 144) {
            VCALL(v17, 0)(v17, 0) /* likely */;
            AK__MemoryMgr__Free(7) /* likely */; return;
        }
    }
    return;
}
