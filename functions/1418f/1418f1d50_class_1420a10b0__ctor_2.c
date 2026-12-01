/* class_1420a10b0::class_1420a10b0 (2) @ 0x1418f1d50
 * name: class_1420a10b0::class_1420a10b0 (2) (vtable); C name class_1420a10b0__ctor_2
 * 97 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f1d7d sub_1418f0fa0
 *   0x1418f1d83 sub_141747170
 *   0x1418f1d92 (indirect)
 * tail calls:
 *   class_1420a2fe8::class_1420a2fe8 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a10b0 g_1420a10b0 stored
 * constructor candidate of class_1420a10b0 [likely: installs]
 * interface:
 *   signature: void class_1420a10b0__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a10b0; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

struct s_1418f0fa0_0; /* likely: accessed elsewhere (types.h) */

// 0x1418f1d50 class_1420a10b0__ctor_2 (97 bytes)
// likely: that there is no result (heuristic)
void class_1420a10b0__ctor_2(struct class_1420a10b0 *this)
{
    struct s_1418f0fa0_0 *v1;
    void *v2;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_1420a10b0;
    v1 = (struct s_1418f0fa0_0 *)this->f0x50_64;
    if (v1 != NULL) {
        sub_1418f0fa0(v1);
        v2 = (void *)sub_141747170();
        VCALL(v2, 3)(v2, v1) /* likely */;
        this->f0x50_64 = 0;
    }
    class_1420a2fe8__ctor_2((struct class_1420a2fe8 *)this); return;
}
