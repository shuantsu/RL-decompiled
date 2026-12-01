/* sub_1411b1c50 @ 0x1411b1c50
 * 107 bytes, 8 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b1c57 __chkstk
 *   0x1411b1c83 sub_1411b18c0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411b1c50(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411b1c50_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411b1c50_32 * */
    uint8_t _pad_0x10[560];
    uint64_t f0x240_64;
    uint8_t _pad_0x248[128];
    uint64_t f0x2c8_64;
    uint8_t _pad_0x2d0[1844];
    uint32_t f0xa04_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b1c50_0) == 2568, "");

struct s_1411b1c50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1411b1c50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b1c50_32) == 200, "");

struct s_1411b1c50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b1c50_33) == 97, "");

// 0x1411b1c50 sub_1411b1c50 (107 bytes)
// likely: the result (heuristic)
uint64_t sub_1411b1c50(struct s_1411b1c50_0 *a1)
{
    uint64_t v1;
    struct s_1411b1c50_32 *v2;
    int32_t v3;
    uint32_t v4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    __chkstk();
    if (a1->f0x240_64 != 0 && a1->f0x2c8_64 != 0) {
        return 0;
    }
    v1 = sub_1411b18c0(a1, shadow_1, &shadow_0, 0);
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    v2 = (struct s_1411b1c50_32 *)a1->f0x8_64;
    v3 = shadow_0;
    a1->f0x0_32 = v3;
    if ((*(uint8_t *)(v2->f0xc0_64 + 96) & 8) != 0) {
        v4 = v3;
    } else {
        v4 = v3 > 771 ? 771 : v3;
    }
    a1->f0xa04_32 = v4;
    return 0;
}
