/* class_142094140::vf89 @ 0x14187a980
 * name: class_142094140::vf89 (vtable); C name class_142094140__vf89
 * 183 bytes, 9 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187aa12 sub_14187b560
 * tail calls:
 *   sub_14187acc0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142094140 (slot 89, overrides _purecall) [likely]
 * vtable slots:
 *   slot 89 of 0x142094140 vtable_142094140 [code]
 * interface:
 *   signature: i64@rax class_142094140__vf89(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142094140; /* likely: a class, its layout is in types.h; fields used here: f0x180_64, f0x1e4_32, f0x1e8_64, f0x1f0_64, f0x200_8 */

struct s_14187b560_0; /* likely: accessed elsewhere (types.h) */

// 0x14187a980 class_142094140__vf89 (183 bytes)
// likely: the result (heuristic)
uint64_t class_142094140__vf89(struct class_142094140 *this, uint32_t a2)
{
    int64_t v1;
    uint64_t v2, v3, v4, v7, v9;
    uint32_t v5, v6;
    void *v8;

    v1 = this->f0x1f0_64 - this->f0x1e8_64;
    v2 = a2;
    if (a2 >= (uint32_t)(v1 / 24)) {
        return (uint64_t)((int64_t)mulhi_s64((uint64_t)v1, 0x2aaaaaaaaaaaaaab) >> 2) >> 63;
    }
    if (this->f0x1e4_32 != 2) {
        return sub_14187acc0(this, a2);
    }
    v3 = v2 * 24;
    v4 = this->f0x1e8_64 + v3 + 16;
    v5 = *(uint32_u *)v4;
    if (!((v5 >> 30) & 1)) {
        return v5;
    }
    v6 = v5 & 0xbfffffff;
    *(uint32_u *)v4 = v6;
    if (this->f0x1e4_32 != 2) {
        v7 = v6;
    } else {
        v7 = this->f0x1e8_64;
        v8 = (void *)(v7 + v3);
        if (*(uint32_u *)(v8 + 16) == 0) {
            if (this->f0x200_8 == 0) {
                *(uint8_t *)(v8 + 20) = 1;
                v9 = sub_14187b560(this->f0x180_64, this);
                this->f0x200_8 = 1;
                return v9;
            }
        }
    }
    return v7;
}
