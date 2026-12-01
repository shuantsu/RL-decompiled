/* class_1420a5d68::~class_1420a5d68 @ 0x141976f70
 * name: class_1420a5d68::~class_1420a5d68 (vtable); C name class_1420a5d68__dtor
 * source (likely, from 5 reporter calls): D:\depot\ProjectX\BC2\UE3\Development\External\PhysX\LowLevel\common\include\utils\PxcArray.h:62
 * 174 bytes, 11 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141976f98 sub_1417dc600
 *   0x141976fb4 sub_1417dc600
 *   0x141976fd0 sub_1417dc600
 *   0x141976fec sub_1417dc600
 *   0x141977008 sub_1417dc600
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a3b40 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLeve..."
 * globals:
 *   0x1420a5d68 g_1420a5d68 addr|stored
 * destructor of class_1420a5d68 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_1420a5d68__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a5d68; /* likely: a class, its layout is in types.h */

// 0x141976f70 class_1420a5d68__dtor (174 bytes)
// likely: that there is no result (heuristic)
void class_1420a5d68__dtor(struct class_1420a5d68 *this)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if (*(uint64_u *)((void *)this + 104) != 0) {
        sub_1417dc600();
    }
    if (*(uint64_u *)((void *)this + 88) != 0) {
        sub_1417dc600();
    }
    if (*(uint64_u *)((void *)this + 72) != 0) {
        sub_1417dc600();
    }
    if (*(uint64_u *)((void *)this + 56) != 0) {
        sub_1417dc600();
    }
    if (*(uint64_u *)((void *)this + 40) != 0) {
        sub_1417dc600();
    }
    this->vt = (void *)&g_1420a5d68;
    return;
}
