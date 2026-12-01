/* sub_1417eaf70 @ 0x1417eaf70
 * 271 bytes, 16 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417eb03d sub_14186d6e0
 *   0x1417eb066 sub_14186d6e0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1417eaf70(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417eaf70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[8];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64; /* struct s_1417eaf70_33 * */
    uint8_t _pad_0x60[24];
    uint32_t f0x78_32;
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417eaf70_0) == 125, "");

struct s_1417eaf70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417eaf70_32) == 208, "");

struct s_1417eaf70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417eaf70_33) == 26, "");

struct s_1417eaf70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[624];
    uint32_t f0x2c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417eaf70_34) == 716, "");

struct s_1417eaf70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[624];
    uint32_t f0x2c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417eaf70_35) == 716, "");

// 0x1417eaf70 sub_1417eaf70 (271 bytes)
// likely: the result (heuristic)
int8_t sub_1417eaf70(struct s_1417eaf70_0 *a1)
{
    uint8_t v1;
    void *v2, *v6, *v7;
    uint32_t v3;
    struct s_1417eaf70_33 *v4;
    uint16_t v5;
    struct s_1417eaf70_34 *v8;
    struct s_1417eaf70_35 *v9;
    bool v10, v11;

    v1 = a1->f0x7c_8;
    if ((v1 & 1) == 0) {
        return 0;
    }
    a1->f0x50_32 = a1->f0x50_32 & 0xffffffdf;
    a1->f0x7c_8 = v1 & 0xfe;
    v2 = (void *)a1->f0x38_64;
    v3 = *(uint32_u *)(*(uint64_u *)(v2 == NULL ? 384 : (uint64_t)v2 + 376) + 204);
    v4 = (struct s_1417eaf70_33 *)a1->f0x58_64;
    a1->f0x78_32 = v3;
    v5 = v4->f0x18_16;
    v4->f0x18_16 = v5 - 1;
    if (v5 == 1) {
        v4->f0x10_32 = v3;
    }
    v6 = (void *)a1->f0x38_64;
    v7 = (void *)a1->f0x40_64;
    v8 = *(ptr_u *)(v6 == NULL ? 376 : (uint64_t)v6 + 368);
    v9 = *(ptr_u *)(v7 == NULL ? 376 : (uint64_t)v7 + 368);
    v10 = v8 == NULL;
    if (!v10) {
        v8->f0x2c8_32 = v8->f0x2c8_32 - 1;
    }
    v11 = v9 == NULL;
    if (!v11) {
        v9->f0x2c8_32 = v9->f0x2c8_32 - 1;
    }
    if (v10) {
        if (!v11) {
            sub_14186d6e0(v9, 0.39999998f);
            v9->f0x54_32 = v9->f0x54_32 - 1;
        }
        return 1;
    }
    if (v11) {
        sub_14186d6e0(v8, 0.39999998f);
        v8->f0x54_32 = v8->f0x54_32 - 1;
        return 1;
    }
    return 0;
}
