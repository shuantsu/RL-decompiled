/* class_14200d8d8::vf1 @ 0x1413bb3b0
 * name: class_14200d8d8::vf1 (vtable); C name class_14200d8d8__vf1
 * 161 bytes, 6 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413bb3d0 (indirect)
 *   0x1413bb3e4 EnterCriticalSection (import)
 *   0x1413bb3fa LeaveCriticalSection (import)
 *   0x1413bb40d LeaveCriticalSection (import)
 *   0x1413bb436 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200d8d8 (slot 1, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 1 of 0x14200d8d8 vtable_14200d8d8 [code]
 * interface:
 *   signature: void class_14200d8d8__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200d8d8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32 */

struct s_1413bb3b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413bb3b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bb3b0_32) == 64, "");

struct s_1413bb3b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bb3b0_33) == 144, "");

struct s_1413bb3b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413bb3b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bb3b0_34) == 64, "");

struct s_1413bb3b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413bb3b0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bb3b0_35) == 32, "");

struct s_1413bb3b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413bb3b0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bb3b0_36) == 72, "");

struct s_1413bb3b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bb3b0_37) == 492, "");

// 0x1413bb3b0 class_14200d8d8__vf1 (161 bytes)
// likely: that there is no result (heuristic)
void class_14200d8d8__vf1(struct class_14200d8d8 *this, void *a2)
{
    struct s_1413bb3b0_32 *v1;
    uint64_t v2;
    struct s_1413bb3b0_33 *v3;
    void *v4;
    struct s_1413bb3b0_34 *v5;

    v1 = (struct s_1413bb3b0_32 *)VCALL(a2, 67)(a2) /* likely */;
    v2 = this->f0x8_32;
    v3 = (struct s_1413bb3b0_33 *)v1->f0x38_64;
    v4 = (void *)v3 + 152;
    EnterCriticalSection(v4) /* likely */;
    if (v2 < v3->f0x88_64) {
        v5 = *(ptr_u *)(v3->f0x80_64 + (v2 << 3));
        LeaveCriticalSection(v4) /* likely */;
        if (v5 != NULL) {
            if (*(int32_u *)(*(uint64_u *)(*(uint64_u *)(v5->f0x38_64 + 24) + 64) + 488) >= 1) {
                VCALL(a2, 123)(a2, v5) /* likely */;
            }
        }
    } else {
        LeaveCriticalSection(v4) /* likely */;
    }
    return;
}
