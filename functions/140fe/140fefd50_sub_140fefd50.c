/* sub_140fefd50 @ 0x140fefd50
 * 394 bytes, 17 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fefd78 sub_140ff1690
 *   0x140fefdaa sub_14104e790
 *   0x140fefdde (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x142517c48 g_142517c48 read|write 8
 * class: class_141f1a790 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_140fefd50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fefd50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_140fefd50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fefd50_1) == 144, "");

struct class_141f1a790; /* likely: a class, its layout is in types.h; fields used here: f0x24_32, f0x124_16, f0x126_16, f0x128_16 */

struct s_140fefd50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140fefd50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fefd50_32) == 32, "");

struct s_140fefd50_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fefd50_33) == 16, "");

struct s_14104e790_0; /* likely: accessed elsewhere (types.h) */

struct s_140fefd50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fefd50_34) == 40, "");

// 0x140fefd50 sub_140fefd50 (394 bytes)
// likely: the result (heuristic)
struct s_14104e790_0 *sub_140fefd50(struct class_141f1a790 *this, struct s_140fefd50_1 *a2)
{
    struct s_140fefd50_33 *v1;
    uint32_t v2, v3, v7;
    struct s_14104e790_0 *v4;
    bool v5;
    struct s_140fefd50_34 *v6;
    void *v8;
    uint8_t v9, v10, v14;
    uint16_t v11, v12, v13;
    uint64_t v15;
    int16_t v16, v17;

    v1 = *(ptr_u *)(a2->f0x88_64 + 24);
    v2 = v1->f0x8_32;
    if (v2 >= v1->f0xc_32) {
        if ((uint8_t)sub_140ff1690(v1) == 0 || v2 >= v1->f0xc_32) {
            return NULL;
        }
    }
    v3 = v1->f0x8_32;
    v4 = (struct s_14104e790_0 *)(v1->f0x0_64 + (uint64_t)v3 * 40);
    v1->f0x8_32 = v3 + 1;
    v5 = v4 == NULL;
    if (v5) {
        return v4;
    }
    sub_14104e790(v4);
    if (v5) {
        return v4;
    }
    if (this != NULL) {
        this->f0x24_32 = this->f0x24_32 + 1;
    }
    v6 = *(ptr_u *)v4;
    *(ptr_u *)v4 = this;
    if (v6 != NULL) {
        v7 = v6->f0x24_32;
        v6->f0x24_32 = v7 - 1;
        if (v7 == 1) {
            VCALL(&v6->f0x10_64, 3)((void *)v6 + 16, v3) /* likely */;
        }
    }
    v8 = (void *)v4 + 18;
    v9 = *(uint8_t *)v8;
    if (this->f0x124_16 != 0) {
        v10 = v9 & 0xfd;
        *(uint8_t *)v8 = v10;
        v11 = this->f0x128_16;
        v12 = this->f0x126_16;
        if (v11 == v12) {
            v13 = 0;
            v14 = v10;
        } else {
            v15 = *(uint64_u *)&g_142517c48 * 0x5851f42d4c957f2d + 1;
            *(uint64_u *)&g_142517c48 = v15;
            v13 = f64_to_i32_trunc(as_f64((uint64_t)v_sitof32to64x2(v15 >> 33)) * 4.656612875245797e-10 * as_f64((uint64_t)v_sitof32to64x2((uint64_t)(uint32_t)(int16_t)(v11 - v12))) + 0.5);
            v14 = *(uint8_t *)v8;
        }
        v16 = this->f0x126_16 + this->f0x124_16 + v13;
        v17 = v16 > 1 ? v16 : 1;
        *(uint16_u *)((void *)v4 + 16) = v17;
        *(uint8_t *)v8 = (v17 > 1) | (v14 & 0xfe);
        return v4;
    }
    *(uint16_u *)((void *)v4 + 16) = 1;
    *(uint8_t *)v8 = v9 | 3;
    return v4;
}
