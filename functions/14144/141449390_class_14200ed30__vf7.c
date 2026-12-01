/* class_14200ed30::vf7 @ 0x141449390
 * name: class_14200ed30::vf7 (vtable); C name class_14200ed30__vf7
 * 322 bytes, 14 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414493b5 (indirect)
 *   0x1414493c1 (indirect)
 *   0x1414493ed (indirect)
 *   0x141449480 (indirect)
 *   0x1414494a3 (indirect)
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200ed30 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x14200ed30 vtable_14200ed30 [code]
 * interface:
 *   signature: void class_14200ed30__vf7(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200ed30; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32 */

struct s_141449390_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141449390_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141449390_2) == 24, "");

struct s_141449390_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141449390_1) == 16, "");

struct s_141449390_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141449390_32) == 8, "");

struct s_141449390_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141449390_33) == 73, "");

// 0x141449390 class_14200ed30__vf7 (322 bytes)
// likely: that there is no result (heuristic)
void class_14200ed30__vf7(struct class_14200ed30 *this, struct s_141449390_1 *a2, struct s_141449390_2 *a3)
{
    void *v1, *v2, *v3, *v18, *v20;
    struct s_141449390_32 *v4;
    int32_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v21, v22;
    uint32_t v14, v16, v17, v19;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint128_t local_28;

    v1 = (void *)a2->f0x8_64;
    v2 = (void *)VCALL(v1, 58)(v1) /* likely */;
    v3 = (void *)VCALL(v2, 15)(v2) /* likely */;
    local_38 = (uint64_t)a3;
    local_48 = (uint64_t)v3;
    local_40 = 0;
    local_30 = 0;
    local_28 = 0;
    VCALL(v3, 1)(v3, &local_48) /* likely */;
    v4 = (struct s_141449390_32 *)a3->f0x10_64;
    v5 = this->f0x14_32;
    v6 = v4->f0x4_32;
    v7 = v4->f0x0_32;
    if (v6 < v5) {
        return;
    }
    v8 = this->f0x1c_32;
    if (v8 < 0) {
        return;
    }
    v9 = this->f0x18_32;
    if (v9 < 0) {
        return;
    }
    v10 = this->f0x10_32;
    if (v7 < v10) {
        return;
    }
    v11 = v10 < 0 ? 0 : v10;
    v12 = v7 > v9 ? v9 : v7;
    v13 = v5 < 0 ? 0 : v5;
    v14 = this->f0x20_32;
    v15 = v6 > v8 ? v8 : v6;
    if (*(uint8_t *)(this->f0x8_64 + 72) != 0) {
        v16 = v14;
    } else {
        v16 = v14 | 0xff000000;
    }
    if (v13 >= v15) {
        return;
    }
    v17 = v13;
    do {
        v18 = (void *)local_48;
        VCALL(v18, 2)(v18, &local_48, v17) /* likely */;
        if (v11 >= v12) goto continue_b11;
        v19 = v11;
        do {
            v20 = (void *)local_48;
            VCALL(v20, 3)(v20, &local_48, v19, v16) /* likely */;
            v21 = v19 + 1;
            v19 = v21;
        } while ((int32_t)v19 < v12);
    continue_b11:
        v22 = v17 + 1;
        v17 = v22;
    } while ((int32_t)v17 < v15);
    return;
}
