/* class_1420a4da8::~class_1420a4da8 @ 0x14195c1e0
 * name: class_1420a4da8::~class_1420a4da8 (vtable); C name class_1420a4da8__dtor
 * source (likely, from 2 reporter calls): D:\depot\ProjectX\BC2\UE3\Development\External\PhysX\LowLevel\common\include\utils\PxcArray.h:62
 * 145 bytes, 8 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14195c205 DeleteCriticalSection (import)
 *   0x14195c222 sub_1417dc600
 *   0x14195c23f (indirect)
 *   0x14195c260 sub_1417dc600
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a3b40 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLeve..."
 * globals:
 *   0x1420a4da8 g_1420a4da8 stored
 * destructor of class_1420a4da8 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_1420a4da8__dtor(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a4da8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x18_64 */

// 0x14195c1e0 class_1420a4da8__dtor (145 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void class_1420a4da8__dtor(struct class_1420a4da8 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v3;
    void *v2;

    this->vt = (void *)&g_1420a4da8;
    DeleteCriticalSection((void *)this + 48, a2, a3, a4, 0xfffffffffffffffe) /* likely */;
    if (this->f0x18_64 != 0) {
        sub_1417dc600();
    }
    if (this->f0x10_32 != 0) {
        v1 = 0;
        do {
            v2 = (void *)(((uint64_t)v1 << 5) + this->f0x8_64);
            VCALL(v2, 4)(v2, 0) /* likely */;
            v3 = v1 + 1;
            v1 = v3;
        } while (v1 < this->f0x10_32);
    }
    if (this->f0x8_64 != 0) {
        sub_1417dc600();
    }
    return;
}
