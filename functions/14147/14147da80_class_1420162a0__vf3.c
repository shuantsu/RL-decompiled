/* class_1420162a0::vf3 @ 0x14147da80
 * name: class_1420162a0::vf3 (vtable); C name class_1420162a0__vf3
 * 388 bytes, 15 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147dabe sub_141466240
 *   0x14147dacb sub_14135f720
 *   0x14147dad9 sub_14135f720
 *   0x14147db10 sub_141466240
 *   0x14147db1d sub_14135f720
 *   0x14147db2e sub_14135f720
 *   0x14147db4d sub_141464d50
 *   0x14147db5f (indirect)
 *   0x14147db6e (indirect)
 *   0x14147db8e (indirect)
 *   0x14147db9d sub_141464d50
 *   0x14147dbaf (indirect)
 *   0x14147dbc1 (indirect)
 *   0x14147dbe4 (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420162a0 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x1420162a0 vtable_1420162a0 [code]
 * interface:
 *   signature: i8@rax class_1420162a0__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420162a0; /* likely: a class, its layout is in types.h; fields used here: f0x32_16, f0x38_64, f0x40_64, f0x48_64, f0x72_16, f0x78_64, f0x80_64, f0x88_64 */

struct s_14147da80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147da80_1) == 16, "");

struct s_14147da80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147da80_32) == 12, "");

struct s_14147da80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147da80_33) == 12, "");

struct s_14147da80_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147da80_34) == 16, "");

struct s_14147da80_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147da80_35) == 16, "");

// 0x14147da80 class_1420162a0__vf3 (388 bytes)
// likely: the result (heuristic)
int8_t class_1420162a0__vf3(struct class_1420162a0 *this, struct s_14147da80_1 *a2)
{
    struct s_14147da80_32 *v1, *v2, *v3;
    struct s_14147da80_33 *v4, *v5, *v6;
    struct s_14147da80_34 *v7;
    void *v8, *v9, *v11, *v13, *v14, *v16;
    uint64_t v10, v15;
    struct s_14147da80_35 *v12;
    uint64_t local_18;
    uint64_t local_10;

    if (this->f0x48_64 != 0) {
        v1 = (struct s_14147da80_32 *)this->f0x48_64;
        if (v1 != NULL) {
            v1->f0x8_32 = v1->f0x8_32 + 1;
        }
        v2 = (struct s_14147da80_32 *)this->f0x48_64;
        sub_141466240(v2, (void *)this + 32);
        if (v2 != NULL) {
            sub_14135f720(v2);
        }
    }
    v3 = (struct s_14147da80_32 *)this->f0x48_64;
    if (v3 != NULL) {
        sub_14135f720(v3);
    }
    this->f0x48_64 = 0;
    this->f0x32_16 = 0;
    if (this->f0x88_64 != 0) {
        v4 = (struct s_14147da80_33 *)this->f0x88_64;
        if (v4 != NULL) {
            v4->f0x8_32 = v4->f0x8_32 + 1;
        }
        v5 = (struct s_14147da80_33 *)this->f0x88_64;
        sub_141466240(v5, (void *)this + 96);
        if (v5 != NULL) {
            sub_14135f720(v5);
        }
    }
    v6 = (struct s_14147da80_33 *)this->f0x88_64;
    if (v6 != NULL) {
        sub_14135f720(v6);
    }
    this->f0x88_64 = 0;
    this->f0x72_16 = 0;
    v7 = (struct s_14147da80_34 *)sub_141464d50(&local_18, 8, a2->f0x8_64);
    v8 = (void *)v7->f0x0_64;
    VCALL(v8, 1)(v8, v7->f0x8_64) /* likely */;
    v9 = (void *)this->f0x38_64;
    VCALL(v9, 2)(v9, this->f0x40_64) /* likely */;
    v10 = local_10;
    this->f0x38_64 = v7->f0x0_64;
    v11 = (void *)local_18;
    this->f0x40_64 = v7->f0x8_64;
    VCALL(v11, 2)(v11, v10) /* likely */;
    v12 = (struct s_14147da80_35 *)sub_141464d50(&local_18, 9, 0);
    v13 = (void *)v12->f0x0_64;
    VCALL(v13, 1)(v13, v12->f0x8_64) /* likely */;
    v14 = (void *)this->f0x78_64;
    VCALL(v14, 2)(v14, this->f0x80_64) /* likely */;
    v15 = local_10;
    this->f0x78_64 = v12->f0x0_64;
    v16 = (void *)local_18;
    this->f0x80_64 = v12->f0x8_64;
    VCALL(v16, 2)(v16, v15) /* likely */;
    return 1;
}
