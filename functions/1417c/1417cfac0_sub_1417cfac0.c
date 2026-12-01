/* sub_1417cfac0 @ 0x1417cfac0
 * 342 bytes, 20 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417cfb10 (indirect)
 *   0x1417cfb8a (indirect)
 *   0x1417cfba4 (indirect)
 *   0x1417cfbc6 (indirect)
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14207a490 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1417cfac0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x560_64, f0x568_64, f0x578_64, f0x580_64 */

struct s_1417cfac0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6888];
    uint32_t f0x1ae8_32;
    uint8_t _pad_0x1aec[20];
    uint32_t f0x1b00_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cfac0_32) == 6916, "");

// 0x1417cfac0 sub_1417cfac0 (342 bytes)
// likely: the result (heuristic)
uint64_t sub_1417cfac0(struct class_14207a490 *this, void *a2)
{
    int64_t v1, v6, v7, v14;
    uint32_t v2, v3, v5, v9, v13, v20;
    void *v4, *v17, *v18;
    uint64_t v8, v10, v11, v12, v15, v16, v19, v21;

    v1 = this->f0x568_64 - this->f0x560_64;
    if ((uint32_t)((uint64_t)v1 >> 3) == 0) {
        return v1 >> 3;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(this->f0x560_64 + ((uint64_t)v2 << 3));
        if (VCALL(v4, 7)(v4) /* likely */ == (uint64_t)a2) {
            v3 = v3 + 1;
        }
        v5 = v2 + 1;
        v6 = this->f0x568_64 - this->f0x560_64;
        v2 = v5;
    } while (v2 < (uint32_t)((uint64_t)v6 >> 3));
    if (v3 != 1) {
        return v6 >> 3;
    }
    v7 = this->f0x580_64 - this->f0x578_64;
    if ((uint32_t)((uint64_t)v7 >> 4) == 0) {
        return v7 >> 4;
    }
    v8 = this->f0x578_64;
    v9 = 0;
    for (;;) {
        v10 = v9;
        v11 = v10 << 4;
        v12 = v11 + v8;
        if (*(uint64_u *)v12 == (uint64_t)a2) break;
        v13 = v9 + 1;
        v14 = this->f0x580_64 - v8;
        if (v13 >= (uint32_t)((uint64_t)v14 >> 4)) {
            return v14 >> 4;
        }
        v9 = v13;
    }
    if ((uint32_t)VCALL(a2, 3)(a2) /* likely */ != 1) {
        if ((uint32_t)VCALL(a2, 3)(a2) /* likely */ == 0) {
            v15 = this->f0x70_64 + 6888;
            *(uint32_u *)v15 = *(uint32_u *)v15 - 1;
        }
    } else {
        v16 = this->f0x70_64 + 6912;
        *(uint32_u *)v16 = *(uint32_u *)v16 - 1;
    }
    v17 = *(ptr_u *)(v12 + 8);
    if (v17 != NULL) {
        VCALL(v17, 0)(v17, 1) /* likely */;
    }
    v18 = (void *)this->f0x580_64;
    v19 = this->f0x578_64;
    v20 = (uint32_t)(((uint64_t)v18 - v19) >> 4) - 1;
    if (v9 == v20) {
        v21 = v20;
    } else {
        *(uint128_u *)(v19 + v11) = *(uint128_u *)(v18 - 16);
        v21 = v10 << 1;
    }
    this->f0x580_64 = this->f0x580_64 - 16;
    return v21;
}
