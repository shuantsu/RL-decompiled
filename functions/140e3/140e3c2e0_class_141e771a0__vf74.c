/* class_141e771a0::vf74 @ 0x140e3c2e0
 * name: class_141e771a0::vf74 (vtable); C name class_141e771a0__vf74
 * 167 bytes, 11 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e3c308 (indirect)
 *   0x140e3c31a sub_140371a60
 *   0x140e3c351 sub_140371750
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e771a0 (slot 74, overrides sub_140e3c280) [likely]
 * vtable slots:
 *   slot 74 of 0x141e771a0 vtable_141e771a0 [code]
 * interface:
 *   signature: i32@rax class_141e771a0__vf74(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e771a0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x78_64, f0x80_32 */

// 0x140e3c2e0 class_141e771a0__vf74 (167 bytes)
// likely: the result (heuristic)
int32_t class_141e771a0__vf74(struct class_141e771a0 *this, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v3, v5;
    int32_t v2;
    int64_t v4;
    uint32_t v6;

    if (this->f0x20_64 == 0) {
        this->vt->vf72(this) /* likely */;
    }
    v1 = sub_140371a60(this, a2, a3, a4);
    v2 = this->f0x80_32 - 1;
    if (v2 < 0) {
        return v1;
    }
    v3 = (int64_t)v2 * 40;
    v4 = v2;
    do {
        v5 = v3 + this->f0x78_64;
        if ((*(uint8_t *)v5 & 4) == 0) goto continue_140e3c363;
        v6 = *(uint32_u *)(v5 + 32);
        if (v6 != (uint32_t)sub_140371750(this)) {
            *(uint32_u *)(v3 + this->f0x78_64 + 12) = 0;
        }
    continue_140e3c363:
        v4 = v4 - 1;
        v3 = v3 - 40;
    } while (v4 > -1);
    return (uint64_t)(uint32_t)v1;
}
