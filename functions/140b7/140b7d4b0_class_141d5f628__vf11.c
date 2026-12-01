/* class_141d5f628::vf11 @ 0x140b7d4b0
 * name: class_141d5f628::vf11 (vtable); C name class_141d5f628__vf11
 * 629 bytes, 18 blocks, 183 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b7d51e sub_14053f070
 *   0x140b7d531 sub_140477ea0
 *   0x140b7d570 sub_140b7daf0
 *   0x140b7d6a9 sub_14053ee90
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c3e20 g_1422c3e20 read 4
 * class: class_141d5f628 (slot 11, overrides class_141be4af0::vf11) [likely]
 * vtable slots:
 *   slot 11 of 0x141d5f628 vtable_141d5f628 [code]
 * interface:
 *   signature: i64@rax class_141d5f628__vf11(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d5f628::vf9 at 0x140b77962, through class_141d5f628::vf11
 */
struct s_140b7d4b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140b7d4b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7d4b0_2) == 24, "");

struct class_141d5f628; /* likely: a class, its layout is in types.h; fields used here: f0x70_32, f0x80_32, f0x1a8_32 */

struct s_140b7d4b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7d4b0_32) == 48, "");

// 0x140b7d4b0 class_141d5f628__vf11 (629 bytes)
// likely: the result (heuristic)
void *class_141d5f628__vf11(struct class_141d5f628 *this, void *a2, struct s_140b7d4b0_2 *a3)
{
    struct s_140b7d4b0_32 *v1, *v20;
    uint64_t v2, v5;
    uint128_t v3, v22;
    uint8_t v4;
    uint32_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v23;
    uint8_t local_28[16];

    *(uint32_u *)a2 = (*(uint32_u *)a2 & 0xe0000400) | 0x400;
    v1 = (struct s_140b7d4b0_32 *)a3->f0x10_64;
    v2 = v1->f0x20_64;
    *(uint64_u *)&local_28[8] = v1->f0x28_64;
    *(uint64_u *)&local_28[8] = 0;
    *(uint64_u *)local_28 = v2 & 0x800000000;
    v3 = *(uint128_u *)local_28;
    if (((uint64_t)v3 | (uint64_t)v_shuffle8x16(v3, v3, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
        return a2;
    }
    if ((uint32_t)sub_14053f070(this, a3) != 0) {
        v4 = (uint8_t)sub_140477ea0(this, a3);
        if (v4 == 0) {
            *(uint32_u *)a2 = *(uint32_u *)a2 | 0x40;
        } else if (v4 == 1) {
            *(uint32_u *)a2 = *(uint32_u *)a2 | 0x80;
        } else if (v4 == 2) {
            *(uint32_u *)a2 = *(uint32_u *)a2 | 0x100;
        } else if (v4 == 3) {
            *(uint32_u *)a2 = *(uint32_u *)a2 | 0x200;
        }
        *(uint32_u *)a2 = *(uint32_u *)a2 & 0xffffffef;
        v5 = sub_140b7daf0(this, a3);
        v6 = ((((uint32_t)v5 << 5) ^ *(uint32_u *)a2) & 0x20) ^ *(uint32_u *)a2;
        *(uint32_u *)a2 = v6;
        v7 = (((this->f0x1a8_32 << 10) ^ v6) & 0x400) ^ v6;
        *(uint32_u *)a2 = v7;
        v8 = (((this->f0x1a8_32 << 10) ^ v7) & 0x800) ^ v7;
        *(uint32_u *)a2 = v8;
        v9 = (((this->f0x1a8_32 << 10) ^ v8) & 0x1000) ^ v8;
        *(uint32_u *)a2 = v9;
        v10 = (((this->f0x1a8_32 << 12) ^ v9) & 0x8000) ^ v9;
        *(uint32_u *)a2 = v10;
        v11 = (((this->f0x1a8_32 << 12) ^ v10) & 0x10000) ^ v10;
        *(uint32_u *)a2 = v11;
        v12 = (((this->f0x1a8_32 << 12) ^ v11) & 0x20000) ^ v11;
        *(uint32_u *)a2 = v12;
        v13 = (((this->f0x1a8_32 << 12) ^ v12) & 0x40000) ^ v12;
        *(uint32_u *)a2 = v13;
        v14 = (((this->f0x1a8_32 << 12) ^ v13) & 0x80000) ^ v13;
        *(uint32_u *)a2 = v14;
        v15 = (((this->f0x1a8_32 << 12) ^ v14) & 0x100000) ^ v14;
        *(uint32_u *)a2 = v15;
        v16 = (((this->f0x1a8_32 << 4) ^ v15) & 0x2000) ^ v15;
        *(uint32_u *)a2 = v16;
        v17 = (((this->f0x1a8_32 << 4) ^ v16) & 0x4000) ^ v16;
        *(uint32_u *)a2 = v17;
        v18 = (((this->f0x1a8_32 << 12) ^ v17) & 0x800000) ^ v17;
        *(uint32_u *)a2 = v18;
        v19 = (((this->f0x1a8_32 << 12) ^ v18) & 0x1000000) ^ v18;
        *(uint32_u *)a2 = v19;
        *(uint32_u *)a2 = ((((this->f0x1a8_32 << 12) ^ v19) & 0x2000000) ^ v19) | 1;
    }
    if ((uint32_t)sub_14053ee90(this, a3) != 0) {
        *(uint32_u *)a2 = *(uint32_u *)a2 | 8;
    }
    *(uint32_u *)a2 = *(uint32_u *)a2 & 0xffffffef;
    v20 = (struct s_140b7d4b0_32 *)a3->f0x10_64;
    v21 = *(uint32_u *)a2;
    *(uint64_u *)&local_28[8] = 0;
    *(uint64_u *)local_28 = v20->f0x20_64 & 0x100000000;
    v22 = *(uint128_u *)local_28;
    if (((uint64_t)v22 | (uint64_t)v_shuffle8x16(v22, v22, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0 || *(uint32_u *)&g_1422c3e20 == 0) {
        v23 = 0;
    } else {
        v23 = (int32_t)(this->f0x80_32 + this->f0x70_32) > 0;
    }
    *(uint32_u *)a2 = (v21 & 0xffffffdf) | (v23 << 5);
    return a2;
}
