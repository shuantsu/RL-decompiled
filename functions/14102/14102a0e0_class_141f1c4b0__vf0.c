/* class_141f1c4b0::vf0 @ 0x14102a0e0
 * name: class_141f1c4b0::vf0 (vtable); C name class_141f1c4b0__vf0
 * 356 bytes, 23 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102a139 sub_140fe0aa0
 *   0x14102a162 sub_140fe0aa0
 *   0x14102a190 sub_1410044d0
 *   0x14102a1b8 void AK::MemoryMgr::Free(int, void*)
 *   0x14102a1c8 void AK::MemoryMgr::Free(int, void*)
 *   0x14102a1fa sub_140fe3860
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c10 g_142517c10 read 8
 *   0x142517c28 g_142517c28 read 8
 * class: class_141f1c4b0 (slot 0, overrides _purecall) [likely]
 * vtable slots:
 *   slot 0 of 0x141f1c4b0 vtable_141f1c4b0 [code]
 * interface:
 *   signature: void class_141f1c4b0__vf0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1c4b0; /* likely: a class, its layout is in types.h; fields used here: f0x148_64, f0x150_32, f0x1d0_64, f0x270_64, f0x278_64, f0x2fc_8, f0x378_32 */

struct s_140fe0aa0_1; /* likely: accessed elsewhere (types.h) */

struct s_14102a0e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102a0e0_32) == 41, "");

struct s_1410044d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14102a0e0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14102a0e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102a0e0_33) == 16, "");

struct s_14102a0e0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102a0e0_34) == 18, "");

struct s_140fe3860_0; /* likely: accessed elsewhere (types.h) */

// 0x14102a0e0 class_141f1c4b0__vf0 (356 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void class_141f1c4b0__vf0(struct class_141f1c4b0 *this, uint32_t a2, uint64_t a3)
{
    uint8_t v1, v9;
    struct s_140fe0aa0_1 *v2;
    uint64_t v3;
    struct s_140fe0aa0_1 *v4;
    struct s_14102a0e0_32 *v5;
    struct s_14102a0e0_33 *v6;
    struct s_14102a0e0_34 *v7;
    uint16_t v8;

    v1 = this->f0x2fc_8;
    if ((v1 & 0x10) != 0) {
        return;
    }
    this->f0x2fc_8 = v1 | 0x10;
    if ((a2 & 0xfffffffd) != 0) {
        return;
    }
    v2 = (struct s_140fe0aa0_1 *)this->f0x270_64;
    v3 = (uint64_t)this + 16;
    if (v2 != NULL) {
        sub_140fe0aa0(*(uint64_u *)&g_142517c10, v2, this == NULL ? 0 : v3);
        this->f0x270_64 = 0;
    }
    v4 = (struct s_140fe0aa0_1 *)this->f0x278_64;
    if (v4 != NULL) {
        sub_140fe0aa0(*(uint64_u *)&g_142517c10, v4, this == NULL ? 0 : v3);
        this->f0x278_64 = 0;
    }
    v5 = (struct s_14102a0e0_32 *)this->f0x148_64;
    if (v5 != NULL) {
        if ((v5->f0x28_8 & 2) != 0) {
            v6 = (struct s_14102a0e0_33 *)sub_1410044d0(this->f0x1d0_64);
            v7 = (struct s_14102a0e0_34 *)v6->f0x8_64;
            if (v7 != NULL) {
                v8 = v7->f0x10_16;
                if (v8 != 1) {
                    v7->f0x10_16 = v8 - 1;
                } else {
                    if (v7->f0x0_64 != 0) {
                        v7->f0x8_32 = 0;
                        AK__MemoryMgr__Free(0) /* likely */;
                        v7->f0x0_64 = 0;
                        v7->f0xc_32 = 0;
                    }
                    AK__MemoryMgr__Free(0) /* likely */;
                }
            }
            v6->f0x8_64 = 0;
            v6->f0x0_32 = 0;
        }
        sub_140fe3860(*(uint64_u *)&g_142517c28, this->f0x148_64, this == NULL ? 0 : (uint64_t)this + 24);
        this->f0x148_64 = 0;
        this->f0x150_32 = 0;
    }
    v9 = this->f0x2fc_8;
    if ((v9 & 0x40) != 0) {
        if (this->f0x378_32 == 0) {
            this->f0x378_32 = 0xffffffff;
        }
    }
    this->f0x2fc_8 = (v9 & 0xfe) | 4;
    return;
}
