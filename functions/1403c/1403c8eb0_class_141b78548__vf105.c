/* class_141b78548::vf105 @ 0x1403c8eb0
 * name: class_141b78548::vf105 (vtable); C name class_141b78548__vf105
 * 79 bytes, 6 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c8ed6 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b78548 (slot 105, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 105 of 0x141b78548 vtable_141b78548 [code]
 * interface:
 *   signature: i32@rax class_141b78548__vf105(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b78548; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_1403c8eb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64; /* struct s_1403c8eb0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c8eb0_32) == 272, "");

struct s_1403c8eb0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[168];
    uint64_t f0xb0_64; /* struct s_1403c8eb0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c8eb0_33) == 184, "");

// 0x1403c8eb0 class_141b78548__vf105 (79 bytes)
// likely: the result (heuristic)
int32_t class_141b78548__vf105(struct class_141b78548 *this)
{
    struct s_1403c8eb0_33 *v1;

    v1 = *(ptr_u *)(this->f0xc8_64 + 264);
    if (v1 == NULL) {
        return 0;
    }
    for (;;) {
        if ((uint32_t)VCALL(v1, 105)(v1) /* likely */ != 0) break;
        v1 = (struct s_1403c8eb0_33 *)v1->f0xb0_64;
        if (v1 == NULL) {
            return 0;
        }
    }
    return 1;
}
