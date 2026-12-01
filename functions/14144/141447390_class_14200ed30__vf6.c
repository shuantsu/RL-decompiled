/* class_14200ed30::vf6 @ 0x141447390
 * name: class_14200ed30::vf6 (vtable); C name class_14200ed30__vf6
 * 167 bytes, 1 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414473bf sub_14136e4d0
 *   0x141447419 (indirect)
 *   0x141447427 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_14200ed30 (slot 6, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 6 of 0x14200ed30 vtable_14200ed30 [code]
 * interface:
 *   signature: void class_14200ed30__vf6(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141447390_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141447390_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141447390_1) == 16, "");

struct class_14200ed30; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32 */

struct s_141447390_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141447390_32) == 8, "");

struct s_141447390_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141447390_33) == 73, "");

// 0x141447390 class_14200ed30__vf6 (167 bytes)
// likely: that there is no result (heuristic)
void class_14200ed30__vf6(struct class_14200ed30 *this, struct s_141447390_1 *a2)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_141447390_32 *v3;
    uint8_t local_28[4];
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;

    sub_14136e4d0(a2->f0x8_64, 16, 1, 1);
    *(uint32_u *)local_28 = this->f0x20_32;
    v1 = *(uint8_t *)&local_28[3];
    v2 = *(uint8_t *)(this->f0x8_64 + 72);
    local_20 = this->f0x10_32;
    v3 = (struct s_141447390_32 *)a2->f0x8_64;
    local_1c = this->f0x14_32;
    v4 = this->f0x18_32;
    *(uint8_t *)&local_28[3] = v2 == 0 ? 255 : v1;
    local_18 = v4;
    local_14 = this->f0x1c_32;
    *(uint32_u *)local_28 = *(uint32_u *)local_28;
    VCALL(v3, 18)(v3, &local_20, local_28) /* likely */;
    return;
}
