/* class_14200eab0::vf6 @ 0x141447160
 * name: class_14200eab0::vf6 (vtable); C name class_14200eab0__vf6
 * 182 bytes, 1 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144718f sub_14136e4d0
 *   0x1414471a0 (indirect)
 *   0x1414471e7 (indirect)
 *   0x1414471f9 sub_14136e4d0
 *   0x141447206 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_14200eab0 (slot 6, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 6 of 0x14200eab0 vtable_14200eab0 [code]
 * interface:
 *   signature: void class_14200eab0__vf6(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141447160_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141447160_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141447160_1) == 16, "");

struct class_14200eab0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32 */

struct s_141447160_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141447160_32) == 8, "");

struct s_141447160_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141447160_33) == 8, "");

// 0x141447160 class_14200eab0__vf6 (182 bytes)
// likely: that there is no result (heuristic)
void class_14200eab0__vf6(struct class_14200eab0 *this, struct s_141447160_1 *a2)
{
    void *v1;
    struct s_141447160_33 *v2;
    float v3, v5;
    struct s_141447160_32 *v4;
    uint32_t local_38;
    uint8_t local_34[12];
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;

    sub_14136e4d0(a2->f0x8_64, 16, 1, 1);
    v1 = (void *)this->f0x8_64;
    v2 = (struct s_141447160_33 *)VCALL(v1, 5)(v1, local_34) /* likely */;
    v3 = (float)(int64_t)(uint64_t)v2->f0x0_32;
    v4 = (struct s_141447160_32 *)a2->f0x8_64;
    v5 = (float)(int64_t)(uint64_t)v2->f0x4_32;
    local_28 = 0;
    local_20 = f32_to_i32_trunc(v3);
    local_1c = f32_to_i32_trunc(v5);
    local_38 = this->f0x10_32;
    VCALL(v4, 18)(v4, &local_28, &local_38) /* likely */;
    sub_14136e4d0(a2->f0x8_64, 0, 0, 0);
    return;
}
