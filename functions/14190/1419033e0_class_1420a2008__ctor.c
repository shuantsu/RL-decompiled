/* class_1420a2008::class_1420a2008 @ 0x1419033e0
 * name: class_1420a2008::class_1420a2008 (vtable); C name class_1420a2008__ctor
 * 109 bytes, 1 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a01120
 * calls:
 *   0x1419033f6 class_1420a1c48::class_1420a1c48
 *   0x14190343a (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a2008 g_1420a2008 stored
 *   0x1425578d0 g_1425578d0 read 8
 * constructor candidate of class_1420a2008 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420a2008__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2008; /* likely: a class, its layout is in types.h; fields used here: f0x24_32, f0x178_32, f0x180_64, f0x188_32 */

struct s_141900a30_1; /* likely: accessed elsewhere (types.h) */

// 0x1419033e0 class_1420a2008__ctor (109 bytes)
// likely: the result (heuristic)
struct class_1420a2008 *class_1420a2008__ctor(struct class_1420a2008 *this, struct s_141900a30_1 *a2, void *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    class_1420a1c48__ctor((struct class_1420a1c48 *)this, a2, a3);
    this->vt = (void *)&g_1420a2008;
    this->f0x178_32 = 0;
    this->f0x180_64 = 0;
    v1 = this->f0x24_32 < 0x4000 ? this->f0x24_32 : 0x4000;
    this->f0x188_32 = v1;
    v2 = *(ptr_u *)&g_1425578d0;
    this->f0x180_64 = VCALL(v2, 2)(v2, (uint64_t)v1 << 2, 0) /* likely */;
    return this;
}
