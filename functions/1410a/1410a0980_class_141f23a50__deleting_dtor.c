/* class_141f23a50::~class_141f23a50 (deleting) @ 0x1410a0980
 * name: class_141f23a50::~class_141f23a50 (deleting) (vtable); C name class_141f23a50__deleting_dtor
 * 89 bytes, 6 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a09b3 sub_140fb06d0
 *   0x1410a09c6 sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f23a50 g_141f23a50 stored
 *   0x142517c08 g_pGameSyncMgr read 8
 * class: class_141f23a50 (slot 2 * destructor of class_141f23a50 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 2 of 0x141f23a50 vtable_141f23a50 [code]
 * interface:
 *   signature: i64@rax class_141f23a50__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23a50; /* likely: a class, its layout is in types.h; fields used here: f0xc_32, f0xc_64, f0x10_8 */

// 0x1410a0980 class_141f23a50__deleting_dtor (89 bytes)
// likely: the result (heuristic)
struct class_141f23a50 *class_141f23a50__deleting_dtor(struct class_141f23a50 *this, uint8_t a2)
{
    this->vt = (void *)&g_141f23a50;
    if (this->f0x10_8 != 8) {
        if (this->f0xc_32 != 0) {
            sub_140fb06d0(*(uint64_u *)&g_pGameSyncMgr, this->f0xc_64, this);
        }
    }
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
