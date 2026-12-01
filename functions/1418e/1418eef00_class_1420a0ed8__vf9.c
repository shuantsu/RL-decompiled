/* class_1420a0ed8::vf9 @ 0x1418eef00
 * name: class_1420a0ed8::vf9 (vtable); C name class_1420a0ed8__vf9
 * 160 bytes, 5 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418eef1f sub_1418eefb0
 *   0x1418eef87 sub_1418efa60
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a0ed8 (slot 9, overrides virtual bool AK::WriteBytesCount::Reserve(int)) [likely]
 * vtable slots:
 *   slot 9 of 0x1420a0ed8 vtable_1420a0ed8 [code]
 * interface:
 *   signature: i8@rax class_1420a0ed8__vf9(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a0ed8; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

struct s_1418eef00_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418eef00_3) == 28, "");

struct s_1418eef00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418eef00_32) == 64, "");

// 0x1418eef00 class_1420a0ed8__vf9 (160 bytes)
// likely: the result (heuristic)
int8_t class_1420a0ed8__vf9(struct class_1420a0ed8 *this, uint64_t a2, uint64_t a3, struct s_1418eef00_3 *a4, uint64_t a5, uint32_t a6)
{
    struct s_1418eef00_32 *v1;
    uint128_t v2;
    uint64_t v3;
    uint32_t local_58;
    uint64_t local_50;
    uint128_t local_48;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;

    if (this->f0x50_64 == 0) {
        sub_1418eefb0(this);
    }
    v1 = (struct s_1418eef00_32 *)this->f0x50_64;
    if (v1 != NULL) {
        v2 = *(uint128_u *)a4;
        local_58 = v1->f0x30_32;
        v3 = a4->f0x10_64;
        local_50 = v1->f0x38_64;
        local_30 = a4->f0x18_32;
        local_20 = a6;
        local_48 = v2;
        local_38 = v3;
        local_28 = a3;
        local_18 = (uint64_t)this;
        sub_1418efa60(0, &local_58);
        return 1;
    }
    return 0;
}
