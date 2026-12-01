/* sub_14109e180 @ 0x14109e180
 * 379 bytes, 28 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109e1ec sub_14109ec50
 *   0x14109e224 sub_14109ed10
 *   0x14109e241 (indirect)
 *   0x14109e259 sub_14109f470
 *   0x14109e266 sub_14109f660
 *   0x14109e2ac (indirect)
 *   0x14109e2bc sub_14109ec50
 *   0x14109e2dd sub_14109dc50
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14109e180(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14109d0a0_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_14109e180_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14109e180_0) == 52, "");

struct s_14109ec50_1; /* likely: accessed elsewhere (types.h) */

struct s_14109e180_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint64_t f0x8_64; /* struct s_14109e180_32 * */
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
_Static_assert(sizeof(struct s_14109e180_32) == 55, "");

struct s_14109e180_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109e180_33) == 52, "");

// 0x14109e180 sub_14109e180 (379 bytes)
// likely: that there is no result (heuristic)
void sub_14109e180(struct s_14109e180_0 *a1)
{
    int16_t v1;
    uint32_t v2, v6, v11;
    void *v3, *v9, *v10;
    struct s_14109e180_32 *v4, *v7;
    uint64_t v5, v8;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x32_16;
    if (v1 >= 2) {
        a1->f0x32_16 = v1 - 1;
        return;
    }
    if (v1 == 0) {
        return;
    }
    if (a1->f0x28_32 == 0) {
        a1->f0x30_8 = 0;
        return;
    }
    v2 = a1->f0x20_32;
    a1->f0x28_32 = 0;
    a1->f0x30_8 = 1;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1->f0x18_64;
    shadow_0 = 1;
    v4 = (struct s_14109e180_32 *)sub_14109ec50(a1, *(uint64_u *)(v3 + (uint64_t)v2 * 24 - 24));
    for (;;) {
        for (;;) {
            if (v4 == NULL) {
                return;
            }
            v5 = sub_14109ed10(a1, a1->f0x18_64 + (((uint64_t)a1->f0x20_32 * 3 - 3) << 3), &shadow_0);
            if (shadow_0 != 0) break;
            v4 = *(ptr_u *)(v4->f0x20_64 + ((uint64_t)(uint16_t)v5 << 3));
            if ((uint8_t)VCALL(v4, 1)(v4) /* likely */ != 0) {
                v6 = v4->f0x20_32;
                a1->f0x28_32 = v6;
                a1->f0x30_8 = v6 != 0;
                a1->f0x2c_32 = v4->f0x10_32;
                a1->f0x32_16 = (uint16_t)sub_14109dc50(v4);
            } else {
                if (v4->f0x28_32 == 0 || v4->f0x36_8 == 0) {
                    v4 = (struct s_14109e180_32 *)v4->f0x8_64;
                    goto continue_b16;
                }
                if ((uint32_t)sub_14109f470(a1, v4) == 1) goto continue_b16;
                sub_14109f660(a1);
            }
            return;
        continue_b16:
            shadow_0 = 1;
        }
        v7 = (struct s_14109e180_32 *)v4->f0x8_64;
        v8 = a1->f0x18_64 + (uint64_t)a1->f0x20_32 * 24;
        v9 = (void *)(v8 - 8);
        v10 = *(ptr_u *)v9;
        if (v10 == NULL) goto continue_b21;
        v11 = *(uint32_u *)(*(uint64_u *)(v8 - 24) + 48);
        if (v11 != 3 && v11 != 1) {
            VCALL(v10, 1)(v10, __noarg, v11) /* likely */;
        }
    continue_b21:
        *(uint64_u *)v9 = 0;
        a1->f0x20_32 = a1->f0x20_32 - 1;
        v4 = (struct s_14109e180_32 *)sub_14109ec50(a1, v7);
    }
}
