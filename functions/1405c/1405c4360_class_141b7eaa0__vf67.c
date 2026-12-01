/* class_141b7eaa0::vf67 @ 0x1405c4360
 * name: class_141b7eaa0::vf67 (vtable); C name class_141b7eaa0__vf67
 * 126 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405c4396 sub_14094d270
 *   0x1405c43a6 sub_14094ef00
 *   0x1405c43c4 sub_140373440
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e40 g_1423b8e40 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b7eaa0 (slot 67, overrides sub_140373440; also inherited by 263 classes) [likely]
 * vtable slots:
 *   slot 67 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 67 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 67 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 67 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 67 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 67 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 67 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 67 of 0x141b99500 vtable_141b99500 [code]
 *   slot 67 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 67 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 67 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 67 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 67 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 67 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 67 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 67 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: void class_141b7eaa0__vf67(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r12, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b8fa10::vf111 at 0x140463d20, through class_141b8fa10::vf67
 * virtual caller (likely): class_141c28e58::vf211 at 0x1405aded6, through class_141c28e58::vf67
 * virtual caller (likely): sub_1405b9610 at 0x1405b9649, through class_141b7eaa0::vf67
 * virtual caller (likely): class_141b7eaa0::vf108 at 0x1405c8b44, through class_141b7eaa0::vf67
 * virtual caller (likely): class_141c1f360::vf84 at 0x140658999, through class_141c1f360::vf67
 * virtual caller (likely): class_141c1f360::vf221 at 0x14065a6a0, through class_141c1f360::vf67
 * virtual caller (likely): class_141c1f360::vf246 at 0x14065e8df, through class_141c1f360::vf67
 * virtual caller (likely): class_141c7b378::vf211 at 0x1406d991c, through class_141c7b378::vf67
 * virtual callers: 53 more (xrefs --function)
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32 */

struct s_140373440_1; /* likely: accessed elsewhere (types.h) */

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_14094ef00_0; /* likely: accessed elsewhere (types.h) */

// 0x1405c4360 class_141b7eaa0__vf67 (126 bytes)
// likely: that there is no result (heuristic)
void class_141b7eaa0__vf67(struct class_141b7eaa0 *this, struct s_140373440_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_14094d270_0 *v1;

    if (!((this->f0x10_32 >> 9) & 1)) {
        v1 = *(ptr_u *)&g_1424ffc98;
        if (v1 == NULL) {
            return;
        }
        if ((uint32_t)sub_14094d270(v1) == 0) {
            if ((uint32_t)sub_14094ef00(*(uint64_u *)&g_1424ffc98) == 0) {
                return;
            }
        }
    }
    if (*(uint32_u *)&g_1423b8e40 != 0) {
        return;
    }
    sub_140373440(this, a2, a3);
    return;
}
