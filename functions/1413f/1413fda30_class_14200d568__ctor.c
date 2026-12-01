/* class_14200d568::class_14200d568 @ 0x1413fda30
 * name: class_14200d568::class_14200d568 (vtable); C name class_14200d568__ctor
 * 501 bytes, 26 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413fda8c sub_141394f40
 *   0x1413fdac6 (indirect)
 *   0x1413fdad6 (indirect)
 *   0x1413fdbdf sub_1413fc970
 * structure: 13 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200d568 g_14200d568 stored
 * constructor candidate of class_14200d568 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200d568__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200d568; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_8 */

struct s_1413fda30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_1413fda30_32 * */
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fda30_1) == 65, "");

struct s_1413fda30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fda30_32) == 16, "");

struct s_1413fda30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fda30_33) == 16, "");

// 0x1413fda30 class_14200d568__ctor (501 bytes)
// likely: the result (heuristic)
struct class_14200d568 *class_14200d568__ctor(struct class_14200d568 *this, struct s_1413fda30_1 *a2)
{
    uint64_t v1, v2, v4, v7, v15, v17, v20, v23;
    void *v3, *v5, *v6, *v8, *v9, *v16, *v19, *v24;
    uint32_t v10, v11, v12, v13;
    struct s_1413fda30_32 *v14;
    uint128_t v18;
    struct s_1413fda30_33 *v21, *v22;
    uint8_t local_38[16];

    this->f0x8_32 = 1;
    this->vt = (void *)&g_14200d568;
    *(uint128_u *)((void *)this + 16) = *(uint128_u *)((void *)a2 + 16);
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_8 = a2->f0x40_8;
    sub_141394f40((void *)this + 32, a2->f0x28_64);
    v1 = a2->f0x28_64;
    v2 = 0;
    while (v1 != 0) {
        v3 = (void *)this->f0x20_64;
        v4 = v2 + a2->f0x20_64;
        v5 = (void *)(v4 + 16);
        v6 = *(ptr_u *)v5;
        if (v6 != NULL) {
            VCALL(v6, 1)(v6) /* likely */;
        }
        v7 = v2 + (uint64_t)v3;
        v8 = (void *)(v7 + 16);
        v9 = *(ptr_u *)v8;
        if (v9 != NULL) {
            VCALL(v9, 2)(v9) /* likely */;
        }
        *(uint64_u *)v8 = *(uint64_u *)v5;
        v10 = *(uint32_u *)(v4 + 32);
        v11 = *(uint32_u *)(v4 + 44);
        v12 = *(uint32_u *)(v4 + 40);
        *(uint32_u *)(v7 + 36) = *(uint32_u *)(v4 + 36);
        *(uint32_u *)(v7 + 40) = v12;
        *(uint32_u *)(v7 + 44) = v11;
        *(uint32_u *)(v7 + 32) = v10;
        v13 = *(uint32_u *)(v4 + 48);
        *(uint32_u *)(v7 + 52) = *(uint32_u *)(v4 + 52);
        *(uint32_u *)(v7 + 48) = v13;
        *(uint32_u *)(v7 + 56) = *(uint32_u *)(v4 + 56);
        v2 = v2 + 64;
        v1 = v1 - 1;
    }
    v14 = (struct s_1413fda30_32 *)a2->f0x38_64;
    if (v14 != NULL) {
        v15 = v14->f0x8_64;
        v16 = (void *)v14 + 16;
        v17 = 0;
        while (*(uint64_u *)v16 == -2) {
            v17 = v17 + 1;
            if (v17 > v15) break;
            v16 = v16 + 40;
        }
        *(ptr_u *)local_38 = (void *)a2 + 56;
        *(uint64_u *)&local_38[8] = v17;
        v18 = *(uint128_u *)local_38;
    } else {
        v18 = 0;
    }
    *(uint128_u *)local_38 = v18;
    v19 = *(ptr_u *)local_38;
    v20 = *(uint64_u *)&local_38[8];
    while (v19 != NULL) {
        v21 = *(ptr_u *)v19;
        if (v21 == NULL || (int64_t)v20 > (int64_t)v21->f0x8_64) break;
        *(ptr_u *)local_38 = (void *)v21 + 32 + v20 * 40;
        *(ptr_u *)&local_38[8] = (void *)v21 + ((v20 * 5 + 5) << 3);
        sub_1413fc970((void *)this + 56, (void *)this + 56, local_38);
        v22 = *(ptr_u *)v19;
        v23 = v22->f0x8_64;
        if ((int64_t)v20 > (int64_t)v23) continue;
        v20 = v20 + 1;
        if (v20 > v23) continue;
        v24 = (void *)v22 + v20 * 40 + 16;
        while (*(uint64_u *)v24 == -2) {
            v20 = v20 + 1;
            if (v20 > v23) break;
            v24 = v24 + 40;
        }
    }
    return this;
}
