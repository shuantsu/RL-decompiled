/* class_1420a0bf0::vf7 @ 0x1418ebb00
 * name: class_1420a0bf0::vf7 (vtable); C name class_1420a0bf0__vf7
 * 193 bytes, 6 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ebb3f sub_1418ec160
 *   0x1418ebba0 sub_141792a90
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a0bf0 (slot 7, overrides virtual bool AK::WriteBytesCount::Reserve(int)) [likely]
 * vtable slots:
 *   slot 7 of 0x1420a0bf0 vtable_1420a0bf0 [code]
 * interface:
 *   signature: i8@rax class_1420a0bf0__vf7(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a0bf0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x30_64 */

struct s_1418ebb00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141792a90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ebb00_32) == 16, "");

struct s_141792a90_0; /* likely: accessed elsewhere (types.h) */

// 0x1418ebb00 class_1420a0bf0__vf7 (193 bytes)
// likely: the result (heuristic)
int8_t class_1420a0bf0__vf7(struct class_1420a0bf0 *this, uint64_t a2, void *a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint64_t rax; // = rax at entry
    uint32_t v1, v3;
    struct s_1418ebb00_32 *v2;
    uint8_t v4;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_30;
    uint32_t local_28;
    uint8_t local_24;

    v1 = a6;
    if (this->f0x30_64 == 0) {
        sub_1418ec160(this, /*out rax*/ &rax);
    }
    v2 = (struct s_1418ebb00_32 *)this->f0x30_64;
    if (v2 != NULL) {
        v3 = a5;
        local_40 = this->f0x20_64;
        local_48 = (uint64_t)a3;
        local_38 = v1 & 1;
        local_34 = v1 & 4;
        local_30 = (uint64_t)a4;
        local_28 = v3;
        local_24 = (uint8_t)(v1 >> 1) & 1;
        sub_141792a90(v2->f0x8_64, a4, ((uint32_t)1 << ((uint8_t)v3 & 0x1f)) - 1, sub_1418ec4d0, &local_48);
        v4 = 1;
    } else {
        v4 = 0;
    }
    return v4;
}
