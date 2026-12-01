/* class_141f1a610::~class_141f1a610 @ 0x141000100
 * name: class_141f1a610::~class_141f1a610 (vtable); C name class_141f1a610__dtor
 * 121 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141000143 sub_14101c130
 *   0x141000156 void AK::MemoryMgr::Free(int, void*)
 * tail calls:
 *   virtual CAkGameObject::~CAkGameObject(void)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1a610 g_141f1a610 stored
 * destructor of class_141f1a610 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141f1a610__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a610; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_32, f0x74_32 */

// 0x141000100 class_141f1a610__dtor (121 bytes)
// likely: that there is no result (heuristic)
void class_141f1a610__dtor(struct class_141f1a610 *this)
{
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_28;
    uint8_t local_20;
    uint8_t local_18;
    uint64_t local_10;

    local_38 = (uint64_t)this;
    local_30 = 0;
    this->vt = (void *)&g_141f1a610;
    local_28 = 0;
    local_20 = 255;
    local_18 = 255;
    local_10 = 0;
    sub_14101c130((void *)this + 104, &local_38);
    if (this->f0x68_64 != 0) {
        this->f0x70_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0x68_64 = 0;
        this->f0x74_32 = 0;
    }
    CAkGameObject__dtor((struct class_141f1bd08 *)this); return;
}
