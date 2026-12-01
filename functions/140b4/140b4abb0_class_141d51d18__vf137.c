/* class_141d51d18::vf137 @ 0x140b4abb0
 * name: class_141d51d18::vf137 (vtable); C name class_141d51d18__vf137
 * 251 bytes, 20 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * class: class_141d51d18 (slot 137, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 137 of 0x141d51d18 vtable_141d51d18 [code]
 *   slot 137 of 0x141e69c10 vtable_141e69c10 [code]
 * interface:
 *   signature: i32@rax class_141d51d18__vf137(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d51d18; /* likely: a class, its layout is in types.h; fields used here: f0x258_64, f0x2a0_64, f0x2a8_32 */

struct s_140b4abb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    uint8_t f0x6c_8;
    uint8_t _pad_0x6d[27];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[428];
    uint64_t f0x238_64; /* pointer */
    uint32_t f0x240_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4abb0_32) == 580, "");

// 0x140b4abb0 class_141d51d18__vf137 (251 bytes)
// likely: the result (heuristic)
int32_t class_141d51d18__vf137(struct class_141d51d18 *this)
{
    struct s_140b4abb0_32 *v1;
    int32_t v2, v15;
    bool v3;
    uint64_t v4, v5, v8, v17;
    int64_t v6;
    void *v7, *v10, *v16;
    uint32_t v9, v11, v12, v13, v14;

    v1 = (struct s_140b4abb0_32 *)this->f0x258_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x2a8_32;
    v3 = v2 < 1;
    if (!v3) {
        if (v2 < 2) {
            if (v3) {
                v4 = 0;
                v5 = 0;
                return (uint32_t)(v4 + v5) + 0;
            }
            v6 = 0;
            v7 = (void *)this->f0x2a0_64;
            v4 = 0;
            v5 = 0;
        } else {
            v7 = (void *)this->f0x2a0_64;
            v8 = ((uint64_t)((int64_t)v2 - 2) >> 1) + 1;
            v6 = v8 << 1;
            v9 = 0;
            v10 = v7 + 24;
            v11 = 0;
            do {
                v12 = v9 + *(uint32_u *)(v10 - 16);
                v13 = v11 + *(uint32_u *)v10;
                v9 = v12;
                v10 = v10 + 32;
                v11 = v13;
                v8 = v8 - 1;
            } while (v8 != 0);
            if (v6 >= v2) {
                return v13 + v12;
            }
            v4 = v13;
            v5 = v12;
        }
        return (uint32_t)(v4 + v5) + *(uint32_u *)(v7 + (v6 << 4) + 8);
    }
    if ((v1->f0x6c_8 & 1) == 0) {
        v14 = 0;
    } else {
        v14 = v1->f0x88_32;
    }
    v15 = v1->f0x240_32;
    if (v15 < 1) {
        return v14;
    }
    v16 = (void *)(v1->f0x238_64 + 40);
    v17 = v15;
    do {
        if ((*(uint8_t *)(v16 - 28) & 1) != 0) {
            v14 = v14 + *(uint32_u *)v16;
        }
        v16 = v16 + 456;
        v17 = v17 - 1;
    } while (v17 != 0);
    return v14;
}
