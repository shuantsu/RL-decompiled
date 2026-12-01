/* class_141f1e9d8::vf37 @ 0x141054510
 * name: class_141f1e9d8::vf37 (vtable); C name class_141f1e9d8__vf37
 * 573 bytes, 40 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141054556 (indirect)
 *   0x1410545a6 (indirect)
 *   0x1410545f9 sub_141081980
 *   0x141054652 sub_141054750
 *   0x141054686 sub_1410819b0
 *   0x14105469c (indirect)
 *   0x141054702 sub_141008c40
 * structure: 22 ifs, 0 switches, 7 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c60 g_142517c60 read 1
 * class: class_141f1e9d8 (slot 37, overrides sub_140ff1dc0) [likely]
 * vtable slots:
 *   slot 37 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 * interface:
 *   signature: i32@rax class_141f1e9d8__vf37(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1e9d8; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0xf0_32, f0x118_32, f0x120_32, f0x124_8, f0x130_64 */

struct s_141054510_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141054510_32) == 12, "");

struct s_141054510_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141054510_33 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141054510_33) == 36, "");

// 0x141054510 class_141f1e9d8__vf37 (573 bytes)
// likely: the result (heuristic)
int32_t class_141f1e9d8__vf37(struct class_141f1e9d8 *this)
{
    uint32_t v1, v2, v6, v9, v12, v16;
    struct s_141054510_32 *v3;
    struct s_141054510_33 *v4, *v10;
    void *v5, *v7, *v8, *v11, *v13, *v14, *v15, *v18, *v20, *v21;
    uint64_t v17, v19;

    if (*(uint8_t *)&g_142517c60 != 0) {
        v1 = this->f0x118_32;
        if (v1 != 0) {
            this->f0x118_32 = v1 + 1;
            v2 = 1;
        } else {
            v3 = (struct s_141054510_32 *)sub_141081980(__noarg, this->f0x120_32, this->f0x124_8 != 2);
            if (v3 == NULL) {
                v2 = 52;
            } else {
                v4 = (struct s_141054510_33 *)this->f0x130_64;
                while (v4 != NULL) {
                    v5 = (void *)v3->f0x0_64;
                    v6 = v4->f0x8_32;
                    v7 = v5 + ((uint64_t)v3->f0x8_32 << 2);
                    if (v5 == v7) goto continue_b20;
                    v8 = v5 + 4;
                    while (*(uint32_u *)v5 != v6) {
                        if (v8 == v7) goto continue_b20;
                        v5 = v8;
                        v8 = v8 + 4;
                    }
                    v9 = (uint32_t)sub_141054750(this, (void *)v4 + 16);
                    if (v9 == 1) goto continue_b20;
                    v10 = (struct s_141054510_33 *)this->f0x130_64;
                    if (v10 == v4) {
                        return v9;
                    }
                    do {
                        v11 = (void *)v3->f0x0_64;
                        v12 = v10->f0x8_32;
                        v13 = v11 + ((uint64_t)v3->f0x8_32 << 2);
                        if (v11 == v13) goto continue_b33;
                        v14 = v11 + 4;
                        while (*(uint32_u *)v11 != v12) {
                            if (v14 == v13) goto continue_b33;
                            v11 = v14;
                            v14 = v14 + 4;
                        }
                        v15 = (void *)v10->f0x18_64;
                        if ((uint64_t)v15 == (uint64_t)v15 + ((uint64_t)v10->f0x20_32 << 2)) goto continue_b33;
                        do {
                            sub_141008c40(*(uint32_u *)v15);
                            v15 = v15 + 4;
                        } while ((uint64_t)v15 != v10->f0x18_64 + ((uint64_t)v10->f0x20_32 << 2));
                    continue_b33:
                        v10 = (struct s_141054510_33 *)v10->f0x0_64;
                    } while (v10 != v4);
                    return v9;
                continue_b20:
                    v4 = (struct s_141054510_33 *)v4->f0x0_64;
                }
                this->f0x118_32 = this->f0x118_32 + 1;
                v16 = (uint32_t)sub_1410819b0((void *)this + 264, this->f0x120_32, this->f0x124_8 != 2);
                if (v16 == 1) {
                    v2 = v16;
                } else {
                    this->vt->vf38__purecall(this) /* likely */;
                    v2 = v16;
                }
            }
        }
    } else {
        v17 = this->f0xe8_64;
        if (v17 == v17 + ((uint64_t)this->f0xf0_32 << 3)) {
            return 1;
        }
        for (;;) {
            v18 = *(ptr_u *)v17;
            v19 = VCALL(v18, 37)(v18) /* likely */;
            if ((uint32_t)v19 != 1) break;
            v17 = v17 + 8;
            if (v17 == this->f0xe8_64 + ((uint64_t)this->f0xf0_32 << 3)) {
                return v19;
            }
        }
        v20 = (void *)this->f0xe8_64;
        if ((uint64_t)v20 != v17) {
            do {
                v21 = *(ptr_u *)v20;
                VCALL(v21, 38)(v21) /* likely */;
                v20 = v20 + 8;
            } while ((uint64_t)v20 != v17);
            return v19;
        }
        v2 = v19;
    }
    return v2;
}
