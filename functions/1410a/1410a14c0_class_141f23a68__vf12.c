/* class_141f23a68::vf12 @ 0x1410a14c0
 * name: class_141f23a68::vf12 (vtable); C name class_141f23a68__vf12
 * 258 bytes, 17 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a14e5 sub_141099d00
 *   0x1410a14f1 sub_1410a37f0
 *   0x1410a1543 sub_14108d5b0
 *   0x1410a1551 sub_14108d5b0
 *   0x1410a155f void AK::MemoryMgr::Free(int, void*)
 *   0x1410a15a8 sub_14108d5b0
 *   0x1410a15b0 class_141f21da8::vf12
 * tail calls:
 *   sub_14108d5b0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f23a68 (slot 12, overrides class_141f21da8::vf12) [likely]
 * vtable slots:
 *   slot 12 of 0x141f23a68 vtable_141f23a68 [code]
 * interface:
 *   signature: void class_141f23a68__vf12(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f21b98::vf1 at 0x14108d38e, through class_141f21b98::vf12
 * virtual caller (likely): class_141f21b98::vf2 at 0x14108d44f, through class_141f21b98::vf12
 * virtual caller (likely): class_141f23a68::vf25 at 0x1410a0a87, through class_141f23a68::vf12
 */
struct class_141f23a68; /* likely: a class, its layout is in types.h; fields used here: f0x50_32, f0x80_64, f0x98_64, f0xa0_64, f0xa8_64, f0xc8_8 */

struct s_141099d00_0; /* likely: accessed elsewhere (types.h) */

struct s_1410a14c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410a14c0_32 * */
    uint64_t f0x8_64; /* struct s_14108d5b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a14c0_32) == 16, "");

struct s_14108d5b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1410a14c0 class_141f23a68__vf12 (258 bytes)
// likely: that there is no result (heuristic)
void class_141f23a68__vf12(struct class_141f23a68 *this)
{
    struct s_1410a14c0_32 *v1, *v2;
    struct s_14108d5b0_0 *v3, *v4;
    uint8_t v5;

    this->f0x50_32 = this->f0x50_32 + 1;
    sub_141099d00(this->f0x80_64, this);
    sub_1410a37f0((void *)this + 136);
    v1 = (struct s_1410a14c0_32 *)this->f0xa0_64;
    while (v1 != NULL) {
        v2 = (struct s_1410a14c0_32 *)v1->f0x0_64;
        if ((uint64_t)v1 != this->f0xa0_64) {
            *(ptr_u *)0 = v2;
        } else {
            this->f0xa0_64 = (uint64_t)v2;
        }
        if ((uint64_t)v1 == this->f0x98_64) {
            this->f0x98_64 = 0;
        }
        v3 = (struct s_14108d5b0_0 *)v1->f0x8_64;
        v1->f0x8_64 = 0;
        if (v3 != NULL) {
            sub_14108d5b0(v3);
        }
        v4 = (struct s_14108d5b0_0 *)v1->f0x8_64;
        if (v4 != NULL) {
            sub_14108d5b0(v4);
            v1->f0x8_64 = 0;
        }
        AK__MemoryMgr__Free(0) /* likely */;
        v1 = v2;
    }
    this->f0xa8_64 = this->f0xa0_64;
    this->f0xa0_64 = 0;
    this->f0x98_64 = 0;
    v5 = this->f0xc8_8;
    if ((v5 & 2) != 0) {
        this->f0xc8_8 = v5 & 0xfd;
        sub_14108d5b0(this);
    }
    class_141f21da8__vf12((struct class_141f21da8 *)this);
    sub_14108d5b0(this); return;
}
