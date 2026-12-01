/* sub_1402b7bf0 @ 0x1402b7bf0
 * 785 bytes, 27 blocks, 167 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402b7c5f memset (import)
 *   0x1402b7c9d sub_1402c4250
 *   0x1402b7dc6 sub_1402c4290
 *   0x1402b7ecb sub_1402b87e0
 *   0x1402b7edd sub_1402b7910
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a625c8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1402b7bf0(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402b7bf0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[7];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[20];
    uint8_t f0x108_8;
    uint8_t _pad_0x109[119];
    union { uint32_t f0x180_32; float f0x180_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b7bf0_1) == 388, "");

struct class_141a625c8; /* likely: a class, its layout is in types.h; fields used here: f0xc_32, f0x10_32, f0x18_64, f0x20_8 */

// 0x1402b7bf0 sub_1402b7bf0 (785 bytes)
// likely: the result (heuristic)
int32_t sub_1402b7bf0(struct class_141a625c8 *this, struct s_1402b7bf0_1 *a2, uint128_t a3)
{
    int32_t v1, v5, v6, v7, v9;
    uint32_t v2, v11, v15;
    uint64_t v3, v8, v12, v14, v16, v17, v18;
    float v4;
    void *v10, *v13;
    uint8_t local_158[8];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_58;

    v1 = a2->f0xf0_32;
    if (v1 > -1) {
        v2 = v1;
        return (uint64_t)v2;
    }
    if ((a2->f0x108_8 & 2) == 0) {
        v3 = sub_1402b7910(this, a3);
        return v3;
    }
    v4 = a2->f0x180_f32;
    if (!f32_unordered(v4, 0.0f) && !f32_lessgreater(v4, 0.0f) && (a2->f0xe8_8 & 2) == 0) {
        v3 = sub_1402b7910(this, a3);
        return v3;
    }
    v5 = this->f0xc_32;
    memset(&local_148, 0, 256) /* likely */;
    *(uint32_u *)local_158 = v5;
    v6 = this->f0x10_32;
    if (v5 == v6) {
        if (v5 != 0) {
            v7 = v5 << 1;
        } else {
            v7 = 1;
        }
        if (v6 < v7) {
            if (v7 == 0) {
                v8 = 0;
            } else {
                v8 = sub_1402c4250((int64_t)v7 << 8, 16) /* likely */;
            }
            *(uint32_u *)local_158 = 0;
            v9 = this->f0xc_32;
            if (v9 >= 1) {
                v10 = (void *)(v8 + 32);
                v11 = 0;
                v12 = v9;
                do {
                    v13 = v10 - 32;
                    *(ptr_u *)local_158 = v13;
                    if ((uint64_t)v10 != 32) {
                        v14 = this->f0x18_64 + (0xffffffffffffffe0 - v8) + (uint64_t)v10;
                        *(uint128_u *)v13 = *(uint128_u *)v14;
                        *(uint128_u *)(v10 - 16) = *(uint128_u *)(v14 + 16);
                        *(uint128_u *)v10 = *(uint128_u *)(v14 + 32);
                        *(uint128_u *)(v10 + 16) = *(uint128_u *)(v14 + 48);
                        *(uint128_u *)(v10 + 32) = *(uint128_u *)(v14 + 64);
                        *(uint128_u *)(v10 + 48) = *(uint128_u *)(v14 + 80);
                        *(uint128_u *)(v10 + 64) = *(uint128_u *)(v14 + 96);
                        *(uint128_u *)(v10 + 80) = *(uint128_u *)(v14 + 112);
                        *(uint128_u *)(v10 + 96) = *(uint128_u *)(v14 + 128);
                        *(uint128_u *)(v10 + 112) = *(uint128_u *)(v14 + 144);
                        *(uint128_u *)(v10 + 128) = *(uint128_u *)(v14 + 160);
                        *(uint128_u *)(v10 + 144) = *(uint128_u *)(v14 + 176);
                        *(uint128_u *)(v10 + 160) = *(uint128_u *)(v14 + 192);
                        *(uint128_u *)(v10 + 176) = *(uint128_u *)(v14 + 208);
                        *(uint128_u *)(v10 + 192) = *(uint128_u *)(v14 + 224);
                        *(uint64_u *)(v10 + 208) = *(uint64_u *)(v14 + 240);
                    }
                    v15 = v11 + 1;
                    *(uint32_u *)local_158 = v15;
                    v10 = v10 + 256;
                    v11 = v15;
                    v12 = v12 - 1;
                } while (v12 != 0);
            }
            v16 = this->f0x18_64;
            if (v16 != 0 && this->f0x20_8 != 0) {
                sub_1402c4290(v16);
            }
            this->f0x20_8 = 1;
            this->f0x18_64 = v8;
            this->f0x10_32 = v7;
        }
    }
    this->f0xc_32 = this->f0xc_32 + 1;
    v17 = (int64_t)v5 << 8;
    v18 = this->f0x18_64 + v17;
    *(uint64_u *)local_158 = v18;
    if (v18 != 0) {
        *(uint128_u *)v18 = local_148;
        *(uint128_u *)(v18 + 16) = local_138;
        *(uint128_u *)(v18 + 32) = local_128;
        *(uint128_u *)(v18 + 48) = local_118;
        *(uint128_u *)(v18 + 64) = local_108;
        *(uint128_u *)(v18 + 80) = local_f8;
        *(uint128_u *)(v18 + 96) = local_e8;
        *(uint128_u *)(v18 + 112) = local_d8;
        *(uint128_u *)(v18 + 128) = local_c8;
        *(uint128_u *)(v18 + 144) = local_b8;
        *(uint128_u *)(v18 + 160) = local_a8;
        *(uint128_u *)(v18 + 176) = local_98;
        *(uint128_u *)(v18 + 192) = local_88;
        *(uint128_u *)(v18 + 208) = local_78;
        *(uint128_u *)(v18 + 224) = local_68;
        *(uint64_u *)(v18 + 240) = local_58;
    }
    sub_1402b87e0(this, this->f0x18_64 + v17, a2, a3);
    a2->f0xf0_32 = v5;
    v2 = v5;
    return (uint64_t)v2;
}
