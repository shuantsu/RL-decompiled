/* class_141caac48::vf107 @ 0x140891050
 * name: class_141caac48::vf107 (vtable); C name class_141caac48__vf107
 * 297 bytes, 16 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408910de sub_1402d7bd0
 *   0x140891106 sub_140324c10
 *   0x14089113c memmove (import)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141caac48 (slot 107, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 107 of 0x141caac48 vtable_141caac48 [code]
 *   slot 107 of 0x141caafe8 vtable_141caafe8 [code]
 *   slot 107 of 0x141cab388 vtable_141cab388 [code]
 * interface:
 *   signature: i32@rax class_141caac48__vf107(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141caac48; /* likely: a class, its layout is in types.h; fields used here: f0x158_64, f0x160_32, f0x164_32 */

// 0x140891050 class_141caac48__vf107 (297 bytes)
// likely: the result (heuristic)
int32_t class_141caac48__vf107(struct class_141caac48 *this, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v3, v8, v9, v10, v11;
    int32_t v2, v5, v6, v7;
    void *v4;

    if (a2 == 0) {
        return 0;
    }
    v1 = this->f0x158_64;
    v2 = this->f0x160_32;
    v3 = v1 + ((int64_t)v2 << 3);
    v4 = (void *)v1;
    while ((uint64_t)v4 < v3) {
        if (*(uint64_u *)v4 == a2) {
            if ((uint32_t)(((uint64_t)v4 - v1) >> 3) == -1) break;
            return 1;
        }
        v4 = v4 + 8;
    }
    v5 = v2 + 1;
    this->f0x160_32 = v5;
    v6 = this->f0x164_32;
    v7 = a3 == 0 ? 0 : v2;
    if (v5 > v6) {
        v8 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 8);
        this->f0x164_32 = v8;
        v9 = this->f0x158_64;
        if (v9 != 0 || (int32_t)v8 >= 1) {
            this->f0x158_64 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
        }
    }
    v10 = this->f0x158_64;
    v11 = (int64_t)v7 << 3;
    memmove(v10 + ((int64_t)(v7 + 1) << 3), v11 + v10, (int64_t)(v2 - v7) << 3, v10) /* likely */;
    *(uint64_u *)(v11 + this->f0x158_64) = a2;
    return 1;
}
