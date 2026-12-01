/* class_142092a10::vf23 @ 0x1418698e0
 * name: class_142092a10::vf23 (vtable); C name class_142092a10__vf23
 * 112 bytes, 1 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418698f8 sub_1409c4930
 *   0x141869907 sub_1409c5b10
 * tail calls:
 *   sub_14186acc0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142092a10 (slot 23, introduced)
 * vtable slots:
 *   slot 23 of 0x142092a10 vtable_142092a10 [code]
 * interface:
 *   signature: void class_142092a10__vf23(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418698e0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418698e0_1) == 12, "");

struct class_142092a10; /* likely: a class, its layout is in types.h; fields used here: f0x174_32, f0x178_32, f0x17c_32, f0x1f0_32 */

struct s_1409c4930_1; /* likely: accessed elsewhere (types.h) */

// 0x1418698e0 class_142092a10__vf23 (112 bytes)
// likely: that there is no result (heuristic)
void class_142092a10__vf23(struct class_142092a10 *this, struct s_1418698e0_1 *a2, struct s_1409c4930_1 *a3)
{
    uint128_t local_48;
    uint8_t local_38[48];

    sub_1409c4930(local_38, a3);
    sub_1409c5b10(local_38, &local_48);
    *(uint128_u *)((void *)this + 384) = local_48;
    this->f0x1f0_32 = this->f0x1f0_32 + 1;
    this->f0x174_32 = a2->f0x0_32;
    this->f0x178_32 = a2->f0x4_32;
    this->f0x17c_32 = a2->f0x8_32;
    this->f0x1f0_32 = this->f0x1f0_32 + 1;
    sub_14186acc0(this); return;
}
