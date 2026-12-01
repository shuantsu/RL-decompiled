/* sub_14078f560 @ 0x14078f560
 * 513 bytes, 17 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14078f595 sub_1407d3190
 *   0x14078f5a6 sub_1407909d0
 *   0x14078f5d2 sub_1407d3190
 *   0x14078f5eb sub_1407d3150
 *   0x14078f601 sub_1407d3190
 *   0x14078f6b8 sub_1407b8930
 *   0x14078f6cf (indirect)
 *   0x14078f6e3 sub_1407d3350
 *   0x14078f705 (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14078f560(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14077e3b0_0 (likely: the first parameter of 43 functions, structs.tsv)
 */
struct s_14078f560_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078f560_2) == 12, "");

struct s_14078f560_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078f560_1) == 12, "");

struct s_14078f560_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[88];
    uint64_t f0xe8_64; /* pointer */
    uint8_t _pad_0xf0[4];
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    union { uint32_t f0xfc_32; float f0xfc_f32; };
    uint8_t _pad_0x100[4];
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
    union { uint32_t f0x10c_32; float f0x10c_f32; };
    uint8_t _pad_0x110[8];
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078f560_0) == 284, "");

struct s_1407d3190_0; /* likely: accessed elsewhere (types.h) */

struct s_14078f560_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14078f560_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078f560_32) == 8, "");

struct s_1407b8ab0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407d3150_0; /* likely: accessed elsewhere (types.h) */

struct s_14078f560_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078f560_33) == 40, "");

struct s_14078f560_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078f560_34) == 12, "");

struct s_14078f560_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078f560_35) == 12, "");

// 0x14078f560 sub_14078f560 (513 bytes)
// likely: the result (heuristic)
struct s_14078f560_1 *sub_14078f560(struct s_14078f560_0 *a1, struct s_14078f560_1 *a2, struct s_14078f560_2 *a3)
{
    int32_t v1, v4;
    struct s_14078f560_32 *v2, *v14;
    struct s_1407b8ab0_0 *v3;
    float v5, v6, v7, v8, v9, v10, v11, v19, v20;
    uint32_t v12;
    struct s_14078f560_33 *v13, *v15;
    struct s_14078f560_34 *v16;
    void *v17;
    struct s_14078f560_35 *v18;
    uint8_t local_58[12];
    uint8_t local_4c[12];
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint8_t local_28;

    if (a3 == NULL) {
        a3 = (void *)a1 + 112;
    }
    v1 = a3->f0x8_32;
    if (v1 != 0) {
        if (sub_1407d3190(*(uint64_u *)(a3->f0x0_64 + ((int64_t)v1 << 3) - 8)) != 0) {
            if ((uint32_t)sub_1407909d0(a1) != 0) {
                v2 = *(ptr_u *)(a3->f0x0_64 + ((int64_t)(int32_t)a3->f0x8_32 << 3) - 8);
                v3 = (struct s_1407b8ab0_0 *)sub_1407d3190(v2);
                v4 = a3->f0x8_32;
                if (v4 < 2) {
                    v5 = a1->f0x104_f32;
                    v6 = a1->f0xf4_f32;
                    v7 = a1->f0x108_f32;
                    v8 = a1->f0xf8_f32;
                    v9 = a1->f0x10c_f32;
                    local_28 = 1;
                    local_40 = as_u32(v5 - v6);
                    local_34 = as_u32(v5 + v6);
                    v10 = v9 - a1->f0xfc_f32;
                    v11 = v9 + a1->f0xfc_f32;
                    v12 = a1->f0x118_32;
                    local_3c = as_u32(v7 - v8);
                    local_30 = as_u32(v7 + v8);
                    local_38 = as_u32(v10);
                    local_2c = as_u32(v11);
                    if ((uint32_t)sub_1407b8930(v3, &local_40, 1, v12) != 0) {
                        v13 = (struct s_14078f560_33 *)v2->f0x0_64;
                        v3 = (struct s_1407b8ab0_0 *)((fn_t)v13->f0x20_64)(v2, v3) /* likely */;
                    }
                } else {
                    if (sub_1407d3150(*(uint64_u *)(a3->f0x0_64 + ((int64_t)v4 << 3) - 16)) != (uint64_t)v3) {
                        if (sub_1407d3190(*(uint64_u *)(a3->f0x0_64 + ((int64_t)(int32_t)a3->f0x8_32 << 3) - 16)) != (uint64_t)v3) goto L_b12;
                    }
                    v14 = *(ptr_u *)(a3->f0x0_64 + ((int64_t)(int32_t)a3->f0x8_32 << 3) - 8);
                    v15 = (struct s_14078f560_33 *)v14->f0x0_64;
                    v3 = (struct s_1407b8ab0_0 *)((fn_t)v15->f0x20_64)(v14, v3) /* likely */;
                }
            L_b12:
                v16 = (struct s_14078f560_34 *)sub_1407d3350(v3, local_58, 1);
                v17 = (void *)a1->f0xe8_64;
                v18 = (struct s_14078f560_35 *)VCALL(v17, 4)(v17, local_4c, a1->f0x88_64) /* likely */;
                v19 = v18->f0x4_f32 + v16->f0x4_f32;
                a2->f0x0_f32 = v16->f0x0_f32 + v18->f0x0_f32;
                v20 = v18->f0x8_f32 + v16->f0x8_f32;
                a2->f0x4_f32 = v19;
                a2->f0x8_f32 = v20;
                return a2;
            }
        }
    }
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    return a2;
}
