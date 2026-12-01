/* class_142076ac0::vf14 @ 0x1417a98a0
 * name: class_142076ac0::vf14 (vtable); C name class_142076ac0__vf14
 * 141 bytes, 5 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a98cb sub_1417efce0
 *   0x1417a98d1 sub_1417f1330
 *   0x1417a98e2 sub_1417dc5e0
 *   0x1417a990b (indirect)
 *   0x1417a9919 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142076a50 g_142076a50 stored
 *   0x142076ac0 g_142076ac0 stored
 *   0x1425578d0 g_1425578d0 read 8
 *   0x14255b220 g_14255b220 write 8
 * class: class_142076ac0 (slot 14, introduced)
 * vtable slots:
 *   slot 14 of 0x142076ac0 vtable_142076ac0 [code]
 * interface:
 *   signature: i64@rax class_142076ac0__vf14(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142076ac0::vf0 at 0x1417a987d, through class_142076ac0::vf14
 */
struct class_142076ac0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x1417a98a0 class_142076ac0__vf14 (141 bytes)
// likely: the result (heuristic)
struct class_142076ac0 *class_142076ac0__vf14(struct class_142076ac0 *this, uint8_t a2)
{
    void *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_142076ac0;
    this->f0x8_64 = 0;
    sub_1417efce0();
    sub_1417f1330();
    *(uint64_u *)&g_14255b220 = 0;
    sub_141856410();
    this->vt = (void *)&g_142076a50;
    if ((a2 & 1) != 0) {
        if ((a2 & 4) != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            v1 = *(ptr_u *)&g_1425578d0;
            VCALL(v1, 5)(v1, this) /* likely */;
        }
    }
    return this;
}
