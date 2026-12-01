/* sub_140ad8310 @ 0x140ad8310
 * 444 bytes, 19 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * class: class_141d395d8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140ad8310(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d395d8; /* likely: a class, its layout is in types.h; fields used here: f0x28_32, f0x58_64, f0x60_64, f0x120_32, f0x124_32, f0x1b0_64, f0x1f8_32, f0x1f8_64, f0x1fc_32 */

struct s_140ad8310_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[12];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[8];
    uint8_t f0x8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad8310_32) == 141, "");

struct s_140ad8310_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad8310_33) == 12, "");

// 0x140ad8310 sub_140ad8310 (444 bytes)
// likely: that there is no result (heuristic)
void sub_140ad8310(struct class_141d395d8 *this)
{
    struct s_140ad8310_32 *v1;
    uint32_t v2, v3, v4, v8, v9, v10, v14, v19, v20, v21;
    uint64_t v5, v6, v11, v13, v15;
    int32_t v7, v18, v22;
    struct s_140ad8310_33 *v12, *v16;
    void *v17;

    v1 = (struct s_140ad8310_32 *)this->f0x1b0_64;
    v2 = v1->f0x70_32;
    v3 = v1->f0x80_32;
    v4 = v3 != 0 ? v3 : 1;
    this->f0x1f8_64 = 0;
    if ((int32_t)this->f0x124_32 < 1) {
        this->f0x1fc_32 = 0;
        return;
    }
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    do {
        v10 = this->f0x120_32;
        v11 = (int32_t)this->f0x28_32;
        v12 = (struct s_140ad8310_33 *)((int32_t)(*(uint16_u *)(v5 + this->f0x60_64) * v10) + v11 + this->f0x58_64);
        if ((v12->f0x0_32 & 0xf0000000) != 0x40000000) goto continue_b15;
        v13 = this->f0x1b0_64 + 140;
        if ((*(uint8_t *)v13 & 1) != 0) {
            v14 = 0;
            v15 = 0;
        } else {
            this->f0x1f8_32 = this->f0x1f8_32 + 2;
            v14 = 1;
            v15 = 2;
        }
        v16 = v12;
        v17 = (void *)this->f0x58_64;
        for (;;) {
            v18 = v14 + 1;
            if ((v16->f0x0_32 & 0xf0000000) != 0x40000000) {
                v19 = (v4 * (v2 != 0 ? v2 : 1)) << 1;
                this->f0x1f8_32 = this->f0x1f8_32 + v19;
                v15 = (uint32_t)v15 + v19;
            } else if ((*(uint8_t *)v13 & 1) == 0) {
                v20 = v4 << 1;
                v17 = (void *)this->f0x58_64;
                this->f0x1f8_32 = this->f0x1f8_32 + v20;
                v15 = (uint32_t)v15 + v20;
            }
            v21 = v16->f0x0_32 & 0x3fff;
            if (v21 == 0x3fff) break;
            v16 = v17 + (int32_t)(v10 * v21) + v11;
            v14 = v18;
        }
        v12->f0x8_32 = v15 - 2;
        v9 = v9 - 4 + (uint32_t)(v15 + ((uint64_t)v4 << 2));
        if (v18 < 2) {
            v8 = v9;
        } else {
            v6 = (uint32_t)v6 + 1;
            v8 = v9;
        }
    continue_b15:
        v22 = v7 + 1;
        v5 = v5 + 2;
        v7 = v22;
    } while (v7 < (int32_t)this->f0x124_32);
    if ((int32_t)v6 >= 1) {
        this->f0x1fc_32 = (uint32_t)((v6 << 2) - 6) + v8;
        return;
    }
    this->f0x1fc_32 = 0;
    return;
}
