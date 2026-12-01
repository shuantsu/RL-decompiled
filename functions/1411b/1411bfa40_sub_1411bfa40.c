/* sub_1411bfa40 @ 0x1411bfa40
 * 355 bytes, 13 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411bfa47 __chkstk
 *   0x1411bfa59 sub_1411be000
 *   0x1411bfaad sub_1411bfbb0
 *   0x1411bfac1 memset (import)
 *   0x1411bfaf4 sub_14119c750
 *   0x1411bfb4f sub_1411c0c40
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411bfa40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411bfa40_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[1148];
    uint64_t f0x4b8_64; /* struct s_1411bfa40_32 * */
    uint8_t _pad_0x4c0[1312];
    uint32_t f0x9e0_32;
    uint8_t _pad_0x9e4[32];
    uint32_t f0xa04_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bfa40_0) == 2568, "");

struct s_1411bfa40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[16];
    uint64_t f0x118_64;
    uint64_t f0x120_64;
    uint64_t f0x128_64;
    uint64_t f0x130_64;
    uint8_t _pad_0x138[200];
    uint64_t f0x200_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bfa40_32) == 520, "");

// 0x1411bfa40 sub_1411bfa40 (355 bytes)
// likely: the result (heuristic)
int32_t sub_1411bfa40(struct s_1411bfa40_0 *a1)
{
    struct s_1411bfa40_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7;
    uint32_t v8, v9;

    __chkstk();
    sub_1411be000((void *)a1 + 3144);
    v1 = (struct s_1411bfa40_32 *)a1->f0x4b8_64;
    if (v1 != NULL) {
        v2 = v1->f0x200_64;
        v3 = v1->f0x120_64;
        v4 = v1->f0x118_64;
        v5 = v1->f0x130_64;
        v6 = v1->f0x128_64;
        sub_1411bfbb0(a1);
        memset(a1->f0x4b8_64, 0, 520) /* likely */;
        *(uint64_u *)(a1->f0x4b8_64 + 512) = v2;
        if (a1->f0x38_32 != 0) {
            *(uint64_u *)(a1->f0x4b8_64 + 256) = 255;
        }
        if ((sub_14119c750(a1) >> 12) & 1) {
            *(uint64_u *)(a1->f0x4b8_64 + 304) = v5;
            *(uint64_u *)(a1->f0x4b8_64 + 296) = v6;
        }
        *(uint64_u *)(a1->f0x4b8_64 + 280) = v4;
        *(uint64_u *)(a1->f0x4b8_64 + 288) = v3;
    }
    v7 = sub_1411c0c40(a1);
    if ((uint32_t)v7 == 0) {
        return v7;
    }
    v8 = *(uint32_u *)a1->f0x8_64;
    if (v8 == 0x1ffff) {
        a1->f0x0_32 = 0xfefd;
        return 1;
    }
    if ((a1->f0x9e0_32 >> 15) & 1) {
        a1->f0xa04_32 = 256;
        v9 = 256;
    } else {
        v9 = v8;
    }
    a1->f0x0_32 = v9;
    return 1;
}
