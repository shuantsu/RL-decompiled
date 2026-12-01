/* class_142012a78::vf8 @ 0x1413fa2c0
 * name: class_142012a78::vf8 (vtable); C name class_142012a78__vf8
 * 360 bytes, 14 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413fa317 sub_141373e20
 *   0x1413fa361 (indirect)
 *   0x1413fa37a (indirect)
 *   0x1413fa38a class_142012a48::class_142012a48
 *   0x1413fa3ab (indirect)
 *   0x1413fa3d1 (indirect)
 *   0x1413fa3da class_141dfa7f0::~class_141dfa7f0
 *   0x1413fa413 (indirect)
 *   0x1413fa424 (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200c598 g_14200c598 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_142012a78 (slot 8, overrides _purecall) [likely]
 * vtable slots:
 *   slot 8 of 0x142012a78 vtable_142012a78 [code]
 * interface:
 *   signature: i8@rax class_142012a78__vf8(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012a78; /* likely: a class, its layout is in types.h; fields used here: f0x28_32, f0x38_64, f0x40_64, f0x50_64 */

struct class_142012a48; /* likely: a class, its layout is in types.h; fields used here: f0x1a0_8 */

// 0x1413fa2c0 class_142012a78__vf8 (360 bytes)
// likely: the result (heuristic)
int8_t class_142012a78__vf8(struct class_142012a78 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    int32_t v1;
    uint64_t v2, v3;
    uint8_t v4;
    void *v5, *v8, *v9, *v11;
    struct class_142012a48 *v6;
    struct class_142012a48 *v7;
    uint32_t v10;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint8_t local_20;

    v1 = this->f0x40_64;
    v2 = this->f0x38_64;
    local_48 = (uint64_t)&g_141dfa7f0;
    local_40 = 1;
    local_48 = (uint64_t)&g_14200c598;
    sub_141373e20(&local_38, (void *)this + 80);
    v3 = this->f0x50_64 & 0xfffffffffffffffc;
    local_30 = v2;
    local_28 = v1;
    local_24 = 0;
    if ((*(uint64_u *)v3 & 0x7fffffffffffffff) == 0) {
        local_20 = 0;
    } else if (v2 == 0) {
        local_20 = 0;
    } else {
        local_20 = 1;
        if (v1 <= 0) {
            local_20 = 0;
        }
    }
    if ((uint8_t)VCALL(&local_48, 2)(&local_48) /* likely */ == 0) {
        v4 = 0;
    } else {
        v5 = *(ptr_u *)&g_14251f348;
        v6 = (struct class_142012a48 *)VCALL(v5, 10)(v5, 424, 0) /* likely */;
        if (v6 == NULL) {
            v4 = 0;
        } else {
            v7 = (struct class_142012a48 *)class_142012a48__ctor(v6, &local_48);
            if (v7 == NULL) {
                v4 = 0;
            } else if (v7->f0x1a0_8 != 0) {
                v4 = (uint8_t)v7->vt->vf3__purecall(v7, this->f0x28_32, a2, a3, a4) /* likely */;
                v7->vt->vf0(v7, 1) /* likely */;
            } else {
                v7->vt->vf0(v7, 1) /* likely */;
                v4 = 0;
            }
        }
    }
    v8 = (void *)(local_38 & 0xfffffffffffffffc);
    v9 = v8 + 8;
    v10 = *(uint32_u *)v9;
    *(uint32_u *)v9 = v10 - 1;
    if (v10 == 1) {
        v11 = *(ptr_u *)&g_14251f348;
        VCALL(v11, 12)(v11, v8) /* likely */;
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)&local_48);
    return v4;
}
