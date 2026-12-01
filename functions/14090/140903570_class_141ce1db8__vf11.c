/* class_141ce1db8::vf11 @ 0x140903570
 * name: class_141ce1db8::vf11 (vtable); C name class_141ce1db8__vf11
 * 714 bytes, 30 blocks, 206 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409035d8 sub_14053f070
 *   0x140903626 sub_140477ea0
 *   0x1409036a9 sub_14053d490
 *   0x1409036be sub_14053d430
 *   0x1409036d8 sub_14053ee90
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ce1db8 (slot 11, overrides class_141be4af0::vf11; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 11 of 0x141ce1db8 vtable_141ce1db8 [code]
 *   slot 11 of 0x141eee000 vtable_141eee000 [code]
 * interface:
 *   signature: i64@rax class_141ce1db8__vf11(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140903570_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140903570_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140903570_2) == 24, "");

struct class_141ce1db8; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0xd4_8, f0x110_8, f0x114_32 */

struct s_140903570_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140903570_32) == 44, "");

// 0x140903570 class_141ce1db8__vf11 (714 bytes)
// likely: the result (heuristic)
void *class_141ce1db8__vf11(struct class_141ce1db8 *this, void *a2, struct s_140903570_2 *a3)
{
    struct s_140903570_32 *v1, *v7;
    uint32_t v2, v4, v5, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26;
    uint128_t v3, v8;
    uint8_t v6, v25;
    uint64_t v9, v10;
    uint8_t local_48[16];

    v1 = (struct s_140903570_32 *)a3->f0x10_64;
    *(uint64_u *)&local_48[8] = 0;
    v2 = *(uint32_u *)a2 & 0xe0000400;
    *(uint64_u *)local_48 = v1->f0x20_64 & 0x2000000000;
    v3 = *(uint128_u *)local_48;
    *(uint32_u *)a2 = v2 | 0x400;
    if (((uint64_t)v3 | (uint64_t)v_shuffle8x16(v3, v3, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
        return a2;
    }
    if ((uint32_t)sub_14053f070(this, a3) != 0) {
        if ((this->f0x90_32 & 0x200) == 0) {
            v4 = *(uint32_u *)a2;
            if ((this->f0x110_8 & 0x40) == 0) {
                v5 = v4 | 2;
            } else {
                v5 = v4 | 1;
            }
            *(uint32_u *)a2 = v5;
        } else {
            *(uint32_u *)a2 = *(uint32_u *)a2 | 2;
            v5 = *(uint32_u *)a2;
        }
        v6 = (uint8_t)sub_140477ea0(this, a3);
        if (v6 == 0) {
            v5 = v5 | 0x40;
        } else if (v6 == 1) {
            v5 = v5 | 0x80;
        } else if (v6 == 2) {
            v5 = v5 | 0x100;
        } else if (v6 == 3) {
            v5 = v5 | 0x200;
        }
        *(uint32_u *)a2 = v5 | 0x400000;
        if ((this->f0x110_8 & 4) != 0) {
            *(uint32_u *)a2 = v5 | 0x400100;
        } else {
            v7 = (struct s_140903570_32 *)a3->f0x10_64;
            *(uint64_u *)local_48 = 0;
            *(uint64_u *)&local_48[8] = v7->f0x28_32 & 0x1200000;
            v8 = *(uint128_u *)local_48;
            if (((uint64_t)v8 | (uint64_t)v_shuffle8x16(v8, v8, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
                *(uint32_u *)a2 = v5 | 0x400100;
            }
        }
        v9 = sub_14053d490(this, a3);
        *(uint32_u *)a2 = *(uint32_u *)a2 ^ ((((uint32_t)v9 << 4) ^ *(uint32_u *)a2) & 0x10);
        v10 = sub_14053d430(this, a3);
        *(uint32_u *)a2 = *(uint32_u *)a2 ^ ((((uint32_t)v10 << 5) ^ *(uint32_u *)a2) & 0x20);
    }
    if ((uint32_t)sub_14053ee90(this, a3) != 0) {
        *(uint32_u *)a2 = *(uint32_u *)a2 | 8;
    }
    v11 = (((this->f0x114_32 << 10) ^ *(uint32_u *)a2) & 0x400) ^ *(uint32_u *)a2;
    *(uint32_u *)a2 = v11;
    v12 = (((this->f0x114_32 << 10) ^ v11) & 0x800) ^ v11;
    *(uint32_u *)a2 = v12;
    v13 = (((this->f0x114_32 << 10) ^ v12) & 0x1000) ^ v12;
    *(uint32_u *)a2 = v13;
    v14 = (((this->f0x114_32 << 12) ^ v13) & 0x8000) ^ v13;
    *(uint32_u *)a2 = v14;
    v15 = (((this->f0x114_32 << 12) ^ v14) & 0x10000) ^ v14;
    *(uint32_u *)a2 = v15;
    v16 = (((this->f0x114_32 << 12) ^ v15) & 0x20000) ^ v15;
    *(uint32_u *)a2 = v16;
    v17 = (((this->f0x114_32 << 12) ^ v16) & 0x40000) ^ v16;
    *(uint32_u *)a2 = v17;
    v18 = (((this->f0x114_32 << 12) ^ v17) & 0x80000) ^ v17;
    *(uint32_u *)a2 = v18;
    v19 = (((this->f0x114_32 << 12) ^ v18) & 0x100000) ^ v18;
    *(uint32_u *)a2 = v19;
    v20 = (((this->f0x114_32 << 4) ^ v19) & 0x2000) ^ v19;
    *(uint32_u *)a2 = v20;
    v21 = (((this->f0x114_32 << 4) ^ v20) & 0x4000) ^ v20;
    *(uint32_u *)a2 = v21;
    v22 = (((this->f0x114_32 << 12) ^ v21) & 0x800000) ^ v21;
    *(uint32_u *)a2 = v22;
    v23 = (((this->f0x114_32 << 12) ^ v22) & 0x1000000) ^ v22;
    *(uint32_u *)a2 = v23;
    v24 = (((this->f0x114_32 << 12) ^ v23) & 0x2000000) ^ v23;
    *(uint32_u *)a2 = v24;
    v25 = this->f0xd4_8;
    if (v25 != 1) {
        if (v25 != 2) {
            return a2;
        }
        v26 = (v24 & 0xfc6003ff) | 0xc000000;
    } else {
        v26 = (v24 & 0xf7ffffff) | 0x4000000;
    }
    *(uint32_u *)a2 = v26;
    return a2;
}
