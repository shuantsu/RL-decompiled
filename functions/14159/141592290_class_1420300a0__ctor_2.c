/* class_1420300a0::class_1420300a0 (2) @ 0x141592290
 * name: class_1420300a0::class_1420300a0 (2) (vtable); C name class_1420300a0__ctor_2
 * 87 bytes, 6 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415922d5 sub_141543270
 * tail calls:
 *   class_14202fc78::class_14202fc78 (2)
 *   class_14202fc78::class_14202fc78 (2)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420300a0 g_1420300a0 stored
 * constructor candidate of class_1420300a0 [likely: installs]
 * interface:
 *   signature: void class_1420300a0__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary or a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420300a0; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

struct s_141592290_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141592290_32) == 36, "");

// 0x141592290 class_1420300a0__ctor_2 (87 bytes)
// likely: that there is no result (heuristic)
void class_1420300a0__ctor_2(struct class_1420300a0 *this)
{
    struct s_141592290_32 *v1;
    uint32_t v2;

    this->vt = (void *)&g_1420300a0;
    v1 = (struct s_141592290_32 *)this->f0x70_64;
    if (v1 == NULL) {
        class_14202fc78__ctor_2((struct class_14202fc78 *)this); return;
    }
    if (((uint8_t)(uint64_t)v1 & 1) != 0) {
        this->f0x70_64 = (uint64_t)v1 - 1;
        class_14202fc78__ctor_2((struct class_14202fc78 *)this); return;
    }
    v2 = v1->f0x20_32;
    if ((v2 & 0x3fffff) != 0) {
        v1->f0x20_32 = v2 - 1;
        sub_141543270(v1);
    }
    class_14202fc78__ctor_2((struct class_14202fc78 *)this); return;
}
