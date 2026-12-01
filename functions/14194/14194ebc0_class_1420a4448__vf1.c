/* class_1420a4448::vf1 @ 0x14194ebc0
 * name: class_1420a4448::vf1 (vtable); C name class_1420a4448__vf1
 * 95 bytes, 1 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14194ebef sub_14194ce50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a4448 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x1420a4448 vtable_1420a4448 [code]
 * interface:
 *   signature: void class_1420a4448__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14194ebc0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194ebc0_1) == 12, "");

struct class_1420a4448; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x30_32, f0x34_32, f0x38_32 */

struct s_14194ebc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14194ebc0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194ebc0_32) == 24, "");

struct s_14194ebc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8888];
    uint64_t f0x22b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194ebc0_33) == 8896, "");

// 0x14194ebc0 class_1420a4448__vf1 (95 bytes)
// likely: that there is no result (heuristic)
void class_1420a4448__vf1(struct class_1420a4448 *this, struct s_14194ebc0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    this->f0x30_32 = a2->f0x0_32;
    this->f0x34_32 = a2->f0x4_32;
    this->f0x38_32 = a2->f0x8_32;
    v1 = this->f0x10_32;
    v2 = (void *)(*(uint64_u *)(this->f0x8_64 + 16) + 8888);
    sub_14194ce50(v2, v1);
    v3 = *(uint64_u *)v2 + ((uint64_t)v1 >> 5 << 2);
    *(uint32_u *)v3 = *(uint32_u *)v3 | shl32(1, (uint8_t)(v1 & 0x1f));
    return;
}
