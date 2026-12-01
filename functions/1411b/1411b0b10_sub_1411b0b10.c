/* sub_1411b0b10 @ 0x1411b0b10
 * 318 bytes, 14 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b0b1b __chkstk
 *   0x1411b0b54 sub_1411a9620
 *   0x1411b0bb1 ssl3_finish_mac
 *   0x1411b0c0d (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411b0b10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411b0b10_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411b0b10_33 * */
    uint8_t _pad_0x10[76];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[40];
    uint64_t f0x88_64; /* struct s_1411b0b10_32 * */
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[1048];
    uint64_t f0x4c0_64;
    uint64_t f0x4c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b0b10_0) == 1232, "");

struct s_1411b0b10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b0b10_32) == 16, "");

struct s_1411b0b10_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411b0b10_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b0b10_33) == 200, "");

struct s_1411b0b10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b0b10_34) == 97, "");

// 0x1411b0b10 sub_1411b0b10 (318 bytes)
// likely: the result (heuristic)
int32_t sub_1411b0b10(struct s_1411b0b10_0 *a1, uint64_t a2)
{
    struct s_1411b0b10_32 *v1;
    uint64_t v2, v6, v7, v8;
    struct s_1411b0b10_33 *v3;
    int32_t v4;
    uint32_t v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = (struct s_1411b0b10_32 *)a1->f0x88_64;
    v2 = a1->f0x98_64;
    shadow_0 = 0;
    if ((int32_t)sub_1411a9620(a1, a2, v1->f0x8_64 + a1->f0xa0_64, v2, &shadow_0) < 0) {
        return 0xffffffff;
    }
    if ((uint32_t)a2 == 22) {
        v3 = (struct s_1411b0b10_33 *)a1->f0x8_64;
        if ((*(uint8_t *)(v3->f0xc0_64 + 96) & 8) == 0) {
            v4 = v3->f0x0_32;
            if (v4 >= 772 && v4 != 65536) {
                v5 = a1->f0x5c_32;
                if (v5 == 33 || v5 - 42 < 2) goto L_b8;
            }
        }
        if ((uint32_t)ssl3_finish_mac(a1, *(uint64_u *)(a1->f0x88_64 + 8) + a1->f0xa0_64, shadow_0) == 0) {
            return 0xffffffff;
        }
    }
L_b8:
    v6 = a1->f0x98_64;
    v7 = shadow_0;
    if (v7 != v6) {
        a1->f0xa0_64 = a1->f0xa0_64 + v7;
        a1->f0x98_64 = v6 - v7;
        return 0;
    }
    v8 = a1->f0x4c0_64;
    if (v8 != 0) {
        ((fn_t)v8)(1, a1->f0x0_32, (uint32_t)a2, *(uint64_u *)(a1->f0x88_64 + 8), v6 + a1->f0xa0_64, a1, a1->f0x4c8_64) /* likely */;
    }
    return 1;
}
