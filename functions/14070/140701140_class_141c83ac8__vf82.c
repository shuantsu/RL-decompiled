/* class_141c83ac8::vf82 @ 0x140701140
 * name: class_141c83ac8::vf82 (vtable); C name class_141c83ac8__vf82
 * 209 bytes, 7 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407011a6 sub_1402d7bd0
 *   0x1407011ce sub_140324c10
 *   0x1407011fc (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c83ac8 (slot 82, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 82 of 0x141c83ac8 vtable_141c83ac8 [code]
 * interface:
 *   signature: i32@rax class_141c83ac8__vf82(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c83ac8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32, f0xd4_32 */

struct s_140701140_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140701140_2) == 120, "");

// 0x140701140 class_141c83ac8__vf82 (209 bytes)
// likely: the result (heuristic)
int32_t class_141c83ac8__vf82(struct class_141c83ac8 *this, float a2, struct s_140701140_2 *a3)
{
    void *v1;
    int32_t v2, v3, v4;
    uint64_t v5, v6;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = (void *)a3->f0x70_64;
    if (v1 == NULL) {
        return 0xffffffff;
    }
    v2 = this->f0xd4_32;
    v3 = this->f0xd0_32;
    *(uint32_u *)&shadow_2[4] = (*(uint32_u *)v1 & 1) | (*(uint32_u *)&shadow_2[4] & 0xfffffffe);
    *(float_u *)shadow_2 = a2;
    v4 = v3 + 1;
    this->f0xd0_32 = v4;
    if (v4 > v2) {
        v5 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v2, 8);
        this->f0xd4_32 = v5;
        v6 = this->f0xc8_64;
        if (v6 != 0 || (int32_t)v5 >= 1) {
            this->f0xc8_64 = sub_140324c10(v6, (uint32_t)(v5 << 3), 8) /* likely */;
        }
    }
    *(uint64_u *)(this->f0xc8_64 + ((int64_t)v3 << 3)) = *(uint64_u *)shadow_2;
    this->vt->vf84_DumpTempAllocsToFile(this, (uint32_t)v3, a3) /* likely */;
    return v3;
}
