/* class_141f237e0::vf34 @ 0x1410a0260
 * name: class_141f237e0::vf34 (vtable); C name class_141f237e0__vf34
 * 176 bytes, 13 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a029b sub_1410a0310
 *   0x1410a02af sub_141093f80
 *   0x1410a02c0 sub_14109e450
 *   0x1410a02d0 (indirect)
 *   0x1410a02dd sub_1410a0470
 *   0x1410a02f1 sub_141093f80
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f237e0 (slot 34, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 34 of 0x141f237e0 vtable_141f237e0 [code]
 * interface:
 *   signature: i32@rax class_141f237e0__vf34(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f22348::vf19 at 0x1410945bb, through class_141f22348::vf34 (vf34_Bytes)
 */
struct s_1410a0260_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a0260_3) == 20, "");

struct class_141f237e0; /* likely: a class, its layout is in types.h; fields used here: f0x88_64 */

struct s_1410a0260_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint16_t f0x14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a0260_2) == 22, "");

struct s_1410a0260_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a0260_32) == 40, "");

// 0x1410a0260 class_141f237e0__vf34 (176 bytes)
// likely: the result (heuristic)
int32_t class_141f237e0__vf34(struct class_141f237e0 *this, uint32_t a2, struct s_1410a0260_2 *a3, struct s_1410a0260_3 *a4)
{
    uint32_t v1;
    struct s_1410a0260_32 *v2;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if (a3 != NULL) {
        v1 = (uint32_t)a3->f0x14_16 & 7;
        if (v1 - 2 <= 1 && a4 != NULL && a4->f0x10_32 != 0) {
            v2 = (struct s_1410a0260_32 *)sub_1410a0310(this, v1, a4);
            return (int32_t)-(int32_t)(v2 != NULL) + 2;
        }
    }
    if (a2 == 0) {
        return (int32_t)-(int32_t)(this->f0x88_64 != 0) + 2;
    }
    sub_141093f80(this);
    if ((uint32_t)sub_14109e450((void *)this + 160, a2, a4) != 1) {
        v2 = (struct s_1410a0260_32 *)this->vt->vf33(this) /* likely */;
        return (int32_t)-(int32_t)(v2 != NULL) + 2;
    }
    v2 = (struct s_1410a0260_32 *)sub_1410a0470(this, shadow_2);
    if (v2 == NULL || v2->f0x20_64 != 0) {
        return (int32_t)-(int32_t)(v2 != NULL) + 2;
    }
    sub_141093f80(this);
    return (int32_t)-(int32_t)((uint64_t)0 != 0) + 2;
}
