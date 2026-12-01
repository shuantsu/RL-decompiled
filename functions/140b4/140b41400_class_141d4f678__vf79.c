/* class_141d4f678::vf79 @ 0x140b41400
 * name: class_141d4f678::vf79 (vtable); C name class_141d4f678__vf79
 * 371 bytes, 12 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b41486 sub_1402f0880
 *   0x140b4149f sub_1402f0540
 *   0x140b414ee sub_1402f0880
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d4f678 (slot 79, introduced)
 * vtable slots:
 *   slot 79 of 0x141d4f678 vtable_141d4f678 [code]
 * interface:
 *   signature: void class_141d4f678__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, xmm0, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b41400_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b41400_1) == 296, "");

struct class_141d4f678; /* likely: a class, its layout is in types.h; fields used here: f0x1e8_8 */

// 0x140b41400 class_141d4f678__vf79 (371 bytes)
// likely: that there is no result (heuristic)
void class_141d4f678__vf79(struct class_141d4f678 *this, struct s_140b41400_1 *a2)
{
    void *v1, *v4, *v7, *v12, *v13, *v14;
    int32_t v2;
    uint32_t v3, v9, v10;
    int64_t v5;
    uint64_t v6;
    uint128_t v8, v11;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;

    v1 = (void *)a2->f0x58_64;
    v2 = a2->f0x124_32 - 1;
    v3 = a2->f0x120_32;
    v4 = (void *)a2->f0x60_64;
    if (v2 < 0) {
        return;
    }
    v5 = v2;
    do {
        v6 = *(uint16_u *)(v4 + (v5 << 1)) * v3 + (uint64_t)v1;
        if ((*(uint8_t *)(v6 + 92) & 1) != 0) goto continue_b9;
        v7 = (void *)(v6 + 12);
        sub_1402f0880((void *)this + 288, &local_48, *(uint32_u *)v7, a2->f0x10_64, 0, 0) /* likely */;
        v8 = sub_1402f0540((void *)this + 328, *(uint32_u *)v7, a2->f0x10_64, 0);
        v9 = local_44;
        *(uint32_u *)(v6 + 96) = local_48;
        v10 = local_40;
        *(uint32_u *)(v6 + 100) = v9;
        v11 = *(uint32_u *)v7;
        *(uint32_u *)(v6 + 104) = v10;
        *(uint32_u *)(v6 + 108) = v8;
        sub_1402f0880((void *)this + 448, &local_38, v11, a2->f0x10_64, 0, 0) /* likely */;
        if ((this->f0x1e8_8 & 1) != 0) {
            v12 = (void *)(v6 + 80);
            *(float_u *)v12 = as_f32(local_38) * *(float_u *)v12;
        }
        if ((this->f0x1e8_8 & 2) != 0) {
            v13 = (void *)(v6 + 84);
            *(float_u *)v13 = as_f32(local_34) * *(float_u *)v13;
        }
        if ((this->f0x1e8_8 & 4) != 0) {
            v14 = (void *)(v6 + 88);
            *(float_u *)v14 = as_f32(local_30) * *(float_u *)v14;
        }
    continue_b9:
        v5 = v5 - 1;
    } while (v5 > -1);
    return;
}
