/* class_1420a44b8::class_1420a44b8 (2) @ 0x14194f890
 * name: class_1420a44b8::class_1420a44b8 (2) (vtable); C name class_1420a44b8__ctor_2
 * source (likely, from 3 reporter calls): d:\depot\projectx\bc2\ue3\development\external\physx\lowlevel\common\include\utils\PxcArray.h:62
 * 178 bytes, 7 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14194f8c5 sub_1417dc600
 *   0x14194f8e4 sub_1417dc600
 *   0x14194f903 sub_1417dc600
 *   0x14194f910 sub_14196b6b0
 *   0x14194f91a class_1420a59c0::class_1420a59c0 (2)
 *   0x14194f924 sub_14194c6f0
 *   0x14194f92e sub_14194c6f0
 * tail calls:
 *   sub_141955bb0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a4640 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowleve..."
 * globals:
 *   0x1420a44b8 g_1420a44b8 stored
 * constructor candidate of class_1420a44b8 [likely: installs]
 * interface:
 *   signature: void class_1420a44b8__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a44b8; /* likely: a class, its layout is in types.h; fields used here: f0x188_64, f0x1a0_64, f0x1b0_64 */

// 0x14194f890 class_1420a44b8__ctor_2 (178 bytes)
// likely: that there is no result (heuristic)
void class_1420a44b8__ctor_2(struct class_1420a44b8 *this)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_1420a44b8;
    if (this->f0x1b0_64 != 0) {
        sub_1417dc600();
    }
    if (this->f0x1a0_64 != 0) {
        sub_1417dc600();
    }
    if (this->f0x188_64 != 0) {
        sub_1417dc600();
    }
    sub_14196b6b0((void *)this + 264);
    class_1420a59c0__ctor_2((struct class_1420a59c0 *)((uint64_t)this + 120));
    sub_14194c6f0((void *)this + 104);
    sub_14194c6f0((void *)this + 88);
    sub_141955bb0((void *)this + 24); return;
}
