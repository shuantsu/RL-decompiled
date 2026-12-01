/* class_142011a40::vf65 @ 0x1413e9910
 * name: class_142011a40::vf65 (vtable); C name class_142011a40__vf65
 * 400 bytes, 30 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e992a class_142011168::vf65
 *   0x1413e994e (indirect)
 *   0x1413e997a (indirect)
 *   0x1413e9983 (indirect)
 *   0x1413e99b0 (indirect)
 *   0x1413e99b9 (indirect)
 *   0x1413e99d5 sub_1413e40a0
 *   0x1413e9a00 (indirect)
 *   0x1413e9a09 (indirect)
 *   0x1413e9a24 (indirect)
 * structure: 21 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142011a40 (slot 65, overrides class_142011168::vf65) [likely]
 * vtable slots:
 *   slot 65 of 0x142011a40 vtable_142011a40 [code]
 * interface:
 *   signature: i32@rax class_142011a40__vf65(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413e9910_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct class_3855 * */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct class_3855 * */
    uint8_t _pad_0x20[4];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e9910_2) == 37, "");

struct class_142011a40; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x6a_8, f0x6d_8, f0x128_64 */

struct s_1413903d0_2; /* likely: accessed elsewhere (types.h) */

struct s_1413e9910_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e9910_32) == 33, "");

struct s_1413e40a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413e9910_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413e9910_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e9910_33) == 64, "");

// 0x1413e9910 class_142011a40__vf65 (400 bytes)
// likely: the result (heuristic)
int32_t class_142011a40__vf65(struct class_142011a40 *this, struct s_1413903d0_2 *a2, struct s_1413e9910_2 *a3)
{
    uint32_t v1;
    struct class_142011a40 *v2, *v13;
    uint8_t v3, v6, v9;
    void *v4, *v5, *v7, *v8, *v10, *v11;
    struct s_1413e9910_33 *v12, *v14;

    v1 = (uint32_t)class_142011168__vf65((struct class_142011168 *)this, a2, a3);
    if (v1 != 3) {
        return v1;
    }
    if (this->f0x128_64 == 0) {
        return v1;
    }
    v2 = (struct class_142011a40 *)this->vt->vf125_Bytes(this) /* likely */;
    if (*(uint8_t *)(this->f0x20_64 + 32) != 2 || a3->f0x24_8 == 0) {
        v3 = this->f0x6d_8;
        if (v3 != 0) {
            v4 = (void *)this + ((uint64_t)v3 << 2);
            v5 = (void *)VCALL(v4, 1)(v4) /* likely */;
            if ((uint8_t)VCALL(v5, 12)(v5) /* likely */ != 0) goto L_b10;
        }
        if (v2 == NULL) {
            return v1;
        }
        if (a3->f0x24_8 == 0) {
            v6 = v2->f0x6d_8;
            if (v6 == 0) {
                return v1;
            }
            v7 = (void *)v2 + ((uint64_t)v6 << 2);
            v8 = (void *)VCALL(v7, 1)(v7) /* likely */;
            if ((uint8_t)VCALL(v8, 12)(v8) /* likely */ == 0) {
                return v1;
            }
        }
    }
L_b10:
    if ((uint8_t)sub_1413e40a0(this->f0x128_64, (void *)a3 + 8, 1, this) /* likely */ == 0) {
        return v1;
    }
    if (v2 != NULL) {
        if (a3->f0x24_8 == 0) {
            v9 = v2->f0x6d_8;
            if (v9 == 0) goto L_b16;
            v10 = (void *)v2 + ((uint64_t)v9 << 2);
            v11 = (void *)VCALL(v10, 1)(v10) /* likely */;
            if ((uint8_t)VCALL(v11, 12)(v11) /* likely */ == 0) goto L_b16;
        }
        a3->f0x0_64 = (uint64_t)v2;
        a3->f0x18_64 = (uint64_t)this;
        return 1;
    }
L_b16:
    v12 = (struct s_1413e9910_33 *)this->vt->vf124_Bytes(this) /* likely */;
    if (*(uint8_t *)(this->f0x20_64 + 32) != 1) {
        if (v12 == NULL) {
            a3->f0x0_64 = (uint64_t)this;
            return 1;
        }
        v13 = (struct class_142011a40 *)a3->f0x0_64;
        if (v13 != NULL && v13 != this && v13->f0x6a_8 >> 7 != 0) {
            return v1;
        }
    } else {
        if (v12 == NULL) {
            a3->f0x0_64 = (uint64_t)this;
            return 1;
        }
        v14 = v12;
        do {
            v14 = (struct s_1413e9910_33 *)v14->f0x38_64;
            if (v14 == NULL) {
                a3->f0x0_64 = 0;
                return 2;
            }
        } while ((void *)v14 != this);
    }
    if ((uint64_t)v12 != a3->f0x18_64) {
        a3->f0x0_64 = 0;
        return 2;
    }
    a3->f0x0_64 = (uint64_t)this;
    return 1;
}
