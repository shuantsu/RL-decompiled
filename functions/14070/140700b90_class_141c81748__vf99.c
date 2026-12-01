/* class_141c81748::vf99 @ 0x140700b90
 * name: class_141c81748::vf99 (vtable); C name class_141c81748__vf99
 * 294 bytes, 19 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140700ba2 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140700bc9 sub_14094c290
 *   0x140700c1e sub_14070f6e0
 *   0x140700c35 sub_1407158f0
 *   0x140700c7a sub_140876610
 *   0x140700c8a (indirect)
 *   0x140700ca0 sub_140324820
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8ee4 g_1423b8ee4 write 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c81748 (slot 99, overrides class_141c813f8::vf99; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 99 of 0x141c81748 vtable_141c81748 [code]
 *   slot 99 of 0x141ee0db0 vtable_141ee0db0 [code]
 * interface:
 *   signature: void class_141c81748__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c81748; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64, f0x224_32 */

struct s_14094c290_0; /* likely: accessed elsewhere (types.h) */

// 0x140700b90 class_141c81748__vf99 (294 bytes)
// likely: that there is no result (heuristic)
void class_141c81748__vf99(struct class_141c81748 *this)
{
    uint16_t v1;
    void *v2, *v3;
    uint64_t v4;
    uint64_t local_18;
    uint64_t local_10;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = this->f0x224_32;
    if (((uint8_t)v1 & 1) != 0) {
        return;
    }
    if ((v1 >> 11) & 1) {
        if ((uint32_t)sub_14094c290(*(uint64_u *)&g_1424ffc98) == 1) {
            return;
        }
    }
    v2 = (void *)this->f0xf0_64;
    if ((*(uint8_t *)(v2 + 16) & 1) == 0 && (*(uint8_t *)(v2 + 80) & 1) == 0 && (*(uint8_t *)(v2 + 272) & 1) == 0) {
        return;
    }
    if ((this->f0x224_32 & 0x4000) != 0) {
        *(uint32_u *)&g_1423b8ee4 = 1;
    }
    sub_14070f6e0(this);
    v3 = (void *)this->f0xf0_64;
    if ((*(uint8_t *)(v3 + 16) & 1) == 0) {
        if ((*(uint8_t *)(v3 + 80) & 1) == 0) {
            if ((*(uint8_t *)(v3 + 272) & 1) != 0) {
                this->f0x224_32 = this->f0x224_32 ^ 0x80;
                this->f0x224_32 = (this->f0x224_32 | 1) & 0xfffffffd;
            }
        } else {
            this->f0x224_32 = this->f0x224_32 | 0x80;
            this->f0x224_32 = (this->f0x224_32 | 1) & 0xfffffffd;
        }
    } else {
        sub_1407158f0(this, 0);
    }
    local_18 = 0;
    local_10 = 0;
    sub_140876610(this, &local_18, 0);
    this->vt->vf108(this, &local_18) /* likely */;
    local_10 = 0;
    v4 = local_18;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    return;
}
