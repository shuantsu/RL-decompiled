/* sub_1411ab2d0 @ 0x1411ab2d0
 * 244 bytes, 13 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ab2db __chkstk
 *   0x1411ab3ab sub_1411a7280
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411ab2d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411ab2d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[8];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[8];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ab2d0_1) == 72, "");

struct s_1411ab2d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411ab2d0_32 * */
    uint8_t _pad_0x10[972];
    uint32_t f0x3dc_32;
    uint32_t f0x3e0_32;
    uint32_t f0x3e4_32;
    uint32_t f0x3e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ab2d0_0) == 1004, "");

struct s_1411ab2d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1411ab2d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ab2d0_32) == 200, "");

struct s_1411ab2d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ab2d0_33) == 97, "");

// 0x1411ab2d0 sub_1411ab2d0 (244 bytes)
// likely: the result (heuristic)
int32_t sub_1411ab2d0(struct s_1411ab2d0_0 *a1, struct s_1411ab2d0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v6;
    int32_t v2, v3, v4, v5, v7;
    bool v8;

    __chkstk();
    v1 = a2->f0x1c_32;
    if ((a1->f0x3dc_32 & v1) != 0 || (a2->f0x20_32 & a1->f0x3e0_32) != 0) {
        return 1;
    }
    v2 = a1->f0x3e8_32;
    if (v2 == 0) {
        return 1;
    }
    if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) != 0) {
        v3 = a2->f0x34_32;
        if ((v3 == 256 ? 65280 : v3) < (v2 == 256 ? 65280 : v2) || (v4 = a2->f0x38_32, v5 = a1->f0x3e4_32, (v4 == 256 ? 65280 : v4) > (v5 == 256 ? 65280 : v5))) {
            return 1;
        }
    } else {
        v6 = a2->f0x2c_32;
        if (v6 != 769 || a4 == 0) {
            v7 = v6;
        } else {
            v7 = ((uint8_t)v1 & 0x84) != 0 ? 768 : v6;
        }
        if (v7 > v2 || (int32_t)a2->f0x30_32 < (int32_t)a1->f0x3e4_32) {
            return 1;
        }
    }
    v8 = (uint32_t)sub_1411a7280(a1, a3, a2->f0x44_32, 0, a2) == 0;
    return v8;
}
