/* class_141c91698::class_141c91698 @ 0x140727ab0
 * name: class_141c91698::class_141c91698 (vtable); C name class_141c91698__ctor
 * 603 bytes, 35 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cc860
 * calls:
 *   0x140727ad7 class_141be4af0::class_141be4af0
 *   0x140727b1c sub_140324c10
 *   0x140727bb4 sub_140324c10
 * structure: 20 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c91698 g_141c91698 stored
 * constructor candidate of class_141c91698 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141c91698__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c91698; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0xf0_32, f0xf0_64, f0xf4_32, f0xf8_64, f0x100_32, f0x100_64, f0x104_32, f0x108_32 */

struct class_141c90c58; /* likely: a class, its layout is in types.h; fields used here: f0x268_64, f0x270_32, f0x278_64, f0x280_32 */

// 0x140727ab0 class_141c91698__ctor (603 bytes)
// likely: the result (heuristic)
struct class_141c91698 *class_141c91698__ctor(struct class_141c91698 *this, struct class_141c90c58 *a2)
{
    int32_t v1, v2, v5, v8, v9, v10, v11, v14, v17, v18, v19, v21, v23, v24, v26, v28;
    uint32_t v3, v12;
    uint64_t v4, v6, v7, v13, v15, v16, v20, v25;
    uint8_t v22, v27;

    class_141be4af0__ctor((struct class_141be4af0 *)this, a2, 0);
    this->vt = (void *)&g_141c91698;
    this->f0xe8_64 = 0;
    this->f0xf0_64 = 0;
    if ((void *)&this->f0xe8_64 != &a2->f0x268_64) {
        v1 = a2->f0x270_32;
        if (v1 >= 1) {
            this->f0xf4_32 = v1;
            this->f0xe8_64 = sub_140324c10(0, (uint32_t)(v1 * 52), 8) /* likely */;
            v2 = a2->f0x270_32;
            if (v2 < 1) {
                v3 = v2;
            } else {
                v4 = 0;
                v5 = 0;
                do {
                    v6 = this->f0xe8_64 + v4;
                    v7 = a2->f0x268_64 + v4;
                    *(uint128_u *)v6 = *(uint128_u *)v7;
                    *(uint128_u *)(v6 + 16) = *(uint128_u *)(v7 + 16);
                    *(uint128_u *)(v6 + 32) = *(uint128_u *)(v7 + 32);
                    *(uint32_u *)(v6 + 48) = *(uint32_u *)(v7 + 48);
                    v8 = v5 + 1;
                    v9 = a2->f0x270_32;
                    v4 = v4 + 52;
                    v5 = v8;
                } while (v5 < v9);
                v3 = v9;
            }
            this->f0xf0_32 = v3;
        }
    }
    this->f0xf8_64 = 0;
    this->f0x100_64 = 0;
    if ((void *)&this->f0xf8_64 != &a2->f0x278_64) {
        v10 = a2->f0x280_32;
        if (v10 >= 1) {
            this->f0x104_32 = v10;
            this->f0xf8_64 = sub_140324c10(0, (uint32_t)(v10 * 36), 8) /* likely */;
            v11 = a2->f0x280_32;
            if (v11 < 1) {
                v12 = v11;
            } else {
                v13 = 0;
                v14 = 0;
                do {
                    v15 = a2->f0x278_64 + v13;
                    v16 = this->f0xf8_64 + v13;
                    *(uint128_u *)v16 = *(uint128_u *)v15;
                    *(uint128_u *)(v16 + 16) = *(uint128_u *)(v15 + 16);
                    *(uint32_u *)(v16 + 32) = *(uint32_u *)(v15 + 32);
                    v17 = v14 + 1;
                    v18 = a2->f0x280_32;
                    v13 = v13 + 36;
                    v14 = v17;
                } while (v14 < v18);
                v12 = v18;
            }
            this->f0x100_32 = v12;
        }
    }
    this->f0x108_32 = this->f0x108_32 & 0xe0000402;
    this->f0x108_32 = this->f0x108_32 | 0x402;
    v19 = this->f0xf0_32;
    if (v19 >= 1) {
        v20 = 0;
        v21 = 0;
        do {
            v22 = *(uint8_t *)(this->f0xe8_64 + v20 + 48);
            if (v22 == 0) {
                this->f0x108_32 = this->f0x108_32 | 0x40;
            } else if (v22 == 1) {
                this->f0x108_32 = this->f0x108_32 | 0x80;
            } else if (v22 == 2) {
                this->f0x108_32 = this->f0x108_32 | 0x100;
            } else if (v22 == 3) {
                this->f0x108_32 = this->f0x108_32 | 0x200;
            }
            v23 = v21 + 1;
            v20 = v20 + 52;
            v21 = v23;
        } while (v21 < v19);
    }
    v24 = this->f0x100_32;
    if (v24 < 1) {
        return this;
    }
    v25 = 0;
    v26 = 0;
    do {
        v27 = *(uint8_t *)(this->f0xf8_64 + v25 + 32);
        if (v27 == 0) {
            this->f0x108_32 = this->f0x108_32 | 0x40;
        } else if (v27 == 1) {
            this->f0x108_32 = this->f0x108_32 | 0x80;
        } else if (v27 == 2) {
            this->f0x108_32 = this->f0x108_32 | 0x100;
        } else if (v27 == 3) {
            this->f0x108_32 = this->f0x108_32 | 0x200;
        }
        v28 = v26 + 1;
        v25 = v25 + 36;
        v26 = v28;
    } while (v26 < v24);
    return this;
}
