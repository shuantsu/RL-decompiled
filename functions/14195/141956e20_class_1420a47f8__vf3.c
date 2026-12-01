/* class_1420a47f8::vf3 @ 0x141956e20
 * name: class_1420a47f8::vf3 (vtable); C name class_1420a47f8__vf3
 * 410 bytes, 17 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141956f51 (indirect)
 *   0x141956f5e (indirect)
 *   0x141956f74 (indirect)
 *   0x141956f82 (indirect)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a35a0 g_1420a35a0 read|addr|indexed 4
 * class: class_1420a47f8 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x1420a47f8 vtable_1420a47f8 [code]
 * interface:
 *   signature: i8@rax class_1420a47f8__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a47f8; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x1c_8, f0x30_64, f0x98_64, f0xa0_32, f0xb8_64, f0x149_8, f0x14a_8, f0x14b_8 */

struct s_141956e20_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141956e20_1) == 24, "");

// 0x141956e20 class_1420a47f8__vf3 (410 bytes)
// likely: the result (heuristic)
int8_t class_1420a47f8__vf3(struct class_1420a47f8 *this, struct s_141956e20_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    void *v10, *v14, *v16, *v18;
    uint64_t v11, v12, v13, v15, v17;

    if (this->f0x149_8 == 0) {
        return 0;
    }
    if (this->f0xa0_32 == 0) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)this->f0x98_64;
    }
    v2 = 0;
    v3 = 0;
    for (;;) {
        if (v1 == 0) {
            v4 = this->f0xa0_32;
            for (;;) {
                v5 = v2 + 1;
                if (v5 >= v4) {
                    return 1;
                }
                v6 = *(uint32_u *)(this->f0x98_64 + ((uint64_t)v5 << 2));
                if (v6 == 0) {
                    v2 = v5;
                } else {
                    v1 = v6;
                    v2 = v5;
                    v3 = 0;
                    break;
                }
            }
        }
        v7 = *(uint32_u *)(g_1420a35a0 + ((uint64_t)((-v1 & v1) * 0x77cb531) >> 27 << 2));
        v8 = v3 + v7;
        v9 = (v2 << 5) + v8;
        if (v9 == -1) break;
        v10 = (void *)this->f0xb8_64;
        v11 = (uint64_t)v9 >> 2;
        v12 = *(uint16_u *)(v10 + v11 * 12 + 10);
        v13 = *(uint16_u *)(v10 + (((v9 & 3) + v11 * 6) << 1));
        v14 = (void *)this->f0x30_64;
        v15 = v12 >> (this->f0x1c_8 & 0x3f);
        v16 = (void *)(((this->f0x10_32 - 1) & v12) * 1136 + *(uint64_u *)(v14 + (v15 << 3)));
        v17 = v13 >> (this->f0x1c_8 & 0x3f);
        v18 = (void *)(((this->f0x10_32 - 1) & v13) * 1136 + *(uint64_u *)(v14 + (v17 << 3)));
        if (this->f0x14a_8 != 0) {
            a2->f0x0_32 = (uint32_t)VCALL(v16, 10)(v16, v14, v15, v17) /* likely */;
            a2->f0x4_32 = (uint32_t)VCALL(v18, 10)(v18) /* likely */;
        }
        if (this->f0x14b_8 != 0) {
            a2->f0x8_64 = VCALL(v16, 6)(v16) /* likely */;
            a2->f0x10_64 = VCALL(v18, 6)(v18) /* likely */;
        }
        v1 = v1 >> ((uint8_t)v7 & 0x1f) >> 1;
        v3 = v8 + 1;
        a2 = (void *)a2 + 24;
    }
    return 1;
}
