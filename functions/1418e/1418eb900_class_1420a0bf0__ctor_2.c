/* class_1420a0bf0::class_1420a0bf0 (2) @ 0x1418eb900
 * name: class_1420a0bf0::class_1420a0bf0 (2) (vtable); C name class_1420a0bf0__ctor_2
 * 97 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418eb92d sub_141793820
 *   0x1418eb933 sub_141747170
 *   0x1418eb942 (indirect)
 * tail calls:
 *   class_1420a2fe8::class_1420a2fe8 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a0bf0 g_1420a0bf0 stored
 * constructor candidate of class_1420a0bf0 [likely: installs]
 * interface:
 *   signature: void class_1420a0bf0__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a0bf0; /* likely: a class, its layout is in types.h; fields used here: f0x30_64 */

struct s_141793820_0; /* likely: accessed elsewhere (types.h) */

// 0x1418eb900 class_1420a0bf0__ctor_2 (97 bytes)
// likely: that there is no result (heuristic)
void class_1420a0bf0__ctor_2(struct class_1420a0bf0 *this)
{
    struct s_141793820_0 *v1;
    void *v2;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_1420a0bf0;
    v1 = (struct s_141793820_0 *)this->f0x30_64;
    if (v1 != NULL) {
        sub_141793820(v1);
        v2 = (void *)sub_141747170();
        VCALL(v2, 3)(v2, v1) /* likely */;
        this->f0x30_64 = 0;
    }
    class_1420a2fe8__ctor_2((struct class_1420a2fe8 *)this); return;
}
