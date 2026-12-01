/* class_14200fea0::vf1 @ 0x14140dd30
 * name: class_14200fea0::vf1 (vtable); C name class_14200fea0__vf1
 * 120 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140dd43 sub_1413d2170
 *   0x14140dd87 (indirect)
 *   0x14140dd98 sub_1413c5580
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200fea0 (slot 1, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 1 of 0x14200fea0 vtable_14200fea0 [code]
 * interface:
 *   signature: void class_14200fea0__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200fea0; /* likely: a class, its layout is in types.h */

struct s_14140dd30_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140dd30_1) == 8, "");

struct s_14140dd30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140dd30_32) == 92, "");

struct s_14140dd30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140dd30_33) == 28, "");

// 0x14140dd30 class_14200fea0__vf1 (120 bytes)
// likely: that there is no result (heuristic)
void class_14200fea0__vf1(struct class_14200fea0 *this, struct s_14140dd30_1 *a2)
{
    struct s_14140dd30_32 *v1;
    struct s_14140dd30_33 *v2;
    uint32_t v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_14140dd30_32 *)sub_1413d2170(a2);
    shadow_0 = (uint64_t)v1 + 64;
    v1->f0x58_32 = v1->f0x58_32 + 1;
    VCALL(a2, 122)(a2, (void *)this + 16, &shadow_0, 0, 0, 0xffffffff, 4, 0, 0) /* likely */;
    v2 = (struct s_14140dd30_33 *)shadow_0;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_1413c5580(v2);
    }
    return;
}
