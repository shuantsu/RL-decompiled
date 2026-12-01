/* sub_1413df660 @ 0x1413df660
 * 303 bytes, 10 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413df6a4 (indirect)
 *   0x1413df6db sub_14135f700
 *   0x1413df702 (indirect)
 *   0x1413df772 sub_14135f700
 *   0x1413df781 sub_14135f700
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413df660(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413df660_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[4];
            uint64_t f0x14_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413df660_1) == 32, "");

struct s_1413df660_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64; /* struct s_1413df660_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413df660_0) == 104, "");

struct s_1413df660_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413df660_32) == 24, "");

struct s_1413df660_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413df660_33) == 64, "");

struct s_1413df660_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413df660_34) == 64, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413df660 sub_1413df660 (303 bytes)
// likely: the result (heuristic)
struct s_1413df660_1 *sub_1413df660(struct s_1413df660_0 *a1, struct s_1413df660_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4, *v7;
    struct s_1413df660_33 *v5;
    struct s_1413df660_32 *v6;
    struct s_1413df660_34 *v8;
    struct s_14135f700_0 *v9, *v10;
    uint8_t local_48[8];
    uint64_t local_40;
    uint8_t local_38[24];
    uint8_t local_20[16];

    v1 = a1->f0x28_64 + (uint64_t)a3 * 20;
    v2 = *(uint32_u *)(v1 + 12);
    if (v2 == 0) {
        v3 = *(uint32_u *)(a1->f0x40_64 + ((uint64_t)(*(uint32_u *)(v1 + 4) + a4) << 2));
        local_40 = 0;
        v4 = *(ptr_u *)(a1->f0x60_64 + 16);
        VCALL(v4, 4)(v4, v3, local_48) /* likely */;
        v5 = (struct s_1413df660_33 *)local_40;
        a2->f0x0_32 = v5->f0x20_32;
        a2->f0x4_32 = v5->f0x24_32;
        a2->f0x8_32 = v5->f0x28_32;
        a2->f0xc_32 = v5->f0x2c_32;
        a2->f0x10_32 = v5->f0x30_32;
        a2->f0x14_32 = v5->f0x34_32;
        a2->f0x18_32 = v5->f0x38_32;
        a2->f0x1c_32 = v5->f0x3c_32;
        sub_14135f700(v5);
        return a2;
    }
    v6 = (struct s_1413df660_32 *)a1->f0x60_64;
    *(uint128_u *)local_20 = 0;
    v7 = (void *)v6->f0x10_64;
    VCALL(v7, 5)(v7, v2, local_38) /* likely */;
    v8 = *(ptr_u *)local_20;
    if (v8 == NULL) {
        v9 = *(ptr_u *)&local_20[8];
        a2->f0x0_64 = 0x3f800000;
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
        a2->f0x14_64 = 0x3f800000;
        a2->f0x1c_32 = 0;
        if (v9 == NULL) {
            return a2;
        }
        sub_14135f700(v9);
        v8 = *(ptr_u *)local_20;
    } else {
        a2->f0x0_32 = v8->f0x20_32;
        a2->f0x4_32 = v8->f0x24_32;
        a2->f0x8_32 = v8->f0x28_32;
        a2->f0xc_32 = v8->f0x2c_32;
        a2->f0x10_32 = v8->f0x30_32;
        a2->f0x14_32 = v8->f0x34_32;
        a2->f0x18_32 = v8->f0x38_32;
        a2->f0x1c_32 = v8->f0x3c_32;
        v10 = *(ptr_u *)&local_20[8];
        if (v10 != NULL) {
            sub_14135f700(v10);
            v8 = *(ptr_u *)local_20;
        }
    }
    if (v8 == NULL) {
        return a2;
    }
    sub_14135f700(v8);
    return a2;
}
