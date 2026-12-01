/* sub_14109e010 @ 0x14109e010
 * 367 bytes, 23 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109e042 sub_14109f780
 *   0x14109e06b (indirect)
 *   0x14109e088 sub_14109f470
 *   0x14109e095 sub_14109f660
 *   0x14109e0eb sub_14109ed10
 *   0x14109e128 (indirect)
 *   0x14109e16c sub_14109dc50
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14109e010(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14109d0a0_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct class_141f22c48; /* likely: a class, its layout is in types.h */

struct s_14109e010_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct class_3557 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t f0x30_8;
    uint8_t _pad_0x31[1];
    uint16_t f0x32_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109e010_0) == 52, "");

struct s_14109e010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109e010_32) == 20, "");

struct s_14109e010_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint64_t f0x8_64; /* struct s_14109e010_33 * */
            uint32_t f0x10_32;
            uint8_t _pad_0x14[12];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[10];
            uint8_t f0x36_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109e010_33) == 55, "");

struct s_14109e010_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109e010_34) == 52, "");

// 0x14109e010 sub_14109e010 (367 bytes)
// likely: the result (heuristic)
int32_t sub_14109e010(struct s_14109e010_0 *a1, struct class_141f22c48 *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    struct s_14109e010_32 *v1;
    struct s_14109e010_33 *v2;
    uint64_t v3, v4, v5;
    void *v6, *v7;
    uint32_t v8, v9;
    uint8_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (struct s_14109e010_32 *)a5;
    if (v1 != NULL) {
        if (v1->f0x10_32 != 0) {
            sub_14109f780(a1, (void *)v1 + 8);
        }
    }
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_32 = a3;
    a1->f0x10_64 = a4;
    a1->f0x28_32 = 0;
    a1->f0x30_8 = 1;
    if ((uint64_t)a2 == 0xfffffffffffffed8) {
        return 2;
    }
    v2 = (void *)a2 + 296;
    for (;;) {
        if ((uint8_t)VCALL(v2, 1)(v2) /* likely */ != 0) break;
        if (v2->f0x28_32 == 0 || v2->f0x36_8 == 0) {
            v2 = (struct s_14109e010_33 *)v2->f0x8_64;
            if (v2 == NULL) {
                return 2;
            }
        } else if ((uint32_t)sub_14109f470(a1, v2) != 1) {
            sub_14109f660(a1);
            return 2;
        }
        shadow_2 = 0;
        for (;;) {
            v3 = sub_14109ed10(a1, a1->f0x18_64 + (((uint64_t)a1->f0x20_32 * 3 - 3) << 3), &shadow_2);
            if (shadow_2 == 0) break;
            v4 = v2->f0x8_64;
            v5 = a1->f0x18_64 + (uint64_t)a1->f0x20_32 * 24;
            v6 = (void *)(v5 - 8);
            v7 = *(ptr_u *)v6;
            if (v7 == NULL) goto continue_b18;
            v8 = *(uint32_u *)(*(uint64_u *)(v5 - 24) + 48);
            if (v8 != 3 && v8 != 1) {
                VCALL(v7, 1)(v7, v8) /* likely */;
            }
        continue_b18:
            *(uint64_u *)v6 = 0;
            a1->f0x20_32 = a1->f0x20_32 - 1;
            if (v4 == 0) {
                return 2;
            }
        }
        v2 = *(ptr_u *)(v2->f0x20_64 + ((uint64_t)(uint16_t)v3 << 3));
        if (v2 == NULL) {
            return 2;
        }
    }
    v9 = v2->f0x20_32;
    a1->f0x28_32 = v9;
    a1->f0x30_8 = v9 != 0;
    a1->f0x2c_32 = v2->f0x10_32;
    a1->f0x32_16 = (uint16_t)sub_14109dc50(v2);
    return 1;
}
