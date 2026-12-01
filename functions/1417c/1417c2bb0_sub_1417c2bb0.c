/* sub_1417c2bb0 @ 0x1417c2bb0
 * 615 bytes, 1 blocks, 130 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1417c2bb0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417c2aa0_0 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1417c2bb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1417c2bb0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c2bb0_1) == 16, "");

struct s_1417c2bb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint8_t _pad_0xe0[6352];
    uint32_t f0x19b0_32;
    uint32_t f0x19b4_32;
    uint8_t _pad_0x19b8[16];
    uint32_t f0x19c8_32;
    uint32_t f0x19cc_32;
    uint8_t _pad_0x19d0[16];
    uint32_t f0x19e0_32;
    uint32_t f0x19e4_32;
    uint8_t _pad_0x19e8[16];
    uint32_t f0x19f8_32;
    uint32_t f0x19fc_32;
    uint8_t _pad_0x1a00[16];
    uint32_t f0x1a10_32;
    uint32_t f0x1a14_32;
    uint8_t _pad_0x1a18[16];
    uint32_t f0x1a28_32;
    uint32_t f0x1a2c_32;
    uint8_t _pad_0x1a30[16];
    uint32_t f0x1a40_32;
    uint32_t f0x1a44_32;
    uint8_t _pad_0x1a48[16];
    uint32_t f0x1a58_32;
    uint32_t f0x1a5c_32;
    uint8_t _pad_0x1a60[16];
    uint32_t f0x1a70_32;
    uint32_t f0x1a74_32;
    uint8_t _pad_0x1a78[16];
    uint32_t f0x1a88_32;
    uint32_t f0x1a8c_32;
    uint8_t _pad_0x1a90[16];
    uint32_t f0x1aa0_32;
    uint32_t f0x1aa4_32;
    uint8_t _pad_0x1aa8[16];
    uint32_t f0x1ab8_32;
    uint32_t f0x1abc_32;
    uint8_t _pad_0x1ac0[16];
    uint32_t f0x1ad0_32;
    uint32_t f0x1ad4_32;
    uint8_t _pad_0x1ad8[16];
    uint32_t f0x1ae8_32;
    uint32_t f0x1aec_32;
    uint8_t _pad_0x1af0[16];
    uint32_t f0x1b00_32;
    uint32_t f0x1b04_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c2bb0_32) == 6920, "");

struct s_1417c2bb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint8_t _pad_0xe0[6352];
    uint32_t f0x19b0_32;
    uint32_t f0x19b4_32;
    uint8_t _pad_0x19b8[16];
    uint32_t f0x19c8_32;
    uint32_t f0x19cc_32;
    uint8_t _pad_0x19d0[16];
    uint32_t f0x19e0_32;
    uint32_t f0x19e4_32;
    uint8_t _pad_0x19e8[16];
    uint32_t f0x19f8_32;
    uint32_t f0x19fc_32;
    uint8_t _pad_0x1a00[16];
    uint32_t f0x1a10_32;
    uint32_t f0x1a14_32;
    uint8_t _pad_0x1a18[16];
    uint32_t f0x1a28_32;
    uint32_t f0x1a2c_32;
    uint8_t _pad_0x1a30[16];
    uint32_t f0x1a40_32;
    uint32_t f0x1a44_32;
    uint8_t _pad_0x1a48[16];
    uint32_t f0x1a58_32;
    uint32_t f0x1a5c_32;
    uint8_t _pad_0x1a60[16];
    uint32_t f0x1a70_32;
    uint32_t f0x1a74_32;
    uint8_t _pad_0x1a78[16];
    uint32_t f0x1a88_32;
    uint32_t f0x1a8c_32;
    uint8_t _pad_0x1a90[16];
    uint32_t f0x1aa0_32;
    uint32_t f0x1aa4_32;
    uint8_t _pad_0x1aa8[16];
    uint32_t f0x1ab8_32;
    uint32_t f0x1abc_32;
    uint8_t _pad_0x1ac0[16];
    uint32_t f0x1ad0_32;
    uint32_t f0x1ad4_32;
    uint8_t _pad_0x1ad8[16];
    uint32_t f0x1ae8_32;
    uint32_t f0x1aec_32;
    uint8_t _pad_0x1af0[16];
    uint32_t f0x1b00_32;
    uint32_t f0x1b04_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c2bb0_33) == 6920, "");

// 0x1417c2bb0 sub_1417c2bb0 (615 bytes)
// likely: that there is no result (heuristic)
void sub_1417c2bb0(void *a1, struct s_1417c2bb0_1 *a2)
{
    *(uint32_u *)(a2->f0x8_64 + 216) = *(uint32_u *)(*(uint64_u *)a1 + 216);
    *(uint32_u *)(a2->f0x8_64 + 220) = *(uint32_u *)(*(uint64_u *)a1 + 220);
    *(uint32_u *)(a2->f0x8_64 + 6576) = *(uint32_u *)(*(uint64_u *)a1 + 6576);
    *(uint32_u *)(a2->f0x8_64 + 6580) = *(uint32_u *)(*(uint64_u *)a1 + 6580);
    *(uint32_u *)(a2->f0x8_64 + 6600) = *(uint32_u *)(*(uint64_u *)a1 + 6600);
    *(uint32_u *)(a2->f0x8_64 + 6604) = *(uint32_u *)(*(uint64_u *)a1 + 6604);
    *(uint32_u *)(a2->f0x8_64 + 6624) = *(uint32_u *)(*(uint64_u *)a1 + 6624);
    *(uint32_u *)(a2->f0x8_64 + 6628) = *(uint32_u *)(*(uint64_u *)a1 + 6628);
    *(uint32_u *)(a2->f0x8_64 + 6648) = *(uint32_u *)(*(uint64_u *)a1 + 6648);
    *(uint32_u *)(a2->f0x8_64 + 6652) = *(uint32_u *)(*(uint64_u *)a1 + 6652);
    *(uint32_u *)(a2->f0x8_64 + 6672) = *(uint32_u *)(*(uint64_u *)a1 + 6672);
    *(uint32_u *)(a2->f0x8_64 + 6676) = *(uint32_u *)(*(uint64_u *)a1 + 6676);
    *(uint32_u *)(a2->f0x8_64 + 6696) = *(uint32_u *)(*(uint64_u *)a1 + 6696);
    *(uint32_u *)(a2->f0x8_64 + 6700) = *(uint32_u *)(*(uint64_u *)a1 + 6700);
    *(uint32_u *)(a2->f0x8_64 + 6720) = *(uint32_u *)(*(uint64_u *)a1 + 6720);
    *(uint32_u *)(a2->f0x8_64 + 6724) = *(uint32_u *)(*(uint64_u *)a1 + 6724);
    *(uint32_u *)(a2->f0x8_64 + 6744) = *(uint32_u *)(*(uint64_u *)a1 + 6744);
    *(uint32_u *)(a2->f0x8_64 + 6748) = *(uint32_u *)(*(uint64_u *)a1 + 6748);
    *(uint32_u *)(a2->f0x8_64 + 6768) = *(uint32_u *)(*(uint64_u *)a1 + 6768);
    *(uint32_u *)(a2->f0x8_64 + 6772) = *(uint32_u *)(*(uint64_u *)a1 + 6772);
    *(uint32_u *)(a2->f0x8_64 + 6792) = *(uint32_u *)(*(uint64_u *)a1 + 6792);
    *(uint32_u *)(a2->f0x8_64 + 6796) = *(uint32_u *)(*(uint64_u *)a1 + 6796);
    *(uint32_u *)(a2->f0x8_64 + 6816) = *(uint32_u *)(*(uint64_u *)a1 + 6816);
    *(uint32_u *)(a2->f0x8_64 + 6820) = *(uint32_u *)(*(uint64_u *)a1 + 6820);
    *(uint32_u *)(a2->f0x8_64 + 6840) = *(uint32_u *)(*(uint64_u *)a1 + 6840);
    *(uint32_u *)(a2->f0x8_64 + 6844) = *(uint32_u *)(*(uint64_u *)a1 + 6844);
    *(uint32_u *)(a2->f0x8_64 + 6864) = *(uint32_u *)(*(uint64_u *)a1 + 6864);
    *(uint32_u *)(a2->f0x8_64 + 6868) = *(uint32_u *)(*(uint64_u *)a1 + 6868);
    *(uint32_u *)(a2->f0x8_64 + 6888) = *(uint32_u *)(*(uint64_u *)a1 + 6888);
    *(uint32_u *)(a2->f0x8_64 + 6892) = *(uint32_u *)(*(uint64_u *)a1 + 6892);
    *(uint32_u *)(a2->f0x8_64 + 6912) = *(uint32_u *)(*(uint64_u *)a1 + 6912);
    *(uint32_u *)(a2->f0x8_64 + 6916) = *(uint32_u *)(*(uint64_u *)a1 + 6916);
    return;
}
