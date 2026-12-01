/* class_141b9c288::vf80 @ 0x14046edf0
 * name: class_141b9c288::vf80 (vtable); C name class_141b9c288__vf80
 * 495 bytes, 23 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14046edf9 class_141b84018::vf80
 *   0x14046ee20 sub_14038f5c0
 *   0x14046ee35 sub_140467aa0
 *   0x14046ee58 (indirect)
 *   0x14046ee6d (indirect)
 *   0x14046ee76 sub_140754c10
 *   0x14046ee86 sub_14048aa70
 *   0x14046ee95 (indirect)
 *   0x14046eebd (indirect)
 *   0x14046ef18 sub_1402d7bd0
 *   0x14046ef40 sub_140324c10
 *   0x14046ef5b sub_1402d58b0
 *   0x14046efcf sub_140470e80
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141b9c288 (slot 80, overrides class_141b84018::vf80; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 80 of 0x141b9c288 vtable_141b9c288 [code]
 *   slot 80 of 0x141b9c588 vtable_141b9c588 [code]
 * interface:
 *   signature: void class_141b9c288__vf80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9c288; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0xa0_8, f0xa8_64, f0xc0_64 */

struct s_140467aa0_0; /* likely: accessed elsewhere (types.h) */

struct s_14046edf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046edf0_32) == 108, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14046edf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[720];
    uint64_t f0x2d0_64; /* pointer */
    uint32_t f0x2d8_32;
    uint32_t f0x2dc_32;
    uint8_t _pad_0x2e0[16];
    uint64_t f0x2f0_64;
    uint8_t _pad_0x2f8[8];
    uint32_t f0x300_32;
    uint32_t f0x304_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046edf0_33) == 776, "");

struct s_1402d58b0_0; /* likely: accessed elsewhere (types.h) */

// 0x14046edf0 class_141b9c288__vf80 (495 bytes)
// likely: that there is no result (heuristic)
void class_141b9c288__vf80(struct class_141b9c288 *this)
{
    struct s_140467aa0_0 *v1;
    struct s_14046edf0_32 *v2, *v6;
    void *v3, *v4, *v5, *v7;
    struct s_14046edf0_33 *v8;
    int32_t v9, v11, v12;
    uint32_t v10, v17;
    uint64_t v13, v14, v16, v18, v19, v20;
    struct s_1402d58b0_0 *v15;

    class_141b84018__vf80((struct class_141b84018 *)this);
    if ((this->f0xa0_8 & 1) == 0) {
        return;
    }
    if (this->f0xc0_64 == 0) {
        v1 = (struct s_140467aa0_0 *)sub_14038f5c0(1632) /* likely */;
        if (v1 == NULL) {
            v2 = NULL;
        } else {
            v2 = (struct s_14046edf0_32 *)sub_140467aa0(v1, this);
        }
        this->f0xc0_64 = (uint64_t)v2;
    }
    if (*(uint32_u *)&g_1423c1728 == 0) {
        sub_14048aa70(this->f0xc0_64);
    } else {
        v3 = (void *)this->f0x88_64;
        if (VCALL(v3, 43)(v3) /* likely */ == 0) {
            sub_14048aa70(this->f0xc0_64);
        } else {
            v4 = (void *)this->f0x88_64;
            if ((uint32_t)sub_140754c10(VCALL(v4, 43)(v4) /* likely */) != 0) {
                sub_14048aa70(this->f0xc0_64);
            }
        }
    }
    v5 = (void *)this->f0x88_64;
    if (VCALL(v5, 43)(v5) /* likely */ == 0) {
        v6 = (struct s_14046edf0_32 *)this->f0xc0_64;
        sub_140470e80(v6, this->f0xa8_64, v6->f0x68_32, 1);
        return;
    }
    v7 = (void *)this->f0x88_64;
    v8 = (struct s_14046edf0_33 *)VCALL(v7, 43)(v7) /* likely */;
    v9 = v8->f0x304_32;
    if (v9 < 1) {
        v10 = v8->f0x2d8_32;
        v11 = v8->f0x2dc_32;
        v12 = v10 + 1;
        v8->f0x2d8_32 = v12;
        if (v12 > v11) {
            v13 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v11, 8);
            v8->f0x2dc_32 = v13;
            v14 = v8->f0x2d0_64;
            if (v14 != 0 || (int32_t)v13 >= 1) {
                v8->f0x2d0_64 = sub_140324c10(v14, (uint32_t)(v13 << 3), 8) /* likely */;
            }
        }
        v15 = (void *)v8 + 736;
        sub_1402d58b0(v15, 1);
        v16 = v10;
    } else {
        v16 = (int32_t)v8->f0x300_32;
        v17 = *(uint32_u *)(v8->f0x2d0_64 + (v16 << 3));
        v8->f0x304_32 = v9 - 1;
        v8->f0x300_32 = v17;
        v15 = (void *)v8 + 736;
    }
    v18 = v8->f0x2d0_64 + ((int64_t)(int32_t)v16 << 3);
    v19 = v8->f0x2f0_64;
    v20 = ((v19 == 0 ? (uint64_t)v15 : 0) | v19) + ((int64_t)((int32_t)v16 / 32) << 2);
    *(uint32_u *)v20 = *(uint32_u *)v20 | shl32(1, (uint8_t)((uint32_t)v16 & 0x1f));
    if (v18 != 0) {
        *(ptr_u *)v18 = this;
    }
    v6 = (struct s_14046edf0_32 *)this->f0xc0_64;
    sub_140470e80(v6, this->f0xa8_64, v6->f0x68_32, 1);
    return;
}
