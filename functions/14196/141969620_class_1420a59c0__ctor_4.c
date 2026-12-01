/* class_1420a59c0::class_1420a59c0 (4) @ 0x141969620
 * name: class_1420a59c0::class_1420a59c0 (4) (vtable); C name class_1420a59c0__ctor_4
 * source (likely, from 1 reporter call): d:\depot\projectx\bc2\ue3\development\external\physx\lowlevel\common\include\utils\PxcArray.h:62
 * 120 bytes, 3 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141969652 sub_1417dc600
 *   0x14196965c sub_14194c6f0
 *   0x141969666 sub_14194c6f0
 *   0x141969670 sub_14194c6f0
 *   0x14196967a sub_14194c6f0
 *   0x141969684 sub_14194c6f0
 * tail calls:
 *   sub_14194c6f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a4640 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowleve..."
 * globals:
 *   0x1420a59c0 g_1420a59c0 stored
 * constructor candidate of class_1420a59c0 [likely: installs]
 * interface:
 *   signature: void class_1420a59c0__ctor_4(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a59c0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

// 0x141969620 class_1420a59c0__ctor_4 (120 bytes)
// likely: that there is no result (heuristic)
void class_1420a59c0__ctor_4(struct class_1420a59c0 *this)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_1420a59c0;
    if (this->f0x68_64 != 0) {
        sub_1417dc600();
    }
    sub_14194c6f0((void *)this + 88);
    sub_14194c6f0((void *)this + 72);
    sub_14194c6f0((void *)this + 56);
    sub_14194c6f0((void *)this + 40);
    sub_14194c6f0((void *)this + 24);
    sub_14194c6f0((void *)this + 8); return;
}
