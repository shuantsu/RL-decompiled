/* sub_140bb0660 @ 0x140bb0660
 * 556 bytes, 12 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bb06ae class_141b5ee58::class_141b5ee58
 *   0x140bb06ba atexit
 *   0x140bb06c7 sub_14033faa0
 *   0x140bb06d5 sub_1403488f0
 *   0x140bb06eb sub_1403488f0
 *   0x140bb070c sub_1403488f0
 *   0x140bb0725 sub_1403488f0
 *   0x140bb073e sub_1403488f0
 *   0x140bb0756 sub_140348940
 *   0x140bb0777 sub_140348940
 *   0x140bb0798 sub_140348940
 *   0x140bb07b5 sub_140348940
 *   0x140bb07c9 sub_140ba7ba0
 *   0x140bb0832 (indirect)
 *   0x140bb0849 (indirect)
 *   0x140bb0870 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250a7e0 g_14250a7e0 arg
 *   0x14250a870 g_14250a870 read 8
 *   0x14250a880 g_14250a880 read 4
 *   0x14250a888 g_14250a888 read|write 4
 * interface:
 *   signature: i32@rax sub_140bb0660(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ba7ba0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140bb0660_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[8];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[20];
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint8_t f0xd0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb0660_1) == 209, "");

struct s_140bb0660_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[184];
    uint64_t f0xc0_64; /* struct s_140bb0660_32 * */
    uint8_t _pad_0xc8[196];
    uint32_t f0x18c_32;
    uint8_t _pad_0x190[136];
    uint64_t f0x218_64;
    uint8_t _pad_0x220[8];
    uint32_t f0x228_32;
    uint32_t f0x22c_32;
    uint8_t _pad_0x230[336];
    uint64_t f0x380_64; /* pointer */
    uint8_t _pad_0x388[52];
    uint32_t f0x3bc_32;
    uint8_t _pad_0x3c0[96];
    uint32_t f0x420_32;
    uint8_t _pad_0x424[3080];
    uint32_t f0x102c_32;
    uint8_t _pad_0x1030[144];
    uint32_t f0x10c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb0660_0) == 4292, "");

struct s_140bb0660_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[152];
    uint32_t f0x184_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb0660_32) == 392, "");

// 0x140bb0660 sub_140bb0660 (556 bytes)
// likely: the result (heuristic)
int32_t sub_140bb0660(struct s_140bb0660_0 *a1, struct s_140bb0660_1 *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3, v4;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = a1->f0xc0_64 + 388;
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    a1->f0x22c_32 = 1;
    v2 = *(uint32_u *)&g_14250a888;
    if (((uint8_t)v2 & 1) == 0) {
        *(uint32_u *)&g_14250a888 = v2 | 1;
        class_141b5ee58__ctor((struct class_141b5ee58 *)&g_14250a7e0, 64);
        atexit(sub_141a205d0);
    }
    sub_14033faa0(&g_14250a7e0);
    sub_1403488f0(&g_14250a7e0, 0);
    sub_1403488f0(&g_14250a7e0, (a2->f0xd0_8 & 6) != 0);
    v3 = a2->f0xd0_8;
    v4 = (v3 >> 1) & 1;
    if (v4 != 0 || (v3 & 4) != 0) {
        sub_1403488f0(&g_14250a7e0, v4);
        sub_1403488f0(&g_14250a7e0, (a2->f0xd0_8 >> 2) & 1);
    }
    sub_1403488f0(&g_14250a7e0, (a2->f0xd0_8 >> 3) & 1);
    sub_140348940(&g_14250a7e0, a2->f0xc0_32, 2048);
    if ((a2->f0xd0_8 & 8) != 0) {
        sub_140348940(&g_14250a7e0, a2->f0xc8_32, 1024);
    }
    if ((a2->f0xd0_8 & 0xa) != 0) {
        sub_140348940(&g_14250a7e0, a2->f0xc4_32, 8);
    }
    sub_140348940(&g_14250a7e0, a2->f0xa0_32, a1->f0x18c_32 << 3);
    sub_140ba7ba0(a1, *(uint32_u *)&g_14250a880 + a2->f0xa0_32);
    a1->f0x228_32 = a3;
    a2->f0xcc_32 = a1->f0x102c_32;
    a2->f0xb8_64 = v_fconvert32to64x2((uint64_t)*(uint32_u *)(a1->f0xc0_64 + 232));
    *(uint32_u *)shadow_0 = a1->f0x3bc_32;
    *(uint32_u *)&shadow_0[4] = a1->f0x420_32;
    a1->f0x218_64 = *(uint64_u *)shadow_0;
    VCALL(&a1->f0x380_64, 3)((void *)a1 + 896, *(uint64_u *)&g_14250a870, *(uint32_u *)&g_14250a880) /* likely */;
    VCALL(&a1->f0x380_64, 3)((void *)a1 + 896, a2->f0x90_64, a2->f0xa0_32) /* likely */;
    if (a1->f0x10c0_32 + a1->f0x420_32 == a1->f0x18c_32 << 3) {
        VCALL(a1, 85)(a1, 0, 0) /* likely */;
    }
    return a2->f0xcc_32;
}
