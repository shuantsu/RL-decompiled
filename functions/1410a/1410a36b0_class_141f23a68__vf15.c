/* class_141f23a68::vf15 @ 0x1410a36b0
 * name: class_141f23a68::vf15 (vtable); C name class_141f23a68__vf15
 * 172 bytes, 11 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a36db (indirect)
 *   0x1410a36ed (indirect)
 *   0x1410a36fb sub_1410a3390
 *   0x1410a371d void AK::MemoryMgr::Free(int, void*)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f23a68 (slot 15, overrides virtual bool AK::WriteBytesCount::Reserve(int)) [likely]
 * vtable slots:
 *   slot 15 of 0x141f23a68 vtable_141f23a68 [code]
 * interface:
 *   signature: i64@rax class_141f23a68__vf15(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23a68; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_1410a36b0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a36b0_2) == 16, "");

struct s_1410a36b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a36b0_32) == 24, "");

// 0x1410a36b0 class_141f23a68__vf15 (172 bytes)
// likely: the result (heuristic)
uint64_t class_141f23a68__vf15(struct class_141f23a68 *this, uint32_t a2, struct s_1410a36b0_2 *a3)
{
    void *v1, *v3, *v5;
    struct s_1410a36b0_32 *v2;
    uint32_t v4, v6;

    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        if ((uint8_t)VCALL(v1, 14)(v1) /* likely */ != 0) {
            v2 = (struct s_1410a36b0_32 *)VCALL(v1, 15)(v1, a2, a3) /* likely */;
            return (uint64_t)v2;
        }
    }
    v2 = (struct s_1410a36b0_32 *)sub_1410a3390((void *)this + 184, a2);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (void *)v2->f0x8_64;
    if (v3 != NULL) {
        v4 = *(uint32_u *)v3;
        *(uint32_u *)v3 = v4 - 1;
        if (v4 == 1) {
            AK__MemoryMgr__Free(v2->f0x14_32) /* likely */;
        }
    }
    v2->f0x8_64 = 0;
    v2->f0x10_32 = 0;
    v5 = (void *)a3->f0x0_64;
    v2->f0x8_64 = (uint64_t)v5;
    v2->f0x10_32 = a3->f0x8_32;
    v6 = a3->f0xc_32;
    v2->f0x14_32 = v6;
    if (v5 != NULL) {
        *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
    }
    return ((uint64_t)v6 & 0xffffffffffffff00) | 1;
}
