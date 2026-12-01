/* class_141f1ced8::vf3 @ 0x1410322d0
 * name: class_141f1ced8::vf3 (vtable); C name class_141f1ced8__vf3
 * 87 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410322e3 (indirect)
 *   0x141032306 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1ced8 (slot 3, introduced; also inherited by 23 classes)
 * vtable slots:
 *   slot 3 of 0x141f179a0 vtable_141f179a0 [code]
 *   slot 3 of 0x141f17ce0 vtable_141f17ce0 [code]
 *   slot 3 of 0x141f1aa48 vtable_141f1aa48 [code]
 *   slot 3 of 0x141f1bc40 vtable_141f1bc40 [code]
 *   slot 3 of 0x141f1c0e8 vtable_141f1c0e8 [code]
 *   slot 3 of 0x141f1c1b8 vtable_141f1c1b8 [code]
 *   slot 3 of 0x141f1c288 vtable_141f1c288 [code]
 *   slot 3 of 0x141f1c360 vtable_141f1c360 [code]
 *   slot 3 of 0x141f1c890 vtable_141f1c890 [code]
 *   slot 3 of 0x141f1cbd8 vtable_141f1cbd8 [code]
 *   slot 3 of 0x141f1ced8 vtable_141f1ced8 [code]
 *   slot 3 of 0x141f1cf80 vtable_141f1cf80 [code]
 *   slot 3 of 0x141f1dff8 vtable_141f1dff8 [code]
 *   slot 3 of 0x141f1e928 vtable_141f1e928 [code]
 *   slot 3 of 0x141f1ec98 vtable_141f1ec98 [code]
 *   slot 3 of 0x141f1f000 vtable_141f1f000 [code]
 * interface:
 *   signature: i8@rax class_141f1ced8__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1ced8::vf4 at 0x141032350, through class_141f1ced8::vf3
 * virtual caller (likely): class_141f22528::vf83 at 0x1410968b8, through class_141f22528::vf3_off40
 */
struct class_141f1ced8; /* likely: a class, its layout is in types.h */

struct s_1410322d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410322d0_32) == 16, "");

// 0x1410322d0 class_141f1ced8__vf3 (87 bytes)
// likely: the result (heuristic)
int8_t class_141f1ced8__vf3(struct class_141f1ced8 *this, void *a2)
{
    struct s_1410322d0_32 *v1;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1410322d0_32 *)this->vt->vf19__purecall(this) /* likely */;
    if (v1 != NULL) {
        if (v1->f0x8_64 != 0) {
            shadow_0 = *(uint32_u *)a2;
            if ((uint8_t)this->vt->vf5(this, &shadow_0) /* likely */ != 0) {
                return 1;
            }
        }
    }
    return 0;
}
