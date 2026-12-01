/* sub_141819920 @ 0x141819920
 * 603 bytes, 35 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418199a3 (indirect)
 *   0x1418199de sub_141753c30
 *   0x141819a32 (indirect)
 *   0x141819a4d (indirect)
 *   0x141819b2d sub_141753c30
 * structure: 22 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_141819920(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141819920_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141819920_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[8];
    uint64_t f0xf8_64; /* pointer */
    uint64_t f0x100_64;
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819920_0) == 272, "");

struct s_141819920_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819920_32) == 24, "");

struct s_141819920_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819920_33) == 24, "");

struct s_141819920_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819920_34) == 41, "");

struct s_141819920_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819920_35) == 16, "");

struct s_141819920_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[35];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819920_36) == 100, "");

struct s_141819920_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819920_37) == 100, "");

struct s_141819920_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819920_38) == 24, "");

// 0x141819920 sub_141819920 (603 bytes)
// likely: the result (heuristic)
uint64_t sub_141819920(struct s_141819920_0 *a1)
{
    int64_t v1, v7, v12;
    uint32_t v2, v16, v17, v19, v23;
    uint64_t v3, v6, v9, v13, v14, v18, v22;
    void *v4, *v10, *v11;
    struct s_141819920_32 *v5;
    struct s_141819920_33 *v8;
    struct s_141819920_35 *v15;
    struct s_141819920_36 *v20;
    struct s_141819920_38 *v21;
    uint64_t local_38;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    local_38 = 0xfffffffffffffffe;
    v1 = a1->f0x100_64 - a1->f0xf8_64;
    v2 = (uint32_t)((a1->f0xe8_64 - a1->f0xe0_64) >> 3);
    if ((uint32_t)((uint64_t)v1 >> 3) == v2) {
        v3 = v1 >> 3;
    } else {
        while ((uint32_t)((a1->f0x100_64 - a1->f0xf8_64) >> 3) < v2) {
            v4 = *(ptr_u *)&g_1425578d0;
            v5 = (struct s_141819920_32 *)VCALL(v4, 2)(v4, 24, 83) /* likely */;
            *(ptr_u *)shadow_0 = v5;
            if (v5 != NULL) {
                v5->f0x0_64 = 0;
                v5->f0x8_64 = 0;
                v5->f0x10_64 = 0;
            }
            v6 = a1->f0x100_64;
            if (a1->f0x108_64 <= v6) {
                sub_141753c30((void *)a1 + 248, (uint32_t)(((int64_t)(v6 - a1->f0xf8_64) >> 3 << 1) + 2));
            }
            *(ptr_u *)a1->f0x100_64 = v5;
            a1->f0x100_64 = a1->f0x100_64 + 8;
        }
        v7 = a1->f0x100_64 - a1->f0xf8_64;
        if ((uint32_t)((uint64_t)v7 >> 3) <= v2) {
            v3 = v7 >> 3;
        } else {
            do {
                v8 = *(ptr_u *)(a1->f0x100_64 - 8);
                if (v8 == NULL) goto continue_b15;
                v9 = v8->f0x0_64;
                if (v9 != 0) {
                    v10 = *(ptr_u *)&g_1425578d0;
                    VCALL(v10, 5)(v10, v9) /* likely */;
                }
                v8->f0x0_64 = 0;
                v8->f0x8_64 = 0;
                v8->f0x10_64 = 0;
                v11 = *(ptr_u *)&g_1425578d0;
                VCALL(v11, 5)(v11, v8) /* likely */;
            continue_b15:
                a1->f0x100_64 = a1->f0x100_64 - 8;
                v12 = a1->f0x100_64 - a1->f0xf8_64;
            } while ((uint32_t)((uint64_t)v12 >> 3) > v2);
            v3 = v12 >> 3;
        }
    }
    if (v2 == 0) {
        return v3;
    }
    v13 = 0;
    v14 = 0;
    do {
        v3 = a1->f0xe0_64;
        if ((*(uint8_t *)(*(uint64_u *)(v13 + v3) + 40) & 1) != 0) break;
        v15 = *(ptr_u *)(v13 + a1->f0xf8_64);
        v3 = v15->f0x0_64;
        v15->f0x8_64 = v3;
        v16 = v14 + 1;
        *(uint32_u *)shadow_0 = v16;
        if (v16 >= v2) {
            v17 = v16;
            goto continue_b33;
        }
        v18 = (uint64_t)v16 << 3;
        v19 = v16;
        do {
            v3 = a1->f0xe0_64;
            v20 = *(ptr_u *)(v18 + v3);
            if ((v20->f0x28_8 & 1) != 0) break;
            v3 = *(uint64_u *)(v13 + v3);
            if (!(*(float_u *)(v3 + 88) >= v20->f0x4c_f32)) goto continue_b31;
            if (!(v20->f0x58_f32 >= *(float_u *)(v3 + 76))) goto continue_b31;
            if (!(*(float_u *)(v3 + 92) >= v20->f0x50_f32)) goto continue_b31;
            if (!(v20->f0x5c_f32 >= *(float_u *)(v3 + 80))) goto continue_b31;
            if (!(*(float_u *)(v3 + 96) >= v20->f0x54_f32)) goto continue_b31;
            if (!(v20->f0x60_f32 >= *(float_u *)(v3 + 84))) goto continue_b31;
            v21 = *(ptr_u *)(v13 + a1->f0xf8_64);
            v22 = v21->f0x8_64;
            if (v21->f0x10_64 <= v22) {
                sub_141753c30(v21, (uint32_t)(((int64_t)(v22 - v21->f0x0_64) >> 3 << 1) + 2));
            }
            v3 = v21->f0x8_64;
            *(ptr_u *)v3 = v20;
            v21->f0x8_64 = v21->f0x8_64 + 8;
        continue_b31:
            v23 = v19 + 1;
            v18 = v18 + 8;
            v19 = v23;
        } while (v19 < v2);
        v17 = *(uint32_u *)shadow_0;
    continue_b33:
        v13 = v13 + 8;
        v14 = v17;
    } while (v17 < v2);
    return v3;
}
