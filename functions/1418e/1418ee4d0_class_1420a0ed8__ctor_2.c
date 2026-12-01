/* class_1420a0ed8::class_1420a0ed8 (2) @ 0x1418ee4d0
 * name: class_1420a0ed8::class_1420a0ed8 (2) (vtable); C name class_1420a0ed8__ctor_2
 * 97 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ee4fd sub_1418edb00
 *   0x1418ee503 sub_141747170
 *   0x1418ee512 (indirect)
 * tail calls:
 *   class_1420a2fe8::class_1420a2fe8 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a0ed8 g_1420a0ed8 stored
 * constructor candidate of class_1420a0ed8 [likely: installs]
 * interface:
 *   signature: void class_1420a0ed8__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a0ed8; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

struct s_1418edb00_0; /* likely: accessed elsewhere (types.h) */

// 0x1418ee4d0 class_1420a0ed8__ctor_2 (97 bytes)
// likely: that there is no result (heuristic)
void class_1420a0ed8__ctor_2(struct class_1420a0ed8 *this)
{
    struct s_1418edb00_0 *v1;
    void *v2;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_1420a0ed8;
    v1 = (struct s_1418edb00_0 *)this->f0x50_64;
    if (v1 != NULL) {
        sub_1418edb00(v1);
        v2 = (void *)sub_141747170();
        VCALL(v2, 3)(v2, v1) /* likely */;
        this->f0x50_64 = 0;
    }
    class_1420a2fe8__ctor_2((struct class_1420a2fe8 *)this); return;
}
