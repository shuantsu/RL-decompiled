/* class_142008130::vf4 @ 0x14135b5f0
 * name: class_142008130::vf4 (vtable); C name class_142008130__vf4
 * 183 bytes, 5 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135b618 EnterCriticalSection (import)
 *   0x14135b62e sub_1413952d0
 *   0x14135b642 LeaveCriticalSection (import)
 *   0x14135b654 EnterCriticalSection (import)
 *   0x14135b689 LeaveCriticalSection (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251fcb0 g_14251fcb0 read 8
 * class: class_142008130 (slot 4, overrides _purecall) [likely]
 * vtable slots:
 *   slot 4 of 0x142008130 vtable_142008130 [code]
 * interface:
 *   signature: void class_142008130__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008130; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x88_64 */

struct s_1413952d0_3; /* likely: accessed elsewhere (types.h) */

struct s_14135b5f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_14135b5f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135b5f0_32) == 24, "");

// 0x14135b5f0 class_142008130__vf4 (183 bytes)
// likely: that there is no result (heuristic)
void class_142008130__vf4(struct class_142008130 *this, void *a2, struct s_1413952d0_3 *a3)
{
    uint64_t v1;
    struct s_14135b5f0_32 *v2;
    bool v3;
    void *v4;

    v1 = *(uint64_u *)&g_14251fcb0 + 8;
    EnterCriticalSection(v1) /* likely */;
    v2 = (struct s_14135b5f0_32 *)sub_1413952d0(*(uint64_u *)&g_14251fcb0, a2, this, a3);
    v3 = v2 == NULL;
    if (!v3) {
        this->f0x20_32 = this->f0x20_32 + 1;
    }
    LeaveCriticalSection(v1) /* likely */;
    if (!v3) {
        v4 = (void *)this + 152;
        EnterCriticalSection(v4) /* likely */;
        v2->f0x8_64 = this->f0x88_64;
        v2->f0x10_64 = (uint64_t)this + 128;
        *(ptr_u *)(this->f0x88_64 + 16) = v2;
        this->f0x88_64 = (uint64_t)v2;
        LeaveCriticalSection(v4) /* likely */;
    }
    return;
}
