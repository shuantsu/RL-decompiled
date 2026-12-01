/* class_14207d4d0::vf116 @ 0x1417dedc0
 * name: class_14207d4d0::vf116 (vtable); C name class_14207d4d0__vf116
 * 419 bytes, 14 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fd69d
 * calls:
 *   0x1417dee28 (indirect)
 *   0x1417dee7b (indirect)
 *   0x1417dee92 sub_1417d9c60
 *   0x1417deea8 class_142099e90::class_142099e90
 *   0x1417deeb6 (indirect)
 *   0x1417deefe sub_141753c30
 *   0x1417def35 sub_141753c30
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_14207d4d0 (slot 116, introduced)
 * vtable slots:
 *   slot 116 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: void class_14207d4d0__vf116(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418a48d0_1; /* likely: accessed elsewhere (types.h) */

struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x198_64, f0x1a0_64, f0x1a8_64, f0x1b0_64, f0x1b8_64, f0x1c0_64, f0x4c0_64 */

struct s_1417dedc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417dedc0_32) == 136, "");

struct s_1417dedc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1692];
    uint8_t f0x69c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417dedc0_33) == 1693, "");

struct class_142099e90; /* likely: a class, its layout is in types.h */

struct s_1417dedc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6288];
    uint32_t f0x1890_32;
    uint32_t f0x1894_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417dedc0_34) == 6296, "");

// 0x1417dedc0 class_14207d4d0__vf116 (419 bytes)
// likely: that there is no result (heuristic)
void class_14207d4d0__vf116(struct class_14207d4d0 *this, struct s_1418a48d0_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v6;
    uint64_t v3, v4, v10, v11, v13, v15, v16;
    void *v5, *v7;
    struct class_142099e90 *v8;
    struct class_142099e90 *v9;
    int32_t v12, v14;
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    if ((uint32_t)((this->f0x1a0_64 - this->f0x198_64) >> 3) == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        v3 = 0;
        do {
            v4 = (uint64_t)v2 << 3;
            v5 = (void *)(*(uint64_u *)(v4 + this->f0x198_64) + 128);
            if ((uint32_t)VCALL(v5, 34)(v5) /* likely */ == 4) {
                v3 = *(uint8_t *)(*(uint64_u *)(v4 + this->f0x198_64) + 1692) != 0 ? (uint32_t)(v3 + 1) : (uint32_t)v3 - 1;
            }
            v6 = v2 + 1;
            v2 = v6;
        } while (v2 < (uint32_t)((this->f0x1a0_64 - this->f0x198_64) >> 3));
        if ((int32_t)v3 < 0) {
            v1 = 1;
        } else {
            v1 = 0;
        }
    }
    v7 = *(ptr_u *)&g_1425578d0;
    v8 = (struct class_142099e90 *)VCALL(v7, 2)(v7, 2080, 18) /* likely */;
    if (v8 == NULL) {
        v9 = NULL;
    } else {
        v10 = sub_1417d9c60((void *)this + 376);
        v9 = (struct class_142099e90 *)class_142099e90__ctor(v8, a2, (uint32_t)v10, this, v1);
    }
    v9->vt->vf0(v9) /* likely */;
    v11 = this->f0x4c0_64 + 6288;
    *(uint32_u *)v11 = *(uint32_u *)v11 + 1;
    v12 = *(uint32_u *)v11;
    v13 = this->f0x4c0_64 + 6292;
    v14 = *(uint32_u *)v13;
    *(uint32_u *)v13 = v12 < v14 ? v14 : v12;
    v15 = this->f0x1a0_64;
    if (this->f0x1a8_64 <= v15) {
        sub_141753c30((void *)this + 408, (uint32_t)(((int64_t)(v15 - this->f0x198_64) >> 3 << 1) + 2));
    }
    *(ptr_u *)this->f0x1a0_64 = v9;
    this->f0x1a0_64 = this->f0x1a0_64 + 8;
    v16 = this->f0x1b8_64;
    if (this->f0x1c0_64 <= v16) {
        sub_141753c30((void *)this + 432, (uint32_t)(((int64_t)(v16 - this->f0x1b0_64) >> 3 << 1) + 2));
    }
    *(ptr_u *)this->f0x1b8_64 = (void *)v9 + 128;
    this->f0x1b8_64 = this->f0x1b8_64 + 8;
    return;
}
