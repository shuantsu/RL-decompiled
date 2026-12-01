/* class_141c2a9e0::vf222 @ 0x14064b050
 * name: class_141c2a9e0::vf222 (vtable); C name class_141c2a9e0__vf222
 * 59 bytes, 5 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14064b064 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c2a9e0 (slot 222, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 222 of 0x141c2a9e0 vtable_141c2a9e0 [code]
 *   slot 222 of 0x141e99f10 vtable_141e99f10 [code]
 *   slot 222 of 0x141e9a760 vtable_141e9a760 [code]
 * interface:
 *   signature: i32@rax class_141c2a9e0__vf222(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14064b050_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[193];
    uint8_t f0xc9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064b050_1) == 202, "");

// 0x14064b050 class_141c2a9e0__vf222 (59 bytes)
// likely: the result (heuristic)
int32_t class_141c2a9e0__vf222(uint64_t a1, struct s_14064b050_1 *a2)
{
    if (a2 != NULL) {
        if (VCALL(a2, 182)(a2) /* likely */ != 0 || a2->f0xc9_8 == 2) {
            return 1;
        }
    }
    return 0;
}
