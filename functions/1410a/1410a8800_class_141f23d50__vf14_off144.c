/* class_141f23d50::vf14_off144 @ 0x1410a8800
 * name: class_141f23d50::vf14_off144 (vtable); C name class_141f23d50__vf14_off144
 * 271 bytes, 19 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a8820 (indirect)
 *   0x1410a8850 EnterCriticalSection (import)
 *   0x1410a88bd sub_1410a64e0
 *   0x1410a88cd (indirect)
 *   0x1410a88d6 sub_1410a8e40
 *   0x1410a88df LeaveCriticalSection (import)
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f23d50 (slot 14 of its table at +0x90, overrides _purecall)
 * vtable slots:
 *   slot 14 of 0x141f23de8 vtable_141f23de8 [code]
 * interface:
 *   signature: i32@rax class_141f23d50__vf14_off144(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f23d50::vf5 at 0x1410a746e, through class_141f23d50::vf14_off144 (vf14__purecall)
 */
struct class_141ca4a50; /* likely: a class, its layout is in types.h */

struct s_1410a8800_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410a8800_32 * */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a8800_32) == 20, "");

// 0x1410a8800 class_141f23d50__vf14_off144 (271 bytes)
// likely: the result (heuristic)
int32_t class_141f23d50__vf14_off144(struct class_141ca4a50 *this, uint64_t a2, uint32_t a3)
{
    void *v1, *v3, *v4;
    uint64_t v2, v5, v8;
    uint8_t v6;
    struct s_1410a8800_32 *v7;

    if (a3 != 0) {
        if (a3 != 1) {
            if (a3 != 2) {
                return 31;
            }
            a2 = a2 + *(uint64_u *)*(uint64_u *)((void *)this - 104);
        } else {
            a2 = a2 + this->vt->vf13__purecall(this, 0) /* likely */;
        }
    }
    if ((int64_t)a2 < 0) {
        return 31;
    }
    v1 = (void *)this - 96;
    EnterCriticalSection(v1) /* likely */;
    v2 = *(uint64_u *)((void *)this - 104);
    v3 = (void *)this - 144;
    *(uint64_u *)((void *)this + 8) = a2;
    v4 = (void *)this + 16;
    *(uint64_u *)v4 = a2;
    if (v2 == 0) {
        LeaveCriticalSection(v1) /* likely */;
        return 1;
    }
    v5 = a2 % *(uint32_u *)((void *)this - 32);
    if (v5 != 0) {
        a2 = a2 - v5;
        *(uint64_u *)v4 = a2;
    }
    v6 = *(uint8_t *)((void *)this + 88);
    if (v6 >= *(uint32_u *)((void *)this + 64)) {
        VCALL(v3, 16)(v3, a2) /* likely */;
    } else {
        v7 = *(ptr_u *)((void *)this + 80);
        if (v6 != 0) {
            v8 = v6;
            do {
                v7 = (struct s_1410a8800_32 *)v7->f0x0_64;
                v8 = v8 - 1;
            } while (v8 != 0);
        }
        if (v7->f0x10_32 + *(uint64_u *)v7->f0x8_64 != *(uint64_u *)v4) {
            sub_1410a64e0(v3);
            LeaveCriticalSection(v1) /* likely */;
            return 1;
        }
    }
    sub_1410a8e40(v3);
    LeaveCriticalSection(v1) /* likely */;
    return 1;
}
