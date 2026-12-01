/* class_1420a5ef0::~class_1420a5ef0 @ 0x14196e0c0
 * name: class_1420a5ef0::~class_1420a5ef0 (vtable); C name class_1420a5ef0__dtor
 * source (likely, from 4 reporter calls): D:\depot\ProjectX\BC2\UE3\Development\External\PhysX\LowLevel\common\include\utils\PxcArray.h:62
 * 156 bytes, 9 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14196e0f2 sub_1417dc600
 *   0x14196e10e sub_1417dc600
 *   0x14196e12a sub_1417dc600
 *   0x14196e146 sub_1417dc600
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a3b40 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLeve..."
 * globals:
 *   0x1420a5d68 g_1420a5d68 addr|stored
 *   0x1420a5ef0 g_1420a5ef0 stored
 * destructor of class_1420a5ef0 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_1420a5ef0__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a5ef0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x38_64, f0x50_64, f0x68_64 */

// 0x14196e0c0 class_1420a5ef0__dtor (156 bytes)
// likely: that there is no result (heuristic)
void class_1420a5ef0__dtor(struct class_1420a5ef0 *this)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_1420a5ef0;
    if (this->f0x68_64 != 0) {
        sub_1417dc600();
    }
    if (this->f0x50_64 != 0) {
        sub_1417dc600();
    }
    if (this->f0x38_64 != 0) {
        sub_1417dc600();
    }
    if (this->f0x28_64 != 0) {
        sub_1417dc600();
    }
    this->vt = (void *)&g_1420a5d68;
    return;
}
