/* class_1420a2590::vf73 @ 0x141905a60
 * name: class_1420a2590::vf73 (vtable); C name class_1420a2590__vf73
 * 176 bytes, 5 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a0137a
 * calls:
 *   0x141905a9f (indirect)
 *   0x141905aaf sub_141947ef0
 *   0x141905ae7 sub_141947ff0
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_1420a2590 (slot 73, introduced)
 * vtable slots:
 *   slot 73 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: void class_1420a2590__vf73(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141947ff0_1; /* likely: accessed elsewhere (types.h) */

struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0x84_32, f0x248_64, f0x250_64, f0x560_64 */

struct s_141947ef0_0; /* likely: accessed elsewhere (types.h) */

// 0x141905a60 class_1420a2590__vf73 (176 bytes)
// likely: that there is no result (heuristic)
void class_1420a2590__vf73(struct class_1420a2590 *this, struct s_141947ff0_1 *a2, uint32_t a3)
{
    void *v1;
    struct s_141947ef0_0 *v2;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if (this->f0x560_64 == 0) {
        v1 = *(ptr_u *)&g_1425578d0;
        v2 = (struct s_141947ef0_0 *)VCALL(v1, 2)(v1, 320, 295) /* likely */;
        if (v2 != NULL) {
            v2 = (struct s_141947ef0_0 *)sub_141947ef0(v2);
        }
        this->f0x560_64 = (uint64_t)v2;
    }
    sub_141947ff0(this->f0x560_64, a2, (int64_t)(this->f0x250_64 - this->f0x248_64) >> 4, a3, (void *)this + 952);
    this->vt->vf93(this, this->f0x84_32) /* likely */; return;
}
