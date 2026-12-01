/* sub_141494340 @ 0x141494340
 * 301 bytes, 26 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141494414 sub_1414923a0
 *   0x141494428 sub_14147a200
 *   0x14149443f (indirect)
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142016588 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_141494340(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016588; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x50_64, f0x58_32, f0x58_64, f0x70_32, f0x84_32, f0x8c_32 */

struct s_141494340_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[2];
    uint16_t f0x16_16;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[1];
    uint8_t f0x1d_8;
    uint8_t _pad_0x1e[10];
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141494340_32) == 42, "");

struct s_141494340_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141494340_33) == 20, "");

// 0x141494340 sub_141494340 (301 bytes)
// likely: the result (heuristic)
int8_t sub_141494340(struct class_142016588 *this, uint64_t a2)
{
    uint32_t v1, v7, v9, v12, v14, v15;
    uint64_t v2, v3, v13;
    void *v4, *v17;
    struct s_141494340_32 *v5;
    bool v6;
    int16_t v8;
    int8_t v10;
    float v11;
    uint8_t v16;

    v1 = this->f0x58_32;
    if ((uint32_t)a2 >= v1) {
        a2 = v1 - 1;
    }
    v2 = (uint32_t)a2;
    if ((uint64_t)this == 0xffffffffffffffb0) {
        return 0;
    }
    v3 = this->f0x58_64;
    if (v2 >= v3) {
        return 0;
    }
    if ((int32_t)a2 < 0) {
        return 0;
    }
    v4 = (void *)this->f0x50_64;
    v5 = *(ptr_u *)(v4 + (v2 << 3));
    v6 = (uint8_t)(v5->f0x0_32 >> 31) == 0;
    if (v6) {
        v7 = v5->f0x18_32;
    } else {
        v7 = v5->f0x16_16;
    }
    if (v6) {
        v8 = v5->f0x28_16;
        if (v8 < 1) {
            v9 = 0;
        } else {
            v9 = v8;
        }
    } else {
        v10 = v5->f0x1d_8;
        if (v10 < 1) {
            v9 = 0;
        } else {
            v9 = v10;
        }
    }
    v11 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v5->f0x10_32 + (v9 + v7)))) - this->f0x8c_f32 + this->f0x84_f32;
    v12 = v2;
    do {
        v13 = (uint32_t)a2;
        if (v13 >= v3 || (int32_t)a2 < 0) break;
        if (v11 > as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(*(uint64_u *)(v4 + (v13 << 3)) + 16)))) break;
        v12 = v2;
        v2 = v2 - 1;
        a2 = (uint32_t)a2 - 1;
    } while ((int64_t)v2 > -1);
    v14 = (uint32_t)sub_1414923a0(this);
    v15 = v12 > v14 ? v14 : v12;
    if (this->f0x70_32 == v15) {
        v16 = 0;
    } else {
        sub_14147a200((void *)this + 80, v15);
        v17 = (void *)this->f0x20_64;
        if (v17 != NULL) {
            VCALL(v17, 3)(v17, this, v15) /* likely */;
        }
        v16 = 1;
    }
    return v16;
}
