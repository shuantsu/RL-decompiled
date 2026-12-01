/* class_141c1f360::vf247 @ 0x14064f1c0
 * name: class_141c1f360::vf247 (vtable); C name class_141c1f360__vf247
 * 399 bytes, 31 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14064f1f6 sub_1405bdc60
 *   0x14064f208 sub_140816550
 *   0x14064f223 sub_1405bdc60
 *   0x14064f263 sub_1405bdc60
 *   0x14064f2a7 sub_140324c10
 *   0x14064f2d5 sub_1405bdc60
 *   0x14064f306 sub_1405bdc60
 *   0x14064f32e sub_1405bdc60
 * structure: 19 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c1f360 (slot 247, introduced; also inherited by 7 classes)
 * vtable slots:
 *   slot 247 of 0x141c1f360 vtable_141c1f360 [code]
 *   slot 247 of 0x141c1fbb0 vtable_141c1fbb0 [code]
 *   slot 247 of 0x141c2a9e0 vtable_141c2a9e0 [code]
 *   slot 247 of 0x141e70d08 vtable_141e70d08 [code]
 *   slot 247 of 0x141e99f10 vtable_141e99f10 [code]
 *   slot 247 of 0x141e9a760 vtable_141e9a760 [code]
 *   slot 247 of 0x141ecc8e0 vtable_141ecc8e0 [code]
 *   slot 247 of 0x141ecd168 vtable_141ecd168 [code]
 * interface:
 *   signature: void class_141c1f360__vf247(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c1f360; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x280_64, f0x2d0_64, f0x3b0_64, f0x3b8_32, f0x3bc_32, f0x3c0_64, f0x3c8_64 */

struct s_14064f1c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[800];
    uint64_t f0x320_64; /* struct s_1405bdc60_0 * */
    uint8_t _pad_0x328[8];
    uint64_t f0x330_64; /* struct s_1405bdc60_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064f1c0_32) == 824, "");

struct s_1405bdc60_0; /* likely: accessed elsewhere (types.h) */

struct s_14064f1c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint16_t f0x5c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064f1c0_33) == 94, "");

struct s_14064f1c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1405bdc60_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064f1c0_34) == 128, "");

struct s_14064f1c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1405bdc60_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064f1c0_35) == 128, "");

// 0x14064f1c0 class_141c1f360__vf247 (399 bytes)
// likely: that there is no result (heuristic)
void class_141c1f360__vf247(struct class_141c1f360 *this, uint64_t a2)
{
    struct s_14064f1c0_32 *v1;
    struct s_1405bdc60_0 *v2;
    struct s_1405bdc60_0 *v3;
    uint64_t v4, v7;
    uint32_t v5;
    struct s_1405bdc60_0 *v6;
    int32_t v8;
    struct s_1405bdc60_0 *v9;
    struct s_14064f1c0_33 *v10;
    struct s_14064f1c0_34 *v11;
    struct s_1405bdc60_0 *v12;
    struct s_14064f1c0_35 *v13;
    struct s_1405bdc60_0 *v14;

    v1 = (struct s_14064f1c0_32 *)this->f0x280_64;
    if (v1 != NULL) {
        v2 = (struct s_1405bdc60_0 *)v1->f0x320_64;
        if (v2 != NULL) {
            if ((uint32_t)sub_1405bdc60(v2, a2) != 0) {
                sub_140816550(this->f0x280_64, 0);
            }
        }
        v3 = *(ptr_u *)(this->f0x280_64 + 816);
        if (v3 != NULL) {
            if ((uint32_t)sub_1405bdc60(v3, a2) != 0) {
                *(uint64_u *)(this->f0x280_64 + 816) = 0;
            }
        }
    }
    if ((int32_t)this->f0x3b8_32 >= 1) {
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)(v4 + this->f0x3b0_64);
            if (v6 == NULL) goto continue_14064f26c;
            if ((uint32_t)sub_1405bdc60(v6, a2) == 0) goto continue_14064f26c;
            this->f0x3b8_32 = 0;
            if (this->f0x3bc_32 != 0) {
                this->f0x3bc_32 = 0;
                v7 = this->f0x3b0_64;
                if (v7 != 0) {
                    this->f0x3b0_64 = sub_140324c10(v7, 0, 8) /* likely */;
                }
            }
            *(uint16_u *)(this->f0x20_64 + 92) = 0;
            break;
        continue_14064f26c:
            v8 = v5 + 1;
            if (v8 >= (int32_t)this->f0x3b8_32) break;
            v4 = v4 + 8;
            v5 = v8;
        }
    }
    v9 = (struct s_1405bdc60_0 *)this->f0x2d0_64;
    if (v9 != NULL) {
        if ((uint32_t)sub_1405bdc60(v9, a2) != 0) {
            v10 = (struct s_14064f1c0_33 *)this->f0x20_64;
            this->f0x2d0_64 = 0;
            v10->f0x5c_16 = 0;
        }
    }
    v11 = (struct s_14064f1c0_34 *)this->f0x3c0_64;
    if (v11 != NULL) {
        v12 = (struct s_1405bdc60_0 *)v11->f0x78_64;
        if (v12 != NULL) {
            if ((uint32_t)sub_1405bdc60(v12, a2) != 0) {
                this->f0x3c0_64 = 0;
            }
        }
    }
    v13 = (struct s_14064f1c0_35 *)this->f0x3c8_64;
    if (v13 != NULL) {
        v14 = (struct s_1405bdc60_0 *)v13->f0x78_64;
        if (v14 != NULL) {
            if ((uint32_t)sub_1405bdc60(v14, a2) != 0) {
                this->f0x3c8_64 = 0;
            }
        }
    }
    return;
}
