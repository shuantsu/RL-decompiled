/* class_141f1cf78::class_141f1cf78 @ 0x141060460
 * name: class_141f1cf78::class_141f1cf78 (vtable); C name class_141f1cf78__ctor
 * 177 bytes, 13 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410604c2 sub_140fe0aa0
 *   0x1410604e6 void AK::MemoryMgr::Free(int, void*)
 *   0x1410604fd void AK::MemoryMgr::Free(int, void*)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1cf78 g_141f1cf78 addr|stored
 *   0x142517c10 g_142517c10 read 8
 * constructor candidate of class_141f1cf78 [likely: installs]
 * interface:
 *   signature: i64@rax class_141f1cf78__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1cf78; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x28_32, f0x2c_32 */

struct s_140fe0aa0_1; /* likely: accessed elsewhere (types.h) */

// 0x141060460 class_141f1cf78__ctor (177 bytes)
// likely: the result (heuristic)
uint64_t class_141f1cf78__ctor(struct class_141f1cf78 *this)
{
    void *v1, *v5, *v6;
    uint64_t v2, v3, v4, v7;
    struct s_140fe0aa0_1 *v8;

    this->vt = (void *)&g_141f1cf78;
    v1 = (void *)this->f0x18_64;
    if (v1 == NULL) {
        v2 = (uint64_t)&g_141f1cf78;
    } else {
        v3 = (((uint64_t)*(uint8_t *)v1 + 8) & 0xfffffff8) + (uint64_t)v1;
        v4 = (uint64_t)*(uint8_t *)v1 + 1 + (uint64_t)v1;
        v5 = v1 + 1;
        if ((uint64_t)v5 == v4) {
            v2 = 0xfffffff8;
        } else {
            v6 = (void *)(v3 + 8);
            v7 = v4 - (uint64_t)v5;
            v2 = 0xfffffff8;
            do {
                v8 = *(ptr_u *)v6;
                if (v8 != NULL) {
                    v2 = sub_140fe0aa0(*(uint64_u *)&g_142517c10, v8, this);
                }
                v6 = v6 + 16;
                v7 = v7 - 1;
            } while (v7 != 0);
        }
    }
    if (this->f0x20_64 != 0) {
        this->f0x28_32 = 0;
        v2 = AK__MemoryMgr__Free(0) /* likely */;
        this->f0x20_64 = 0;
        this->f0x2c_32 = 0;
    }
    if (this->f0x18_64 != 0) {
        v2 = AK__MemoryMgr__Free(0) /* likely */;
    }
    this->f0x18_64 = 0;
    return v2;
}
