/* sub_1411ae060 @ 0x1411ae060
 * 223 bytes, 14 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ae067 __chkstk
 *   0x1411ae072 sub_1411ae980
 *   0x1411ae10a sub_1411a3050
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411ae060(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411ae060_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411ae060_32 * */
    uint8_t _pad_0x10[936];
    uint64_t f0x3b8_64;
    uint64_t f0x3c0_64;
    uint64_t f0x3c8_64;
    uint64_t f0x3d0_64;
    uint32_t f0x3d8_32;
    uint8_t _pad_0x3dc[1476];
    uint64_t f0x9a0_64; /* struct s_1411a3050_0 * */
    uint8_t _pad_0x9a8[4848];
    uint64_t f0x1c98_64; /* pointer */
    uint64_t f0x1ca0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ae060_0) == 7336, "");

struct s_1411ae060_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411ae060_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ae060_32) == 200, "");

struct s_1411ae060_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ae060_33) == 28, "");

struct s_1411ae060_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ae060_34) == 97, "");

struct s_1411a3050_0; /* likely: accessed elsewhere (types.h) */

// 0x1411ae060 sub_1411ae060 (223 bytes)
// likely: the result (heuristic)
int32_t sub_1411ae060(struct s_1411ae060_0 *a1)
{
    uint64_t v1, v2, v6, v7;
    struct s_1411ae060_32 *v3;
    struct s_1411ae060_33 *v4;
    int32_t v5;

    __chkstk();
    v1 = sub_1411ae980(a1);
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    a1->f0x3b8_64 = 0;
    a1->f0x3c0_64 = 0;
    a1->f0x3c8_64 = 0;
    a1->f0x3d0_64 = 0;
    a1->f0x3d8_32 = 0;
    if (a1->f0x1ca0_64 == 0) {
        return 1;
    }
    v2 = 0;
    do {
        v3 = (struct s_1411ae060_32 *)a1->f0x8_64;
        v4 = *(ptr_u *)(a1->f0x1c98_64 + (v2 << 3));
        if ((*(uint8_t *)(v3->f0xc0_64 + 96) & 8) == 0) {
            v5 = v3->f0x0_32;
            if (v5 >= 772 && v5 != 65536 && v4->f0x14_32 == 6) goto continue_1411ae11e;
        }
        v6 = (int32_t)v4->f0x18_32;
        v7 = (uint64_t)a1 + (v6 << 2) + 952;
        if (*(uint32_u *)v7 != 0) goto continue_1411ae11e;
        if ((uint32_t)sub_1411a3050(a1->f0x9a0_64, v6) == 0) {
            *(uint32_u *)v7 = 258;
        }
    continue_1411ae11e:
        v2 = v2 + 1;
    } while (v2 < a1->f0x1ca0_64);
    return 1;
}
