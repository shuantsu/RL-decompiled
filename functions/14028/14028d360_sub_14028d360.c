/* sub_14028d360 @ 0x14028d360
 * 348 bytes, 17 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14028d379 (indirect)
 *   0x14028d385 (indirect)
 *   0x14028d39d (indirect)
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a618e8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14028d360(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a618e8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct class_141a62750; /* likely: a class, its layout is in types.h; fields used here: f0x58_64 */

struct class_141a60bd8; /* likely: a class, its layout is in types.h */

struct class_141a60a38; /* likely: a class, its layout is in types.h */

struct s_14028d360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[3];
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028d360_32) == 240, "");

struct s_14028d360_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[3];
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028d360_33) == 240, "");

// 0x14028d360 sub_14028d360 (348 bytes)
// likely: that there is no result (heuristic)
void sub_14028d360(struct class_141a618e8 *this, struct class_141a60bd8 *a2, struct class_141a62750 *a3)
{
    struct class_141a60a38 *v1;
    void *v2, *v4, *v9, *v14, *v19, *v22;
    int32_t v3, v8, v10, v12, v15, v17, v20;
    uint64_t v5, v11, v13, v16, v18, v21, v23;
    struct s_14028d360_32 *v6;
    struct s_14028d360_33 *v7;

    v1 = (struct class_141a60a38 *)a3->f0x58_64;
    v2 = (void *)v1->vt->vf9(v1) /* likely */;
    v3 = (uint32_t)VCALL(v2, 8)(v2) /* likely */;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)VCALL(v2, 5)(v2) /* likely */;
    if (v3 < 1) {
        return;
    }
    v5 = v3;
    do {
        v6 = *(ptr_u *)*(uint64_u *)v4;
        v7 = *(ptr_u *)*(uint64_u *)(v4 + 8);
        if (v6 == NULL) goto continue_b15;
        if ((v6->f0xe8_8 & 7) != 0 || v7 == NULL || (v7->f0xe8_8 & 7) != 0) goto continue_b15;
        v8 = v6->f0xec_32;
        v9 = (void *)this->f0x18_64;
        v10 = v7->f0xec_32;
        v11 = (int64_t)v8 << 3;
        if ((uint32_t)v8 == *(uint32_u *)(v9 + v11)) {
            v12 = v8;
        } else {
            do {
                v13 = v11 + (uint64_t)v9;
                v14 = v9 + ((int64_t)*(int32_u *)v13 << 3);
                *(uint32_u *)v13 = *(uint32_u *)v14;
                v15 = *(uint32_u *)v14;
                v9 = (void *)this->f0x18_64;
                v11 = (int64_t)v15 << 3;
            } while ((uint32_t)v15 != *(uint32_u *)(v9 + v11));
            v12 = v15;
        }
        v16 = (int64_t)v10 << 3;
        if ((uint32_t)v10 == *(uint32_u *)(v9 + v16)) {
            v17 = v10;
        } else {
            do {
                v18 = v16 + (uint64_t)v9;
                v19 = v9 + ((int64_t)*(int32_u *)v18 << 3);
                *(uint32_u *)v18 = *(uint32_u *)v19;
                v20 = *(uint32_u *)v19;
                v9 = (void *)this->f0x18_64;
                v16 = (int64_t)v20 << 3;
            } while ((uint32_t)v20 != *(uint32_u *)(v9 + v16));
            v17 = v20;
        }
        if (v12 != v17) {
            v21 = (int64_t)v12 << 3;
            *(uint32_u *)(v9 + v21) = v17;
            v22 = (void *)this->f0x18_64;
            v23 = (uint64_t)v22 + ((int64_t)v17 << 3) + 4;
            *(uint32_u *)v23 = *(uint32_u *)v23 + *(uint32_u *)(v22 + v21 + 4);
        }
    continue_b15:
        v4 = v4 + 32;
        v5 = v5 - 1;
    } while (v5 != 0);
    return;
}
