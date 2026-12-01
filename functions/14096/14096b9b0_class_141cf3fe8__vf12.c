/* class_141cf3fe8::vf12 @ 0x14096b9b0
 * name: class_141cf3fe8::vf12 (vtable); C name class_141cf3fe8__vf12
 * 54 bytes, 4 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14096b9d4 sub_1409bf9b0
 * tail calls:
 *   sub_1403aa140
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cf3fe8 (slot 12, overrides sub_1403aa140) [likely]
 * vtable slots:
 *   slot 12 of 0x141cf3fe8 vtable_141cf3fe8 [code]
 * interface:
 *   signature: void class_141cf3fe8__vf12(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b72ed8::class_141b72ed8 (3) at 0x1403a67ee, through class_141b72ed8::vf12
 */
struct class_141cf3fe8; /* likely: a class, its layout is in types.h */

struct s_14096b9b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_1409bf9b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096b9b0_32) == 528, "");

struct s_1409bf9b0_0; /* likely: accessed elsewhere (types.h) */

// 0x14096b9b0 class_141cf3fe8__vf12 (54 bytes)
// likely: that there is no result (heuristic)
void class_141cf3fe8__vf12(struct class_141cf3fe8 *this)
{
    struct s_14096b9b0_32 *v1;
    struct s_1409bf9b0_0 *v2;

    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 != NULL) {
        v2 = (struct s_1409bf9b0_0 *)v1->f0x208_64;
        if (v2 != NULL) {
            sub_1409bf9b0(v2, this);
        }
    }
    sub_1403aa140(this); return;
}
