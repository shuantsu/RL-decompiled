/* class_142008130::vf8 @ 0x14135bfa0
 * name: class_142008130::vf8 (vtable); C name class_142008130__vf8
 * 237 bytes, 9 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135bfcf EnterCriticalSection (import)
 *   0x14135bfe0 EnterCriticalSection (import)
 *   0x14135bff5 (indirect)
 *   0x14135c01d sub_141395420
 *   0x14135c02b LeaveCriticalSection (import)
 *   0x14135c034 LeaveCriticalSection (import)
 *   0x14135c069 EnterCriticalSection (import)
 *   0x14135c076 LeaveCriticalSection (import)
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251fcb0 g_14251fcb0 read 8
 * class: class_142008130 (slot 8, overrides _purecall) [likely]
 * vtable slots:
 *   slot 8 of 0x142008130 vtable_142008130 [code]
 * interface:
 *   signature: void class_142008130__vf8(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008130; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x20_32, f0x78_64 */

struct class_142008018; /* likely: a class, its layout is in types.h */

struct s_14135bfa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135bfa0_32) == 24, "");

struct s_14135bfa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135bfa0_33) == 16, "");

// 0x14135bfa0 class_142008130__vf8 (237 bytes)
// likely: that there is no result (heuristic)
void class_142008130__vf8(struct class_142008130 *this)
{
    struct class_142008018 *v1;
    uint64_t v2, v4;
    void *v3;
    uint32_t v5;

    v1 = (struct class_142008018 *)this->f0x78_64;
    if (v1 == NULL) {
        v2 = *(uint64_u *)&g_14251fcb0 + 8;
        EnterCriticalSection(v2) /* likely */;
        this->f0x20_32 = this->f0x20_32 - 1;
        LeaveCriticalSection(v2) /* likely */;
    } else {
        v3 = (void *)v1 + 152;
        EnterCriticalSection(v3) /* likely */;
        v4 = *(uint64_u *)&g_14251fcb0 + 8;
        EnterCriticalSection(v4) /* likely */;
        v5 = this->f0x20_32;
        this->f0x20_32 = v5 - 1;
        if (v5 != 1) {
            v1 = NULL;
        } else {
            this->vt->vf32__purecall(this) /* likely */;
            *(uint64_u *)(this->f0x8_64 + 16) = this->f0x10_64;
            *(uint64_u *)(this->f0x10_64 + 8) = this->f0x8_64;
            sub_141395420(*(uint64_u *)&g_14251fcb0, this);
        }
        LeaveCriticalSection(v4) /* likely */;
        LeaveCriticalSection(v3) /* likely */;
        if (v1 != NULL) {
            v1->vt->vf8__purecall(v1) /* likely */; return;
        }
    }
    return;
}
