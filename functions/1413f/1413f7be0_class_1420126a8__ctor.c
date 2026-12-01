/* class_1420126a8::class_1420126a8 @ 0x1413f7be0
 * name: class_1420126a8::class_1420126a8 (vtable); C name class_1420126a8__ctor
 * 117 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f7bf7 class_1420127d0::vf4
 *   0x1413f7c0e sub_14135f700
 *   0x1413f7c20 (indirect)
 *   0x1413f7c2f sub_141688930
 *   0x1413f7c3b sub_141471030
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420126a8 g_1420126a8 addr|stored
 *   0x1420127d0 g_1420127d0 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_1420126a8 [likely: installs]
 * interface:
 *   signature: void class_1420126a8__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420126a8; /* likely: a class, its layout is in types.h; fields used here: f0x30_64 */

struct s_1413f7be0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14135f700_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f7be0_32) == 64, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413f7be0 class_1420126a8__ctor (117 bytes)
// likely: that there is no result (heuristic)
void class_1420126a8__ctor(struct class_1420126a8 *this)
{
    struct s_1413f7be0_32 *v1;
    struct s_14135f700_0 *v2;
    void *v3;

    this->vt = (void *)&g_1420127d0;
    class_1420127d0__vf4((struct class_1420127d0 *)this);
    v1 = (struct s_1413f7be0_32 *)this->f0x30_64;
    if (v1 != NULL) {
        v2 = (struct s_14135f700_0 *)v1->f0x38_64;
        if (v2 != NULL) {
            sub_14135f700(v2);
        }
        v3 = *(ptr_u *)&g_14251f348;
        VCALL(v3, 12)(v3, v1) /* likely */;
    }
    this->f0x30_64 = 0;
    sub_14168b0f0((void *)this + 8);
    sub_141471030((void *)this + 632);
    this->vt = (void *)&g_1420126a8;
    return;
}
