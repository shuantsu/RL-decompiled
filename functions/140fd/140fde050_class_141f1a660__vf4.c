/* class_141f1a660::vf4 @ 0x140fde050
 * name: class_141f1a660::vf4 (vtable); C name class_141f1a660__vf4
 * 104 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fde077 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fde09e class_141f1dba0::class_141f1dba0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1a660 (slot 4, overrides class_141f1a638::vf4) [likely]
 * vtable slots:
 *   slot 4 of 0x141f1a660 vtable_141f1a660 [code]
 * interface:
 *   signature: void class_141f1a660__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14100cc20_2; /* likely: accessed elsewhere (types.h) */

struct class_141f1a660; /* likely: a class, its layout is in types.h; fields used here: f0x7c_32 */

struct s_141058b60_1; /* likely: accessed elsewhere (types.h) */

struct class_141f1dba0; /* likely: a class, its layout is in types.h */

// 0x140fde050 class_141f1a660__vf4 (104 bytes)
// likely: that there is no result (heuristic)
void class_141f1a660__vf4(struct class_141f1a660 *this, struct s_14100cc20_2 *a2, uint64_t a3, struct s_141058b60_1 *a4, uint64_t a5)
{
    uint64_t v1;
    struct class_141f1dba0 *v2;

    v1 = a5;
    v2 = (struct class_141f1dba0 *)AK__MemoryMgr__Malloc(0, 1016) /* likely */;
    if (v2 != NULL) {
        class_141f1dba0__ctor(v2, a4, a2, a3, v1, this->f0x7c_32);
    }
    return;
}
