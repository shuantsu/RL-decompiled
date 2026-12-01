/* class_141c41c48::vf86 @ 0x140613650
 * name: class_141c41c48::vf86 (vtable); C name class_141c41c48__vf86
 * 477 bytes, 33 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406136d5 (indirect)
 *   0x140613727 (indirect)
 *   0x14061375e (indirect)
 *   0x140613797 sub_140324c10
 *   0x1406137be sub_1402dae00
 * structure: 19 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141c41c48 (slot 86, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 86 of 0x141c41c48 vtable_141c41c48 [code]
 *   slot 86 of 0x141e483c8 vtable_141e483c8 [code]
 * interface:
 *   signature: void class_141c41c48__vf86(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c41c48; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_32, f0xd0_64, f0xd8_32, f0xf0_64, f0xf8_32, f0xfc_32, f0x118_32, f0x11c_32, f0x120_64, f0x130_64, f0x138_32 */

struct s_140613650_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[48];
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140613650_32) == 196, "");

struct s_140613650_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140613650_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140613650_33) == 24, "");

struct s_140613650_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140613650_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140613650_34) == 24, "");

struct s_140613650_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140613650_35) == 196, "");

// 0x140613650 class_141c41c48__vf86 (477 bytes)
// likely: that there is no result (heuristic)
void class_141c41c48__vf86(struct class_141c41c48 *this, uint64_t a2)
{
    int32_t v1, v6, v8, v10, v12, v13, v14, v16, v17, v19, v22;
    uint32_t v2;
    int64_t v3;
    struct s_140613650_32 *v4;
    uint64_t v5, v7, v11, v15, v18;
    void *v9;
    struct s_140613650_33 *v20;
    struct s_140613650_34 *v21;

    v1 = this->f0xc8_32 - 1;
    if (v1 < 0) {
        v2 = 0;
    } else {
        v3 = v1;
        v2 = 0;
        do {
            v4 = *(ptr_u *)(this->f0xc0_64 + (v3 << 3));
            if (v4 == NULL) goto continue_b10;
            if ((v4->f0xc0_32 & 0x2000) == 0 || *(uint32_u *)&g_1423b8e00 != 0) {
                if (a2 != 0) {
                    v5 = v4->f0x88_64;
                    if (v5 != 0 && v5 != a2) goto continue_b10;
                }
                VCALL(v4, 93)(v4) /* likely */;
            } else {
                v2 = 1;
            }
        continue_b10:
            v3 = v3 - 1;
        } while (v3 > -1);
    }
    if (a2 != 0) {
        return;
    }
    v6 = this->f0xd8_32;
    if (v2 == 0) {
        if (v6 >= 1) {
            v7 = 0;
            v8 = 0;
            do {
                v9 = *(ptr_u *)(v7 + this->f0xd0_64);
                VCALL(v9, 4)(v9) /* likely */;
                v10 = v8 + 1;
                v7 = v7 + 8;
                v8 = v10;
            } while (v8 < (int32_t)this->f0xd8_32);
        }
        this->f0xf8_32 = 0;
        if (this->f0xfc_32 != 0) {
            this->f0xfc_32 = 0;
            v11 = this->f0xf0_64;
            if (v11 != 0) {
                this->f0xf0_64 = sub_140324c10(v11, 0, 8) /* likely */;
            }
        }
        this->f0x120_64 = 0;
        this->f0x118_32 = 0;
        if (this->f0x11c_32 != 0) {
            this->f0x11c_32 = 0;
            sub_1402dae00((void *)this + 256, 0);
        }
        v12 = this->f0x138_32;
        if (v12 != 0 && v12 >= 1) {
            v13 = v12;
            v14 = 0;
            do {
                v15 = this->f0x130_64;
                v16 = v14 + 1;
                *(uint32_u *)(((v15 == 0 ? (uint64_t)this + 296 : 0) | v15) + ((((int64_t)v13 - 1) & v14) << 2)) = 0xffffffff;
                v17 = this->f0x138_32;
                v13 = v17;
                v14 = v16;
            } while (v14 < v13);
        }
    } else {
        if (v6 < 1) {
            return;
        }
        v18 = 0;
        v19 = 0;
        do {
            v20 = *(ptr_u *)(v18 + this->f0xd0_64);
            v21 = (struct s_140613650_34 *)v20->f0x10_64;
            if (v21 != NULL) {
                if ((*(uint32_u *)(v21->f0x10_64 + 192) & 0x2000) != 0) goto continue_b18;
            }
            VCALL(v20, 4)(v20) /* likely */;
        continue_b18:
            v22 = v19 + 1;
            v18 = v18 + 8;
            v19 = v22;
        } while (v19 < (int32_t)this->f0xd8_32);
    }
    return;
}
