/* sub_14109e300 @ 0x14109e300
 * 325 bytes, 18 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109e360 sub_14109ed10
 *   0x14109e37d (indirect)
 *   0x14109e38e sub_14109f470
 *   0x14109e39b sub_14109f660
 *   0x14109e3ee (indirect)
 *   0x14109e3fe sub_14109ec50
 *   0x14109e422 sub_14109dc50
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14109e300(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14109d0a0_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_14109e300_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t f0x30_8;
    uint8_t _pad_0x31[1];
    uint16_t f0x32_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109e300_0) == 52, "");

struct s_14109e300_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint64_t f0x8_64; /* struct s_14109ec50_1 * */
            uint32_t f0x10_32;
            uint8_t _pad_0x14[12];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109e300_32) == 40, "");

struct s_14109ec50_1; /* likely: accessed elsewhere (types.h) */

struct s_14109e300_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109e300_33) == 52, "");

// 0x14109e300 sub_14109e300 (325 bytes)
// likely: the result (heuristic)
int32_t sub_14109e300(struct s_14109e300_0 *a1)
{
    uint32_t v1, v8, v9, v10;
    struct s_14109e300_32 *v2;
    uint64_t v3, v5;
    struct s_14109ec50_1 *v4;
    void *v6, *v7;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x20_32;
    a1->f0x28_32 = 0;
    a1->f0x30_8 = 1;
    if (v1 == 0) {
        return 2;
    }
    v2 = *(ptr_u *)(a1->f0x18_64 + (uint64_t)v1 * 24 - 24);
    for (;;) {
        shadow_0 = 1;
        for (;;) {
            if (v2 == NULL) {
                return 2;
            }
            v3 = sub_14109ed10(a1, a1->f0x18_64 + (((uint64_t)a1->f0x20_32 * 3 - 3) << 3), &shadow_0);
            if (shadow_0 == 0) break;
            v4 = (struct s_14109ec50_1 *)v2->f0x8_64;
            v5 = a1->f0x18_64 + (uint64_t)a1->f0x20_32 * 24;
            v6 = (void *)(v5 - 8);
            v7 = *(ptr_u *)v6;
            if (v7 == NULL) goto continue_b14;
            v8 = *(uint32_u *)(*(uint64_u *)(v5 - 24) + 48);
            if (v8 == 3 || v8 == 1) goto continue_b14;
            VCALL(v7, 1)(v7, __noarg, v8) /* likely */;
        continue_b14:
            *(uint64_u *)v6 = 0;
            a1->f0x20_32 = a1->f0x20_32 - 1;
            v2 = (struct s_14109e300_32 *)sub_14109ec50(a1, v4);
        }
        v2 = *(ptr_u *)(v2->f0x20_64 + ((uint64_t)(uint16_t)v3 << 3));
        if ((uint8_t)VCALL(v2, 1)(v2) /* likely */ != 0) {
            v9 = v2->f0x20_32;
            a1->f0x28_32 = v9;
            a1->f0x30_8 = v9 != 0;
            a1->f0x2c_32 = v2->f0x10_32;
            a1->f0x32_16 = (uint16_t)sub_14109dc50(v2);
            v10 = 1;
            break;
        }
        if ((uint32_t)sub_14109f470(a1, v2) != 1) {
            sub_14109f660(a1);
            return 2;
        }
    }
    return v10;
}
