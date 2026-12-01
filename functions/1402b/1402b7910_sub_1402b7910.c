/* sub_1402b7910 @ 0x1402b7910
 * 730 bytes, 22 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b6940, unwind sub_1419b6980
 * calls:
 *   0x1402b7957 memset (import)
 *   0x1402b7991 sub_1402c4250
 *   0x1402b7ab6 sub_1402c4290
 *   0x1402b7bba sub_1402b87e0
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a625c8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1402b7910(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a625c8; /* likely: a class, its layout is in types.h; fields used here: f0xc_32, f0x10_32, f0x18_64, f0x20_8, f0x12c_32 */

// 0x1402b7910 sub_1402b7910 (730 bytes)
// likely: the result (heuristic)
int32_t sub_1402b7910(struct class_141a625c8 *this, uint128_t a2)
{
    uint32_t v1, v8, v12;
    int32_t v2, v3, v4, v6;
    uint64_t v5, v9, v11, v13, v14, v15;
    void *v7, *v10;
    uint8_t local_148[8];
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
    uint128_t local_58;
    uint64_t local_48;

    if ((int32_t)this->f0x12c_32 > -1) {
        v1 = this->f0x12c_32;
    } else {
        v2 = this->f0xc_32;
        this->f0x12c_32 = v2;
        memset(&local_138, 0, 256) /* likely */;
        *(uint32_u *)local_148 = v2;
        v3 = this->f0x10_32;
        if (v2 == v3) {
            if (v2 != 0) {
                v4 = v2 << 1;
            } else {
                v4 = 1;
            }
            if (v3 < v4) {
                if (v4 == 0) {
                    v5 = 0;
                } else {
                    v5 = sub_1402c4250((int64_t)v4 << 8, 16) /* likely */;
                }
                *(uint32_u *)local_148 = 0;
                v6 = this->f0xc_32;
                if (v6 >= 1) {
                    v7 = (void *)(v5 + 32);
                    v8 = 0;
                    v9 = v6;
                    do {
                        v10 = v7 - 32;
                        *(ptr_u *)local_148 = v10;
                        if ((uint64_t)v7 != 32) {
                            v11 = this->f0x18_64 + (0xffffffffffffffe0 - v5) + (uint64_t)v7;
                            *(uint128_u *)v10 = *(uint128_u *)v11;
                            *(uint128_u *)(v7 - 16) = *(uint128_u *)(v11 + 16);
                            *(uint128_u *)v7 = *(uint128_u *)(v11 + 32);
                            *(uint128_u *)(v7 + 16) = *(uint128_u *)(v11 + 48);
                            *(uint128_u *)(v7 + 32) = *(uint128_u *)(v11 + 64);
                            *(uint128_u *)(v7 + 48) = *(uint128_u *)(v11 + 80);
                            *(uint128_u *)(v7 + 64) = *(uint128_u *)(v11 + 96);
                            *(uint128_u *)(v7 + 80) = *(uint128_u *)(v11 + 112);
                            *(uint128_u *)(v7 + 96) = *(uint128_u *)(v11 + 128);
                            *(uint128_u *)(v7 + 112) = *(uint128_u *)(v11 + 144);
                            *(uint128_u *)(v7 + 128) = *(uint128_u *)(v11 + 160);
                            *(uint128_u *)(v7 + 144) = *(uint128_u *)(v11 + 176);
                            *(uint128_u *)(v7 + 160) = *(uint128_u *)(v11 + 192);
                            *(uint128_u *)(v7 + 176) = *(uint128_u *)(v11 + 208);
                            *(uint128_u *)(v7 + 192) = *(uint128_u *)(v11 + 224);
                            *(uint64_u *)(v7 + 208) = *(uint64_u *)(v11 + 240);
                        }
                        v12 = v8 + 1;
                        *(uint32_u *)local_148 = v12;
                        v7 = v7 + 256;
                        v8 = v12;
                        v9 = v9 - 1;
                    } while (v9 != 0);
                }
                v13 = this->f0x18_64;
                if (v13 != 0 && this->f0x20_8 != 0) {
                    sub_1402c4290(v13);
                }
                this->f0x20_8 = 1;
                this->f0x18_64 = v5;
                this->f0x10_32 = v4;
            }
        }
        this->f0xc_32 = this->f0xc_32 + 1;
        v14 = (int64_t)v2 << 8;
        v15 = this->f0x18_64 + v14;
        *(uint64_u *)local_148 = v15;
        if (v15 != 0) {
            *(uint128_u *)v15 = local_138;
            *(uint128_u *)(v15 + 16) = local_128;
            *(uint128_u *)(v15 + 32) = local_118;
            *(uint128_u *)(v15 + 48) = local_108;
            *(uint128_u *)(v15 + 64) = local_f8;
            *(uint128_u *)(v15 + 80) = local_e8;
            *(uint128_u *)(v15 + 96) = local_d8;
            *(uint128_u *)(v15 + 112) = local_c8;
            *(uint128_u *)(v15 + 128) = local_b8;
            *(uint128_u *)(v15 + 144) = local_a8;
            *(uint128_u *)(v15 + 160) = local_98;
            *(uint128_u *)(v15 + 176) = local_88;
            *(uint128_u *)(v15 + 192) = local_78;
            *(uint128_u *)(v15 + 208) = local_68;
            *(uint128_u *)(v15 + 224) = local_58;
            *(uint64_u *)(v15 + 240) = local_48;
        }
        sub_1402b87e0(this, this->f0x18_64 + v14, 0, a2);
        v1 = this->f0x12c_32;
    }
    return v1;
}
