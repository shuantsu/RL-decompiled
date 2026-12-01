/* sub_140fd24d0 @ 0x140fd24d0
 * 390 bytes, 11 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd24f2 sub_140fd2870
 *   0x140fd2506 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fd259c sub_140fa1890
 *   0x140fd25af sub_140fe3ef0
 *   0x140fd25e7 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1a328 g_141f1a328 stored
 *   0x141f1a348 g_141f1a348 stored
 *   0x14238fe74 g_14238fe74 read 4
 *   0x14238fe7c g_14238fe7c read 2
 * class: class_141f1a368 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140fd24d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a368; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64, f0x78_64, f0x308_8 */

struct class_141f1a348; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_8, f0x28_32, f0x2c_64, f0x30_16, f0x38_64, f0x40_32, f0x44_32, f0x48_32, f0x4c_32, f0x50_64 */

// 0x140fd24d0 sub_140fd24d0 (390 bytes)
// likely: that there is no result (heuristic)
void sub_140fd24d0(struct class_141f1a368 *this, void *a2)
{
    struct class_141f1a348 *v1;
    uint32_t v2;
    void *v3;

    if (a2 == NULL) {
        return;
    }
    if (this->f0x68_64 != 0) {
        sub_140fd2870(this);
    }
    v1 = (struct class_141f1a348 *)AK__MemoryMgr__Malloc(5, 88) /* likely */;
    if (v1 != NULL) {
        v2 = *(uint32_u *)((void *)this + (this->f0x308_8 == 0 ? (uint32_t)80 : 128));
        v1->f0x28_8 = 0;
        v1->f0x28_32 = v1->f0x28_32 & 0xff;
        v1->f0x2c_64 = 43;
        v1->vt = (void *)&g_141f1a328;
        v1->f0x8_64 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_64 = 0;
        v1->f0x38_64 = 0;
        v1->f0x40_32 = 0xffffffff;
        v1->f0x44_32 = 0x3f800000;
        v1->f0x48_32 = 0xffffffff;
        v1->f0x4c_32 = 1;
        v1->f0x30_16 = *(uint16_u *)&g_14238fe7c;
        v1->f0x28_32 = v2;
        sub_140fa1890((void *)v1 + 32);
        v1->f0x50_64 = 0;
        v1->vt = (void *)&g_141f1a348;
        v3 = (void *)sub_140fe3ef0();
        v1->f0x50_64 = VCALL(v3, 0)(v3, a2, *(uint32_u *)&g_14238fe74, 16, 1, *(uint32_u *)((void *)this + (this->f0x308_8 == 0 ? (uint32_t)80 : 128))) /* likely */;
        this->f0x68_64 = (uint64_t)v1;
        v1->f0x8_64 = 0;
        if (this->f0x78_64 != 0) {
            *(ptr_u *)(this->f0x70_64 + 8) = v1;
            this->f0x70_64 = (uint64_t)v1;
            return;
        }
        this->f0x78_64 = (uint64_t)v1;
        this->f0x70_64 = (uint64_t)v1;
        return;
    }
    this->f0x68_64 = 0;
    return;
}
