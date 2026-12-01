/* class_14200c560::vf3 @ 0x14137b940
 * name: class_14200c560::vf3 (vtable); C name class_14200c560__vf3
 * 144 bytes, 6 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137b961 EnterCriticalSection (import)
 *   0x14137b979 sub_14137a0c0
 *   0x14137b99f (indirect)
 *   0x14137b9b5 (indirect)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200c560 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x14200c560 vtable_14200c560 [code]
 * interface:
 *   signature: void class_14200c560__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14137b940_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137b940_1) == 12, "");

struct class_14200c560; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_14137b940_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137b940_32) == 24, "");

// 0x14137b940 class_14200c560__vf3 (144 bytes)
// likely: that there is no result (heuristic)
void class_14200c560__vf3(struct class_14200c560 *this, struct s_14137b940_1 *a2)
{
    void *v1, *v2, *v5;
    uint32_t v3;
    struct s_14137b940_32 *v4;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    v1 = (void *)this + 24;
    EnterCriticalSection(v1) /* likely */;
    v2 = (void *)this->f0x10_64;
    if (v2 == NULL) {
        LeaveCriticalSection(v1) /* likely */; return;
    }
    sub_14137a0c0(v2 + 24, &shadow_1);
    v3 = a2->f0x8_32;
    a2->f0x8_32 = v3 - 1;
    if (v3 == 1) {
        v4 = (struct s_14137b940_32 *)shadow_1;
        v5 = (void *)v4->f0x10_64;
        if (v5 != NULL) {
            VCALL(v5, 1)(v5, v4) /* likely */;
            v4->f0x10_64 = 0;
        }
        VCALL(v4, 0)(v4, 1) /* likely */;
    }
    LeaveCriticalSection(v1) /* likely */; return;
}
