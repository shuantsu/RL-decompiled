/* class_142011a40::vf123 @ 0x1413e9080
 * name: class_142011a40::vf123 (vtable); C name class_142011a40__vf123
 * 225 bytes, 12 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e90aa sub_1413bc740
 *   0x1413e90e8 (indirect)
 *   0x1413e9111 (indirect)
 *   0x1413e9124 sub_1413bb490
 *   0x1413e9131 (indirect)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142011a40 (slot 123, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 123 of 0x142011a40 vtable_142011a40 [code]
 * interface:
 *   signature: void class_142011a40__vf123(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413e9080_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413e9080_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e9080_1) == 64, "");

struct class_142011a40; /* likely: a class, its layout is in types.h */

struct s_1413e9080_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413e9080_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e9080_32) == 32, "");

struct s_1413e9080_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_1413bc740_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e9080_33) == 72, "");

struct s_1413bc740_0; /* likely: accessed elsewhere (types.h) */

struct s_1413e9080_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e9080_34) == 8, "");

// 0x1413e9080 class_142011a40__vf123 (225 bytes)
// likely: that there is no result (heuristic)
void class_142011a40__vf123(struct class_142011a40 *this, struct s_1413e9080_1 *a2)
{
    struct s_1413e9080_33 *v1;
    uint32_t v2, v5, v7;
    uint64_t v3;
    void *v4;
    struct s_1413e9080_34 *v6;
    uint64_t local_38;
    uint32_t local_30;

    v1 = *(ptr_u *)(a2->f0x38_64 + 24);
    v2 = (uint32_t)sub_1413bc740(v1->f0x40_64);
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = (void *)v1->f0x0_64;
        local_38 = 0;
        local_30 = 0;
        if ((uint8_t)VTCALL(v4, 12)(v1, &local_38, (uint32_t)v3) /* likely */ == 0 || local_30 == 0) goto continue_b9;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(local_38 + ((uint64_t)v5 << 3));
            if ((uint8_t)VCALL(v6, 5)(v6) /* likely */ == 0) {
                VCALL(v6, 2)(v6, this, 0) /* likely */;
            } else {
                sub_1413bb490(v6, this, a2, 1);
            }
            v7 = v5 + 1;
            v5 = v7;
        } while (v5 < local_30);
    continue_b9:
        v3 = v3 + 1;
    } while (v3 < v2);
    return;
}
