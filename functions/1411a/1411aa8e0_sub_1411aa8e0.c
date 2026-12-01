/* sub_1411aa8e0 @ 0x1411aa8e0
 * 281 bytes, 17 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411aa8f0 __chkstk
 *   0x1411aa90a sub_1411f2340
 *   0x1411aa926 sub_1411fa1f0
 *   0x1411aa95a sub_1411e81e0
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411aa8e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411aa8e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* pointer */
    uint8_t _pad_0x3a0[8];
    uint64_t f0x3a8_64;
    uint8_t _pad_0x3b0[1520];
    uint64_t f0x9a0_64; /* struct s_1411aa8e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411aa8e0_0) == 2472, "");

struct s_1411aa8e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411aa8e0_1) == 16, "");

struct s_1411e81e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411aa8e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1056];
    uint64_t f0x428_64;
    uint8_t _pad_0x430[472];
    uint64_t f0x608_64; /* struct s_1411aa8e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411aa8e0_32) == 1552, "");

struct s_1411aa8e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[2];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411aa8e0_33) == 40, "");

// 0x1411aa8e0 sub_1411aa8e0 (281 bytes)
// likely: the result (heuristic)
int32_t sub_1411aa8e0(struct s_1411aa8e0_0 *a1, struct s_1411aa8e0_1 *a2, struct s_1411e81e0_0 *a3, void *a4)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v4, v9, v12;
    struct s_1411aa8e0_32 *v3;
    struct s_1411aa8e0_33 *v7, *v11;
    void *v8;
    uint16_t v10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    v1 = a2->f0xc_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = sub_1411f2340(v1);
    }
    v3 = (struct s_1411aa8e0_32 *)a1->f0x9a0_64;
    if ((int32_t)sub_1411fa1f0(a4, v3->f0x0_64, v2, v3->f0x428_64) < 1) {
        return 0;
    }
    if (a1->f0x398_64 == 0) {
        return 1;
    }
    if ((uint32_t)sub_1411e81e0(a3, &shadow_1, &shadow_0, 0, 0) == 0) {
        return 0;
    }
    v4 = a1->f0x3a8_64;
    if (v4 == 0) {
        return 0;
    }
    v5 = shadow_0;
    v6 = shadow_1;
    v7 = *(ptr_u *)(a1->f0x9a0_64 + 1544);
    v8 = (void *)a1->f0x398_64;
    v9 = 0;
    for (;;) {
        v10 = *(uint16_u *)v8;
        v11 = v7;
        v12 = 0;
        do {
            if (v11->f0x8_16 != v10) goto continue_1411aa9a6;
            if (v11->f0x24_32 == 0 || v6 != v11->f0xc_32 || v5 != v11->f0x14_32) break;
            return 1;
        continue_1411aa9a6:
            v12 = v12 + 1;
            v11 = (void *)v11 + 40;
        } while (v12 < 28);
        v9 = v9 + 1;
        if (v9 >= v4) {
            return 0;
        }
        v8 = v8 + 2;
    }
}
