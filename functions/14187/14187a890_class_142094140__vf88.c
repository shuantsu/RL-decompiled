/* class_142094140::vf88 @ 0x14187a890
 * name: class_142094140::vf88 (vtable); C name class_142094140__vf88
 * 227 bytes, 12 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187a92f sub_14187aa90
 *   0x14187a94e sub_14187aa90
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142094140 (slot 88, overrides _purecall) [likely]
 * vtable slots:
 *   slot 88 of 0x142094140 vtable_142094140 [code]
 * interface:
 *   signature: i32@rax class_142094140__vf88(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142094140; /* likely: a class, its layout is in types.h; fields used here: f0x1e4_32, f0x1e8_64, f0x1f0_64 */

// 0x14187a890 class_142094140__vf88 (227 bytes)
// likely: the result (heuristic)
int32_t class_142094140__vf88(struct class_142094140 *this, uint32_t a2)
{
    uint64_t v1, v2, v3, v5, v6;
    uint32_t v4;
    void *v7;

    v1 = a2;
    if (a2 >= (uint32_t)((int64_t)(this->f0x1f0_64 - this->f0x1e8_64) / 24)) {
        return 0;
    }
    if (this->f0x1e4_32 != 2) {
        sub_14187aa90(this, a2);
    } else {
        v2 = v1 * 24;
        v3 = this->f0x1e8_64 + v2 + 16;
        v4 = *(uint32_u *)v3;
        if ((v4 >> 30) & 1) {
            return *(uint8_t *)(this->f0x1e8_64 + v1 * 24 + 21);
        }
        *(uint32_u *)v3 = v4 | 0x40000000;
        if (this->f0x1e4_32 == 2) {
            v5 = v2 + this->f0x1e8_64;
            if (*(int32_u *)(v5 + 16) >= 1 && *(uint8_t *)(v5 + 21) == 0) {
                sub_14187aa90(this, a2);
            }
        }
        v6 = v2 + this->f0x1e8_64;
        if (*(uint8_t *)(v6 + 21) == 0) {
            v7 = (void *)(v6 + 16);
            *(uint32_u *)v7 = *(uint32_u *)v7 & 0xbfffffff;
        }
    }
    return *(uint8_t *)(this->f0x1e8_64 + v1 * 24 + 21);
}
