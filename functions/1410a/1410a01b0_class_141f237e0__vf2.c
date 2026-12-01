/* class_141f237e0::vf2 @ 0x1410a01b0
 * name: class_141f237e0::vf2 (vtable); C name class_141f237e0__vf2
 * 167 bytes, 13 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a01f4 sub_14109eb80
 *   0x1410a0223 (indirect)
 *   0x1410a023e void AK::MemoryMgr::Free(int, void*)
 * tail calls:
 *   class_141f21b98::vf2
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f237e0 (slot 2, overrides class_141f21b98::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141f237e0 vtable_141f237e0 [code]
 * interface:
 *   signature: void class_141f237e0__vf2(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f237e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x38_64, f0x80_64, f0x98_64, f0xc8_32, f0xd0_8 */

struct s_1410a01b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a01b0_32) == 40, "");

struct s_1410a01b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a01b0_33) == 36, "");

// 0x1410a01b0 class_141f237e0__vf2 (167 bytes)
// likely: that there is no result (heuristic)
void class_141f237e0__vf2(struct class_141f237e0 *this, uint32_t a2)
{
    struct s_1410a01b0_32 *v1;
    void *v2, *v3;
    struct s_1410a01b0_33 *v4;
    uint32_t v5;
    uint64_t local_18;
    uint32_t local_c;

    if (this->f0xd0_8 != 0) {
        v1 = (struct s_1410a01b0_32 *)this->f0x80_64;
        if ((v1 != NULL && v1->f0x20_64 != 0) || this->f0xc8_32 != 0) {
            class_141f21b98__vf2((struct class_141f21b98 *)this, a2); return;
        }
    }
    if (this->f0x38_64 != 0) {
        class_141f21b98__vf2((struct class_141f21b98 *)this, a2); return;
    }
    sub_14109eb80((void *)this + 160, &local_18);
    v2 = (void *)local_18;
    if (v2 == NULL) {
        class_141f21b98__vf2((struct class_141f21b98 *)this, a2); return;
    }
    v3 = (void *)this->f0x10_64;
    if (v3 != NULL) {
        v4 = (struct s_1410a01b0_33 *)this->f0x98_64;
        if (v4 != NULL) {
            VCALL(v3, 15)(v3, v4->f0x20_32, &local_18) /* likely */;
            v2 = (void *)local_18;
        }
    }
    if (v2 == NULL) {
        class_141f21b98__vf2((struct class_141f21b98 *)this, a2); return;
    }
    v5 = *(uint32_u *)v2;
    *(uint32_u *)v2 = v5 - 1;
    if (v5 != 1) {
        class_141f21b98__vf2((struct class_141f21b98 *)this, a2); return;
    }
    AK__MemoryMgr__Free(local_c) /* likely */;
    class_141f21b98__vf2((struct class_141f21b98 *)this, a2); return;
}
