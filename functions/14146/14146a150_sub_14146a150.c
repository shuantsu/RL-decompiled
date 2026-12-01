/* sub_14146a150 @ 0x14146a150
 * 450 bytes, 29 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146a1c5 sub_14135f680
 *   0x14146a1d4 sub_14137b5a0
 *   0x14146a1f6 sub_1413f6650
 *   0x14146a218 sub_14135f680
 *   0x14146a227 sub_14137b5a0
 *   0x14146a241 (indirect)
 *   0x14146a256 sub_14135f680
 *   0x14146a282 (indirect)
 *   0x14146a297 (indirect)
 *   0x14146a2a8 sub_14135f680
 *   0x14146a2d9 sub_14135f3c0
 *   0x14146a2e1 sub_14135f700
 *   0x14146a2fa sub_14137b5a0
 * structure: 13 ifs, 0 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142015da0 "Resource for font id = %d is not found in text field id = %d..."
 *   0x142015e50 "Font id = %d is referring to non-font resource in text field..."
 * interface:
 *   signature: i64@rax sub_14146a150(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14146a150_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[174];
    uint64_t f0xd8_64; /* struct s_14146a150_32 * */
    uint8_t _pad_0xe0[8];
    uint64_t f0xe8_64; /* struct s_14146a150_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146a150_0) == 240, "");

struct s_14146a150_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint16_t f0x30_16;
            uint8_t _pad_0x32[62];
            uint64_t f0x70_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64; /* struct s_14146a150_34 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146a150_32) == 120, "");

struct s_14146a150_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[40];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146a150_33) == 65, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14146a150_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146a150_34) == 8, "");

// 0x14146a150 sub_14146a150 (450 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_14146a150(struct s_14146a150_0 *a1)
{
    struct s_14146a150_32 *v1, *v12;
    struct s_14146a150_33 *v2;
    struct s_14146a150_34 *v3;
    struct s_14137b5a0_0 *v4;
    uint32_t v5;
    uint64_t v6, v13;
    struct s_14135f680_0 *v7;
    struct s_14137b5a0_0 *v8;
    struct s_14137b5a0_0 *v9;
    void *v10;
    struct s_14135f680_0 *v11;
    uint64_t local_28;
    uint8_t local_18[16];

    v1 = (struct s_14146a150_32 *)a1->f0xd8_64;
    if (v1->f0x30_16 == 0) {
        return NULL;
    }
    v2 = (struct s_14146a150_33 *)a1->f0xe8_64;
    *(uint128_u *)local_18 = 0;
    if (v1->f0x20_32 != 1) {
        *(ptr_u *)&local_18[8] = v2;
        if (v1->f0x20_32 != 0) {
            v3 = NULL;
        } else {
            v3 = (struct s_14146a150_34 *)v1->f0x28_64;
            if (v3 != NULL) {
                sub_14135f680(v3);
                v4 = *(ptr_u *)local_18;
                if (v4 != NULL) {
                    sub_14137b5a0(v4);
                }
            }
        }
        *(ptr_u *)local_18 = v3;
    } else {
        v5 = v1->f0x28_32;
        if (v2->f0x40_8 == 0 || v5 >= v2->f0x8_32) {
            sub_1413f6650(v2, local_18, v5);
            v3 = *(ptr_u *)local_18;
        } else {
            v6 = ((uint64_t)v5 << 4) + v2->f0x10_64;
            v7 = *(ptr_u *)v6;
            if (v7 != NULL) {
                sub_14135f680(v7);
                v8 = *(ptr_u *)local_18;
                if (v8 != NULL) {
                    sub_14137b5a0(v8);
                }
            }
            v3 = *(ptr_u *)v6;
            *(ptr_u *)local_18 = v3;
            *(uint64_u *)&local_18[8] = *(uint64_u *)(v6 + 8);
        }
    }
    if (v3 != NULL) {
        if (((uint32_t)VCALL(v3, 2)(v3) /* likely */ & 0xff00) == 512) {
            v9 = *(ptr_u *)local_18;
            v10 = (void *)v9;
            goto L_b25;
        }
        v11 = (struct s_14135f680_0 *)VCALL(a1, 77)(a1) /* likely */;
        if (v11 == NULL) {
            v9 = *(ptr_u *)local_18;
            v10 = NULL;
            goto L_b25;
        }
        sub_14135f680(v11);
        v12 = (struct s_14146a150_32 *)a1->f0xd8_64;
        local_28 = (v12->f0x70_64 & 0xfffffffffffffffc) + 12;
        v13 = (uint64_t)"Font id = %d is referring to non-font resource in text field id = %d, def text = '%s'";
    } else {
        v11 = (struct s_14135f680_0 *)VCALL(a1, 77)(a1) /* likely */;
        if (v11 == NULL) {
            v9 = *(ptr_u *)local_18;
            v10 = NULL;
            goto L_b25;
        }
        sub_14135f680(v11);
        v12 = (struct s_14146a150_32 *)a1->f0xd8_64;
        local_28 = (v12->f0x70_64 & 0xfffffffffffffffc) + 12;
        v13 = (uint64_t)"Resource for font id = %d is not found in text field id = %d, def text = '%s'";
    }
    sub_14135f3c0(v11, v13, v12->f0x30_16, a1->f0x28_16) /* likely */;
    sub_14135f700(v11);
    v9 = *(ptr_u *)local_18;
    v10 = NULL;
L_b25:
    if (v9 != NULL) {
        sub_14137b5a0(v9);
    }
    return v10;
}
