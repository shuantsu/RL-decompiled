/* class_141e15aa0::vf98 @ 0x140d22450
 * name: class_141e15aa0::vf98 (vtable); C name class_141e15aa0__vf98
 * 84 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d22475 (indirect)
 *   0x140d2248f (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250dd58 g_14250dd58 read 8
 * class: class_141e15aa0 (slot 98, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 98 of 0x141e15aa0 vtable_141e15aa0 [code]
 * interface:
 *   signature: i32@rax class_141e15aa0__vf98(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d89440::vf79 at 0x140c1750d, through class_141d89440::vf98
 * virtual caller (likely): class_141e15aa0::vf79 at 0x140d22510, through class_141e15aa0::vf98
 */
struct class_141e15aa0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x150_64 */

struct s_140d22450_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1040];
    uint32_t f0x410_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d22450_32) == 1044, "");

struct class_141e14e00; /* likely: a class, its layout is in types.h */

// 0x140d22450 class_141e15aa0__vf98 (84 bytes)
// likely: the result (heuristic)
int32_t class_141e15aa0__vf98(struct class_141e15aa0 *this)
{
    uint64_t v1;
    void *v2;
    struct class_141e14e00 *v3;

    v1 = this->f0x60_64 + 1040;
    *(uint32_u *)v1 = *(uint32_u *)v1 & 0xffffffdf;
    v2 = *(ptr_u *)&g_14250dd58;
    if (v2 != NULL) {
        VCALL(v2, 39)(v2, 0) /* likely */;
    }
    v3 = (struct class_141e14e00 *)this->f0x150_64;
    if (v3 != NULL) {
        v3->vt->vf0_deleting_dtor(v3, 1) /* likely */;
    }
    this->f0x150_64 = 0;
    this->f0x68_64 = 0;
    return 0;
}
