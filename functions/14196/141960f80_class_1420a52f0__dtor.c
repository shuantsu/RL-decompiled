/* class_1420a52f0::~class_1420a52f0 @ 0x141960f80
 * name: class_1420a52f0::~class_1420a52f0 (vtable); C name class_1420a52f0__dtor
 * source (likely, from 3 reporter calls): D:\depot\ProjectX\BC2\UE3\Development\External\PhysX\LowLevel\common\include\utils\PxcArray.h:62
 * 190 bytes, 7 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141960fa3 sub_141988f30
 *   0x141960fb0 sub_141986110
 *   0x141960fca void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x141960fd4 sub_14194c6f0
 *   0x141960ff0 sub_1417dc600
 *   0x14196100c sub_1417dc600
 *   0x141961028 sub_1417dc600
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a3b40 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLeve..."
 * globals:
 *   0x1420a5120 g_1420a5120 addr|stored
 *   0x1420a52f0 g_1420a52f0 stored
 * destructor of class_1420a52f0 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_1420a52f0__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a52f0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64, f0x38_64 */

// 0x141960f80 class_1420a52f0__dtor (190 bytes)
// likely: that there is no result (heuristic)
void class_1420a52f0__dtor(struct class_1420a52f0 *this)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_1420a52f0;
    sub_141988f30((void *)this + 248);
    sub_141986110();
    eh_vector_destructor_iterator((void *)this + 96, 16, 2, sub_141962960);
    sub_14194c6f0((void *)this + 80);
    if (this->f0x38_64 != 0) {
        sub_1417dc600();
    }
    if (this->f0x28_64 != 0) {
        sub_1417dc600();
    }
    if (this->f0x18_64 != 0) {
        sub_1417dc600();
    }
    this->vt = (void *)&g_1420a5120;
    return;
}
