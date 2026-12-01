/* class_14200e8d8::vf1_off56 @ 0x14139ed60
 * name: class_14200e8d8::vf1_off56 (vtable); C name class_14200e8d8__vf1_off56
 * 117 bytes, 8 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139edb3 sub_141378d70
 *   0x14139edbf sub_14143c5b0
 * tail calls:
 *   sub_141440590
 *   sub_141440250
 *   sub_141440250
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200e8d8 (slot 1 of its table at +0x38, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 1 of 0x14200e910 vtable_14200e910 [code]
 * interface:
 *   signature: void class_14200e8d8__vf1_off56(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14139ed60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[3448];
    uint64_t f0xd98_64; /* struct s_14143c5b0_0 * */
    uint64_t f0xda0_64; /* struct s_141440250_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139ed60_0) == 3496, "");

struct s_141440250_0; /* likely: accessed elsewhere (types.h) */

struct s_14143c5b0_0; /* likely: accessed elsewhere (types.h) */

// 0x14139ed60 class_14200e8d8__vf1_off56 (117 bytes)
void class_14200e8d8__vf1_off56(struct s_14139ed60_0 *a1, uint32_t a2)
{
    if (a2 == 0) {
        sub_141440590(a1->f0xda0_64, a1->f0x18_64, (void *)a1 + 3304); return;
    }
    if (a2 == 1) {
        sub_141378d70((void *)a1 - 56);
        sub_14143c5b0(a1->f0xd98_64);
        sub_141440250(a1->f0xda0_64); return;
    }
    if (a2 == 2) {
        sub_141440250(a1->f0xda0_64); return;
    }
    if (a2 != 3) {
        return;
    }
    sub_141440590(a1->f0xda0_64, a1->f0x18_64, (void *)a1 + 3304); return;
}
