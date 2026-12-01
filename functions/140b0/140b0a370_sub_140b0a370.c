/* sub_140b0a370 @ 0x140b0a370
 * 285 bytes, 18 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b0a37d sub_140afc390
 *   0x140b0a3b1 sub_1403a7600
 *   0x140b0a3d5 sub_140b01c00
 *   0x140b0a426 sub_140b08b70
 *   0x140b0a42e sub_140b087c0
 *   0x140b0a46b sub_140b026d0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140b0a370(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140afc390_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140b0a370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[140];
    uint8_t f0x8c_8;
    uint8_t _pad_0x8d[51];
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0a370_0) == 208, "");

struct s_140b0a370_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_140b0a370_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0a370_32) == 160, "");

struct s_140b0a370_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0a370_33) == 36, "");

struct s_140b0a370_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_140b0a370_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0a370_34) == 208, "");

struct s_140b0a370_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[36];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[20];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0a370_35) == 156, "");

// 0x140b0a370 sub_140b0a370 (285 bytes)
// likely: the result (heuristic)
int32_t sub_140b0a370(struct s_140b0a370_0 *a1)
{
    struct s_140b0a370_32 *v1;
    void *v2;
    struct s_140b0a370_33 *v3;
    uint64_t v4;
    int32_t v5, v8;
    struct s_140b0a370_35 *v6;
    uint32_t v7;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_140b0a370_32 *)sub_140afc390(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (a1->f0xc8_64 != 0) {
        if (a1->f0xc0_64 == 0 || (a1->f0x8c_8 & 0x40) == 0) {
            return 1;
        }
        sub_140b026d0(a1);
        return 0;
    }
    v2 = (void *)(v1->f0x98_64 + 40);
    shadow_1 = (uint64_t)a1;
    sub_1403a7600(v2, &shadow_1);
    if (a1->f0xc0_64 == 0) {
        return 0;
    }
    sub_140b01c00(v1->f0x98_64);
    v3 = (struct s_140b0a370_33 *)v1->f0x98_64;
    if ((int32_t)v3->f0x20_32 < 1) {
        return 0;
    }
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(*(uint64_u *)(v3->f0x18_64 + v4) + 200);
        if (((int32_t)v6->f0x80_32 < 1 || v6->f0x58_32 != 0) && v6->f0x58_32 != -1) {
            v7 = 1;
        } else {
            v7 = 0;
        }
        v6->f0x98_32 = v7;
        sub_140b08b70(v6);
        sub_140b087c0(v6);
        v8 = v5 + 1;
        v4 = v4 + 8;
        v5 = v8;
    } while (v5 < (int32_t)v3->f0x20_32);
    return 0;
}
