/* class_14201b758::vf13_off32 @ 0x14152f890
 * name: class_14201b758::vf13_off32 (vtable); C name class_14201b758__vf13_off32
 * 177 bytes, 8 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152f8a8 sub_14152f950
 *   0x14152f8ba (indirect)
 *   0x14152f910 (indirect)
 *   0x14152f92c sub_14151f780
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142021738 g_142021738 stored
 * class: class_14201b758 (slot 13 of its table at +0x20, overrides _purecall)
 * vtable slots:
 *   slot 13 of 0x14201b7a0 vtable_14201b7a0 [code]
 * interface:
 *   signature: void class_14201b758__vf13_off32(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14201a758::class_14201a758 at 0x1414ce512, through class_14201a758::vf13_off32
 * virtual caller (likely): class_14201c340::vf3_off8 at 0x141525704, through class_14201a6b0::vf13 (vf13__purecall)
 * virtual caller (likely): sub_141528a50 at 0x141528ed3, through class_14201a6b0::vf13 (vf13__purecall)
 * virtual caller (likely): sub_14152ae20 at 0x14152aed4, through class_14201a6b0::vf13 (vf13__purecall)
 * virtual caller (likely): sub_14152ae20 at 0x14152b00b, through class_14201a6b0::vf13 (vf13__purecall)
 */
struct s_14152f890_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152f890_2) == 40, "");

struct class_14201a6b0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_14152f890_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152f890_32) == 40, "");

struct s_14152f890_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152f890_33) == 28, "");

// 0x14152f890 class_14201b758__vf13_off32 (177 bytes)
// likely: that there is no result (heuristic)
void class_14201b758__vf13_off32(struct class_14201a6b0 *this, void *a2, struct s_14152f890_2 *a3)
{
    void *v1, *v2;
    struct s_14152f890_33 *v3;
    uint32_t v4;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    sub_14152f950(this, a2, a3);
    if (a3 == NULL) {
        return;
    }
    if ((uint32_t)VCALL(&a3->f0x20_64, 2)((void *)a3 + 32) /* likely */ == 11) {
        return;
    }
    local_28 = (uint64_t)&g_142021738;
    if ((uint64_t)this != 32) {
        v1 = (void *)this - 8;
        *(uint32_u *)v1 = (*(uint32_u *)v1 + 1) & 0x8fffffff;
    }
    local_20 = (uint64_t)this - 32;
    v2 = (void *)(this->f0x10_64 + 32);
    local_18 = (uint64_t)a2;
    VCALL(v2, 8)(v2, a2, &local_28, 13, 0) /* likely */;
    v3 = (struct s_14152f890_33 *)local_20;
    if (v3 != NULL) {
        v4 = v3->f0x18_32;
        if ((v4 & 0x3ffffff) != 0) {
            v3->f0x18_32 = v4 - 1;
            sub_14151f780(v3);
        }
    }
    return;
}
