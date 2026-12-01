/* class_141c024c8::vf11 @ 0x140576910
 * name: class_141c024c8::vf11 (vtable); C name class_141c024c8__vf11
 * 381 bytes, 25 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405769cf sub_14053f070
 *   0x140576a71 sub_14053ee90
 * structure: 12 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141c024c8 (slot 11, overrides class_141be4af0::vf11) [likely]
 * vtable slots:
 *   slot 11 of 0x141c024c8 vtable_141c024c8 [code]
 * interface:
 *   signature: i64@rax class_141c024c8__vf11(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c024c8::vf4 at 0x14056c199, through class_141c024c8::vf11
 */
struct s_140576910_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140576910_32 * */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[1416];
    uint64_t f0x5c8_64;
    uint32_t f0x5d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140576910_2) == 1492, "");

struct class_141c024c8; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x98_64, f0xa0_32, f0x128_32 */

struct s_140576910_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140576910_32) == 36, "");

// 0x140576910 class_141c024c8__vf11 (381 bytes)
// likely: the result (heuristic)
void *class_141c024c8__vf11(struct class_141c024c8 *this, void *a2, struct s_140576910_2 *a3)
{
    struct s_140576910_32 *v1;
    uint128_t v2;
    uint64_t v3, v6, v7, v10, v11, v12;
    uint32_t v4, v8, v9, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    int32_t v5;
    void *v14;
    uint8_t local_28[16];

    v1 = (struct s_140576910_32 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = 0;
    *(uint64_u *)local_28 = v1->f0x20_32 & 0x80;
    v2 = *(uint128_u *)local_28;
    v3 = (uint64_t)v2 | (uint64_t)v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    v4 = v3 != 0;
    if (*(uint32_u *)&g_1423b8e00 != 0 && v3 != 0) {
        v5 = this->f0x128_32;
        if (v5 != -1 && v5 < (int32_t)a3->f0x5d0_32) {
            v6 = a3->f0x5c8_64;
            v4 = (*(uint32_u *)(((v6 == 0 ? (uint64_t)a3 + 1464 : 0) | v6) + ((int64_t)(v5 / 32) << 2)) >> ((uint32_t)v5 & 0x1f)) & 1;
        }
    }
    *(uint32_u *)a2 = (*(uint32_u *)a2 & 0xe0000400) | 0x400;
    v7 = sub_14053f070(this, a3);
    v8 = ((((uint32_t)v7 << 1) ^ *(uint32_u *)a2) & 2) ^ *(uint32_u *)a2;
    *(uint32_u *)a2 = v8;
    v9 = this->f0x90_32;
    if ((v9 >> 9) & 1) {
        v10 = this->f0x98_64;
        v11 = a3->f0x38_64;
        v12 = v10 + ((int64_t)(int32_t)this->f0xa0_32 << 3);
        if (v10 >= v12) {
            v13 = v9 >> 11;
        } else {
            v14 = (void *)v10;
            while (*(uint64_u *)v14 != v11) {
                v14 = v14 + 8;
                if ((uint64_t)v14 >= v12) {
                    v13 = v9 >> 11;
                    goto L_b11;
                }
            }
            if ((uint32_t)(((uint64_t)v14 - v10) >> 3) == -1) {
                v13 = v9 >> 11;
            } else {
                v13 = v9 >> 14;
            }
        }
    } else {
        v13 = v9 >> 11;
    }
L_b11:
    v15 = v13 & 7;
    if (v15 == 0) {
        v16 = v8 & 0xffffffbf;
        v17 = v4 << 6;
        *(uint32_u *)a2 = v16 | v17;
    } else if (v15 == 1) {
        v18 = v8 & 0xffffff7f;
        v19 = v4 << 7;
        *(uint32_u *)a2 = v18 | v19;
    } else if (v15 == 2) {
        v20 = v8 & 0xfffffeff;
        v21 = v4 << 8;
        *(uint32_u *)a2 = v20 | v21;
    } else if (v15 == 3) {
        v22 = v8 & 0xfffffdff;
        v23 = v4 << 9;
        *(uint32_u *)a2 = v22 | v23;
    }
    if ((uint32_t)sub_14053ee90(this, a3) != 0) {
        *(uint32_u *)a2 = *(uint32_u *)a2 | 8;
    }
    return a2;
}
