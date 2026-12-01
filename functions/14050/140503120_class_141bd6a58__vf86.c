/* class_141bd6a58::vf86 @ 0x140503120
 * name: class_141bd6a58::vf86 (vtable); C name class_141bd6a58__vf86
 * 223 bytes, 11 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140503187 sub_1404f66c0
 *   0x14050319d (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bd6a58 (slot 86, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 86 of 0x141bd6a58 vtable_141bd6a58 [code]
 * interface:
 *   signature: void class_141bd6a58__vf86(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bd6178::vf122 at 0x14050372a, through class_141bd6178::vf86 (vf86_Bytes)
 */
struct class_141bd6a58; /* likely: a class, its layout is in types.h; fields used here: f0x280_64, f0x2a8_8, f0x340_64, f0x348_32 */

struct s_140503120_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[680];
    uint32_t f0x2a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140503120_32) == 684, "");

// 0x140503120 class_141bd6a58__vf86 (223 bytes)
// likely: that there is no result (heuristic)
void class_141bd6a58__vf86(struct class_141bd6a58 *this, uint64_t a2, void *a3)
{
    int32_t v1, v4;
    void *v2, *v3, *v8;
    int64_t v5;
    uint64_t v6, v7, v9;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((this->f0x2a8_8 & 4) != 0) {
        return;
    }
    v1 = this->f0x348_32;
    if (v1 >= 1) {
        v2 = (void *)this->f0x340_64;
        v3 = v2 + 20;
        v4 = 0;
        v5 = 0;
        do {
            if (*(uint64_u *)v3 != a2) goto continue_140503167;
            v6 = (int64_t)v4 * 56 + (uint64_t)v2;
            if (v6 == 0) break;
            v7 = *(uint64_u *)(v6 + 48);
            if (v7 == 0) break;
            *(uint64_u *)a3 = v7;
            return;
        continue_140503167:
            v5 = v5 + 1;
            v3 = v3 + 56;
            v4 = v4 + 1;
        } while (v5 < v1);
    }
    if (this->f0x280_64 != 0) {
        sub_1404f66c0(&shadow_0, this);
        v8 = (void *)this->f0x280_64;
        VCALL(v8, 86)(v8, a2, a3) /* likely */;
        v9 = shadow_0 + 680;
        *(uint32_u *)v9 = *(uint32_u *)v9 & 0xfffffffb;
        return;
    }
    return;
}
