/* class_141d51d18::vf138 @ 0x140b4a1a0
 * name: class_141d51d18::vf138 (vtable); C name class_141d51d18__vf138
 * 249 bytes, 26 blocks, 76 instructions; found by Pointer (Medium confidence); state ok
 * structure: 16 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * class: class_141d51d18 (slot 138, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 138 of 0x141d51d18 vtable_141d51d18 [code]
 *   slot 138 of 0x141e69c10 vtable_141e69c10 [code]
 * interface:
 *   signature: i64@rax class_141d51d18__vf138(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e69c10::vf80 at 0x140e1cdb0, through class_141e69c10::vf138 (vf138_Bytes)
 * virtual caller (likely): class_141e69c10::vf84 at 0x140e6751c, through class_141e69c10::vf138 (vf138_Bytes)
 */
struct class_141d51d18; /* likely: a class, its layout is in types.h; fields used here: f0x258_64, f0x2a0_64, f0x2a8_32 */

struct s_140b4a1a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    uint8_t f0x6c_8;
    uint8_t _pad_0x6d[19];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[428];
    uint64_t f0x238_64; /* struct s_140b4a1a0_34 * */
    uint32_t f0x240_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4a1a0_32) == 580, "");

struct s_140b4a1a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4a1a0_33) == 12, "");

struct s_140b4a1a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[19];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4a1a0_34) == 44, "");

// 0x140b4a1a0 class_141d51d18__vf138 (249 bytes)
// likely: the result (heuristic)
uint64_t class_141d51d18__vf138(struct class_141d51d18 *this, uint32_t a2)
{
    struct s_140b4a1a0_32 *v1, *v16;
    struct s_140b4a1a0_33 *v2;
    uint32_t v3, v4, v7, v10, v12, v14, v21;
    int32_t v5, v8, v9, v11, v15, v18, v19, v22, v23;
    uint64_t v6, v13, v20;
    struct s_140b4a1a0_34 *v17;

    v1 = (struct s_140b4a1a0_32 *)this->f0x258_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((int32_t)this->f0x2a8_32 >= 1) {
        v2 = (struct s_140b4a1a0_33 *)this->f0x2a0_64;
        v3 = 0xffffffff;
        v4 = 0;
        for (;;) {
            v5 = v2->f0x8_32;
            if (v5 < 1) goto continue_b7;
            v6 = 0;
            for (;;) {
                v7 = v3 + 1;
                if (v7 == a2) {
                    return *(uint64_u *)(v2->f0x0_64 + (v6 << 3));
                }
                v8 = (uint32_t)v6 + 1;
                if (v8 < v5) {
                    v3 = v7;
                    v6 = (uint32_t)v8;
                } else {
                    v3 = v7;
                    break;
                }
            }
        continue_b7:
            v9 = v4 + 1;
            if (v9 >= (int32_t)this->f0x2a8_32) {
                return 0;
            }
            v2 = (void *)v2 + 16;
            v4 = v9;
        }
    }
    if ((v1->f0x6c_8 & 1) == 0) {
        v10 = 0xffffffff;
    } else {
        v11 = v1->f0x88_32;
        if (v11 < 1) {
            v10 = 0xffffffff;
        } else {
            v12 = 0xffffffff;
            v13 = 0;
            do {
                v14 = v12 + 1;
                if (v14 == a2) {
                    return *(uint64_u *)(v1->f0x80_64 + (v13 << 3));
                }
                v15 = (uint32_t)v13 + 1;
                v12 = v14;
                v13 = (uint32_t)v15;
            } while (v15 < v11);
            v10 = v14;
        }
    }
    v16 = (struct s_140b4a1a0_32 *)this->f0x258_64;
    if ((int32_t)v16->f0x240_32 < 1) {
        return 0;
    }
    v17 = (struct s_140b4a1a0_34 *)v16->f0x238_64;
    v18 = 0;
    do {
        if ((v17->f0xc_8 & 1) == 0) goto continue_b22;
        v19 = v17->f0x28_32;
        if (v19 < 1) goto continue_b22;
        v20 = 0;
        for (;;) {
            v21 = v10 + 1;
            if (v21 == a2) {
                return *(uint64_u *)(v17->f0x20_64 + (v20 << 3));
            }
            v22 = (uint32_t)v20 + 1;
            if (v22 < v19) {
                v10 = v21;
                v20 = (uint32_t)v22;
            } else {
                v10 = v21;
                break;
            }
        }
    continue_b22:
        v23 = v18 + 1;
        v17 = (void *)v17 + 456;
        v18 = v23;
    } while (v18 < (int32_t)v16->f0x240_32);
    return 0;
}
