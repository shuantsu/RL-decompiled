/* sub_140ad7690 @ 0x140ad7690
 * 139 bytes, 7 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ad76b6 sub_140b02690
 *   0x140ad76d3 sub_140b023c0
 *   0x140ad76ec (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d39258 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_140ad7690(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d39258; /* likely: a class, its layout is in types.h; fields used here: f0x124_32, f0x1e0_64, f0x218_64 */

struct class_141d3e178; /* likely: a class, its layout is in types.h; fields used here: f0x98_64 */

struct s_140ad7690_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_140b023c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad7690_32) == 208, "");

struct s_140b023c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141d44a58; /* likely: a class, its layout is in types.h */

// 0x140ad7690 sub_140ad7690 (139 bytes)
// likely: the result (heuristic)
int32_t sub_140ad7690(struct class_141d39258 *this)
{
    struct s_140ad7690_32 *v1;
    struct s_140b023c0_0 *v2;
    struct class_141d44a58 *v3, *v4;

    v1 = *(ptr_u *)(this->f0x1e0_64 + 152);
    if (v1 != NULL) {
        sub_140b02690(v1, this);
        v2 = (struct s_140b023c0_0 *)v1->f0xc8_64;
        if (v2 != NULL) {
            v3 = (struct class_141d44a58 *)this->f0x218_64;
            if (v3 != NULL) {
                sub_140b023c0(v2, v3);
            }
        }
    }
    v4 = (struct class_141d44a58 *)this->f0x218_64;
    if (v4 == NULL) {
        this->f0x124_32 = 0;
        return 0;
    }
    v4->vt->vf0_deleting_dtor(v4, 1) /* likely */;
    this->f0x218_64 = 0;
    this->f0x124_32 = 0;
    return 0;
}
