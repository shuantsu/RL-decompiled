/* class_141bd65c8::vf84 @ 0x140501b00
 * name: class_141bd65c8::vf84 (vtable); C name class_141bd65c8__vf84
 * 215 bytes, 10 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140501b66 sub_1404f66c0
 *   0x140501b7c (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bd65c8 (slot 84, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 84 of 0x141bd65c8 vtable_141bd65c8 [code]
 *   slot 84 of 0x141d5a040 vtable_141d5a040 [code]
 * interface:
 *   signature: void class_141bd65c8__vf84(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bd65c8::vf92 at 0x1404ffc24, through class_141bd65c8::vf84 (vf84_Bytes)
 */
struct class_141bd65c8; /* likely: a class, its layout is in types.h; fields used here: f0x280_64, f0x2a8_8, f0x330_64, f0x338_32 */

struct s_140501b00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[680];
    uint32_t f0x2a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140501b00_32) == 684, "");

// 0x140501b00 class_141bd65c8__vf84 (215 bytes)
// likely: that there is no result (heuristic)
void class_141bd65c8__vf84(struct class_141bd65c8 *this, uint64_t a2, void *a3)
{
    int32_t v1, v4;
    void *v2, *v3, *v7;
    int64_t v5;
    uint64_t v6, v8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((this->f0x2a8_8 & 4) != 0) {
        return;
    }
    v1 = this->f0x338_32;
    if (v1 >= 1) {
        v2 = (void *)this->f0x330_64;
        v3 = v2;
        v4 = 0;
        v5 = 0;
        do {
            if (*(uint64_u *)v3 != a2) goto continue_140501b46;
            v6 = (int64_t)v4 * 28 + (uint64_t)v2;
            if (v6 == 0) break;
            *(uint32_u *)a3 = *(uint32_u *)(v6 + 8);
            return;
        continue_140501b46:
            v5 = v5 + 1;
            v3 = v3 + 28;
            v4 = v4 + 1;
        } while (v5 < v1);
    }
    if (this->f0x280_64 != 0) {
        sub_1404f66c0(&shadow_0, this);
        v7 = (void *)this->f0x280_64;
        VCALL(v7, 84)(v7, a2, a3) /* likely */;
        v8 = shadow_0 + 680;
        *(uint32_u *)v8 = *(uint32_u *)v8 & 0xfffffffb;
        return;
    }
    return;
}
