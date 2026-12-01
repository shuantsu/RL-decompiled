/* class_141c36140::vf86 @ 0x1405f38f0
 * name: class_141c36140::vf86 (vtable); C name class_141c36140__vf86
 * 190 bytes, 5 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f393a sub_1403a9c70
 *   0x1405f394b (indirect)
 *   0x1405f3962 (indirect)
 *   0x1405f3987 sub_140644fc0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc198 g_1424fc198 read 8
 * class: class_141c36140 (slot 86, overrides class_141c34138::vf86; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 86 of 0x141c36140 vtable_141c36140 [code]
 *   slot 86 of 0x141e79150 vtable_141e79150 [code]
 *   slot 86 of 0x141e79520 vtable_141e79520 [code]
 * interface:
 *   signature: void class_141c36140__vf86(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405f38f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1224];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f38f0_1) == 1228, "");

struct class_141c36140; /* likely: a class, its layout is in types.h; fields used here: f0x90_8, f0x90_32, f0x94_32, f0xa8_32, f0xd8_8, f0x130_64, f0x178_64 */

struct s_1405f38f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f38f0_32) == 120, "");

// 0x1405f38f0 class_141c36140__vf86 (190 bytes)
// likely: that there is no result (heuristic)
void class_141c36140__vf86(struct class_141c36140 *this, struct s_1405f38f0_1 *a2)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3, v4, v6;
    struct s_1405f38f0_32 *v5;

    v1 = a2->f0x4c8_32;
    this->f0x90_32 = this->f0x90_32 & 0xfffffffc;
    v2 = this->f0x90_8 & 0x20;
    this->f0x94_32 = v1;
    this->f0xa8_32 = 0;
    if (v2 != 0) {
        v3 = (uint64_t)this->vt->vf67;
        ((fn_t)v3)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fc198, 0), 0, 0) /* likely */;
    }
    v4 = this->f0x130_64;
    this->vt->vf105_DumpTempAllocsToFile(this, 0) /* likely */;
    v5 = (struct s_1405f38f0_32 *)this->f0x178_64;
    this->f0xd8_8 = 0;
    this->f0x130_64 = v4;
    if (v5 != NULL) {
        sub_140644fc0(v5, 1);
        v6 = this->f0x178_64 + 116;
        *(uint32_u *)v6 = *(uint32_u *)v6 | 4;
        this->f0x178_64 = 0;
    }
    return;
}
