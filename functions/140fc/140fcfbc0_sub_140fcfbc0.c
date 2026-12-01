/* sub_140fcfbc0 @ 0x140fcfbc0
 * 93 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fcfbdc sub_140fce080
 *   0x140fcfbe9 void AK::MemoryMgr::Free(int, void*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fcfbc0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fcfbc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[760];
    uint64_t f0x2f8_64; /* struct class_3470 * */
    uint8_t _pad_0x300[4];
    uint8_t f0x304_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fcfbc0_0) == 773, "");

struct class_141f1d380; /* likely: a class, its layout is in types.h */

// 0x140fcfbc0 sub_140fcfbc0 (93 bytes)
void sub_140fcfbc0(struct s_140fcfbc0_0 *a1)
{
    struct class_141f1d380 *v1;

    v1 = (struct class_141f1d380 *)a1->f0x2f8_64;
    if (v1 == NULL) {
        a1->f0x304_8 = 1;
        return;
    }
    sub_140fce080(v1);
    AK__MemoryMgr__Free(5) /* likely */;
    a1->f0x2f8_64 = 0;
    a1->f0x304_8 = 1;
    return;
}
