/* class_141b852b0::vf100 @ 0x14093af30
 * name: class_141b852b0::vf100 (vtable); C name class_141b852b0__vf100
 * 201 bytes, 12 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14093afa0 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b852b0 (slot 100, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 13 classes) [likely]
 * vtable slots:
 *   slot 100 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 100 of 0x141b86860 vtable_141b86860 [code]
 *   slot 100 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 100 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 100 of 0x141bace08 vtable_141bace08 [code]
 *   slot 100 of 0x141c01358 vtable_141c01358 [code]
 *   slot 100 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 100 of 0x141c7ad58 vtable_141c7ad58 [code]
 *   slot 100 of 0x141c7c760 vtable_141c7c760 [code]
 *   slot 100 of 0x141ee9310 vtable_141ee9310 [code]
 *   slot 100 of 0x141ee9910 vtable_141ee9910 [code]
 *   slot 100 of 0x141ee9f10 vtable_141ee9f10 [code]
 *   slot 100 of 0x141eeba28 vtable_141eeba28 [code]
 *   slot 100 of 0x141eed750 vtable_141eed750 [code]
 * interface:
 *   signature: i32@rax class_141b852b0__vf100(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf167 at 0x140543a57, through class_141b842f8::vf100 (vf100_Bytes)
 * virtual caller (likely): class_141b852b0::vf178 at 0x14091df19, through class_141b852b0::vf100 (vf100_Bytes)
 */
struct class_141b852b0; /* likely: a class, its layout is in types.h; fields used here: f0x18c_32, f0x288_64 */

struct s_14093af30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[48];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093af30_32) == 160, "");

struct s_14093af30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093af30_33) == 60, "");

// 0x14093af30 class_141b852b0__vf100 (201 bytes)
// likely: the result (heuristic)
int32_t class_141b852b0__vf100(struct class_141b852b0 *this)
{
    struct s_14093af30_32 *v1;
    uint64_t v2;
    int32_t v3, v6;
    struct s_14093af30_33 *v4;
    uint32_t v5;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_14093af30_32 *)this->f0x288_64;
    if (v1 == NULL || (int32_t)this->f0x18c_32 > -1) {
        return (uint64_t)0 + 1;
    }
    local_28 = 0;
    local_20 = 0;
    if ((int32_t)v1->f0x68_32 < 1) {
        return (uint64_t)0 + 1;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + v1->f0x60_64);
        shadow_0 = 0;
        shadow_1 = 0;
        this->vt->vf95(this, &shadow_0, &shadow_1) /* likely */;
        if ((int32_t)shadow_0 < 1 || (int32_t)shadow_1 < 1) goto continue_14093afca;
        v5 = *(uint32_u *)(this->f0x288_64 + 156);
        if ((int32_t)v5 >= 0 && v5 < v4->f0x38_32) {
            return (uint64_t)1 + 1;
        }
    continue_14093afca:
        v6 = v3 + 1;
        v1 = (struct s_14093af30_32 *)this->f0x288_64;
        v2 = v2 + 8;
        v3 = v6;
    } while (v3 < (int32_t)v1->f0x68_32);
    return (uint64_t)0 + 1;
}
