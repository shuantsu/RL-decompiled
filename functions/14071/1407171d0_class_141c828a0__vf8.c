/* class_141c828a0::vf8 @ 0x1407171d0
 * name: class_141c828a0::vf8 (vtable); C name class_141c828a0__vf8
 * 505 bytes, 32 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407171dd sub_1403b2430
 *   0x140717225 memmove (import)
 *   0x140717239 sub_1402d7bd0
 *   0x140717260 sub_140324c10
 *   0x14071729a sub_1406f9600
 *   0x140717308 sub_1402d7bd0
 *   0x140717330 sub_140324c10
 *   0x14071738e sub_140324c10
 * structure: 18 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c828a0 (slot 8, overrides sub_1403b2430; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 8 of 0x141c828a0 vtable_141c828a0 [code]
 *   slot 8 of 0x141c82b68 vtable_141c82b68 [code]
 *   slot 8 of 0x141c82de8 vtable_141c82de8 [code]
 *   slot 8 of 0x141c83068 vtable_141c83068 [code]
 * interface:
 *   signature: i64@rax class_141c828a0__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c828a0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_32, f0x74_32, f0x88_64, f0x90_32, f0x94_32 */

struct s_1406f9600_0; /* likely: accessed elsewhere (types.h) */

struct s_1407171d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* pointer */
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407171d0_32) == 248, "");

// 0x1407171d0 class_141c828a0__vf8 (505 bytes)
// likely: the result (heuristic)
uint64_t class_141c828a0__vf8(struct class_141c828a0 *this)
{
    int32_t v1, v6, v9, v11, v14, v15, v18, v19, v20, v21, v24, v28;
    struct s_1407171d0_32 *v2;
    uint64_t v3, v4, v7, v8, v10, v13, v17, v22, v23, v26, v27;
    void *v5, *v12, *v16;
    uint32_t v25;

    sub_1403b2430(this);
    v1 = this->f0x70_32;
    if (v1 < 1) {
        v2 = (struct s_1407171d0_32 *)(uint64_t)(uint32_t)v1;
    } else {
        v3 = 0;
        v4 = 0;
        do {
            v5 = (void *)this->f0x68_64;
            if (*(uint64_u *)(v5 + v3) == 0) {
                v6 = ~(uint32_t)v4 + this->f0x70_32;
                if (v6 != 0) {
                    memmove(v5 + ((int64_t)(int32_t)v4 << 3), v5 + ((int64_t)(int32_t)(v4 + 1) << 3), (int64_t)v6 << 3, v5) /* likely */;
                }
                this->f0x70_32 = this->f0x70_32 - 1;
                v7 = sub_1402d7bd0(this->f0x70_32, this->f0x74_32, 8);
                if ((uint32_t)v7 == this->f0x74_32) goto continue_b10;
                this->f0x74_32 = v7;
                v8 = this->f0x68_64;
                if (v8 != 0 || (int32_t)v7 >= 1) {
                    this->f0x68_64 = sub_140324c10(v8, (uint32_t)(v7 << 3), 8) /* likely */;
                }
            } else {
                v4 = (uint32_t)v4 + 1;
                v3 = v3 + 8;
            }
        continue_b10:
            v9 = this->f0x70_32;
        } while ((int32_t)v4 < v9);
        v2 = (struct s_1407171d0_32 *)(uint64_t)(uint32_t)v9;
    }
    if ((int32_t)(uint64_t)v2 < 1) {
        return (uint64_t)v2;
    }
    v10 = 0;
    v11 = 0;
    do {
        v2 = (struct s_1407171d0_32 *)sub_1406f9600(*(uint64_u *)(this->f0x68_64 + v10));
        if (v2 == NULL) goto continue_b29;
        if ((int32_t)v2->f0xf0_32 < 1) {
            v12 = (void *)v2;
        } else {
            v13 = 0;
            v14 = 0;
            do {
                v15 = this->f0x90_32;
                v16 = (void *)v2->f0xe8_64;
                if (v15 >= 1) {
                    v17 = *(uint64_u *)(v16 + v13);
                    v12 = (void *)this->f0x88_64;
                    v18 = 0;
                    do {
                        if (*(uint64_u *)v12 == v17) goto continue_b25;
                        v19 = v18 + 1;
                        v12 = v12 + 8;
                        v18 = v19;
                    } while (v18 < v15);
                }
                v20 = this->f0x94_32;
                v21 = v15 + 1;
                this->f0x90_32 = v21;
                if (v21 > v20) {
                    v22 = sub_1402d7bd0((uint32_t)v21, (uint32_t)v20, 8);
                    this->f0x94_32 = v22;
                    v23 = this->f0x88_64;
                    if (v23 != 0 || (int32_t)v22 >= 1) {
                        this->f0x88_64 = sub_140324c10(v23, (uint32_t)(v22 << 3), 8) /* likely */;
                    }
                }
                v12 = *(ptr_u *)(v16 + v13);
                *(ptr_u *)(this->f0x88_64 + ((int64_t)v15 << 3)) = v12;
            continue_b25:
                v24 = v14 + 1;
                v13 = v13 + 8;
                v14 = v24;
            } while (v14 < (int32_t)v2->f0xf0_32);
        }
        v25 = v2->f0xf4_32;
        v2->f0xf0_32 = 0;
        if (v25 == 0) {
            v2 = (struct s_1407171d0_32 *)v12;
            goto continue_b29;
        }
        v2->f0xf4_32 = 0;
        v26 = v2->f0xe8_64;
        if (v26 == 0) {
            v2 = (struct s_1407171d0_32 *)v12;
        } else {
            v27 = sub_140324c10(v26, 0, 8) /* likely */;
            v2->f0xe8_64 = v27;
            v2 = (struct s_1407171d0_32 *)v27;
        }
    continue_b29:
        v28 = v11 + 1;
        v10 = v10 + 8;
        v11 = v28;
    } while (v11 < (int32_t)this->f0x70_32);
    return (uint64_t)v2;
}
