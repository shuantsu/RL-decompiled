/* sub_1412b0e30 @ 0x1412b0e30
 * 619 bytes, 1 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b0e43 __chkstk
 *   0x1412b0ee6 sub_1412a9a50
 *   0x1412b0f03 sub_1412a9a50
 *   0x1412b0f23 sub_1412a9a50
 *   0x1412b0f43 sub_1412a9a50
 *   0x1412b0f63 sub_1412a9a50
 *   0x1412b0f83 sub_1412a9a50
 *   0x1412b0fa3 sub_1412a9a50
 *   0x1412b0fc0 sub_1412a9a50
 *   0x1412b0fd4 memmove (import)
 *   0x1412b0fe7 memmove (import)
 *   0x1412b106e sub_1412a9a50
 *   0x1412b107e __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141fbb060 "ңN"
 * globals:
 *   0x141fbad90 g_141fbad90 addr|indexed
 *   0x141fbae08 g_141fbae08 addr
 *   0x141fbae80 g_141fbae80 addr
 *   0x141fbaef8 g_141fbaef8 addr
 *   0x141fbaf70 g_141fbaf70 addr
 *   0x141fbafe8 g_141fbafe8 addr
 *   0x141fbb0d8 g_141fbb0d8 addr
 * interface:
 *   signature: void sub_1412b0e30(i64 a0@rcx, i32 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412a9a50_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1412b0e30_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint32_t f0x70_32;
            uint32_t f0x74_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[32];
            uint64_t f0x28_64;
            uint8_t _pad1_0x30[32];
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint64_t f0x70_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b0e30_0) == 120, "");

// 0x1412b0e30 sub_1412b0e30 (619 bytes)
// likely: that there is no result (heuristic)
void sub_1412b0e30(struct s_1412b0e30_0 *a1, int32_t a2, int8_t a3)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_a8[40];
    uint8_t local_80[40];
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    __chkstk();
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x0_32 = 1;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x28_32 = 1;
    a1->f0x50_64 = 0;
    a1->f0x58_64 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_64 = 0;
    a1->f0x70_64 = 0;
    v1 = (uint32_t)a3 >> 31;
    v2 = (uint8_t)(a3 - ((-v1 & a3) << 1));
    v3 = (int64_t)a2 * 960;
    sub_1412a9a50(a1, g_141fbad90 + v3, (uint8_t)(((v2 ^ 1) - 1) >> 31));
    sub_1412a9a50(a1, (void *)&g_141fbae08 + v3, (uint8_t)(((v2 ^ 2) - 1) >> 31));
    sub_1412a9a50(a1, (void *)&g_141fbae80 + v3, (uint8_t)(((v2 ^ 3) - 1) >> 31));
    sub_1412a9a50(a1, (void *)&g_141fbaef8 + v3, (uint8_t)(((v2 ^ 4) - 1) >> 31));
    sub_1412a9a50(a1, (void *)&g_141fbaf70 + v3, (uint8_t)(((v2 ^ 5) - 1) >> 31));
    sub_1412a9a50(a1, (void *)&g_141fbafe8 + v3, (uint8_t)(((v2 ^ 6) - 1) >> 31));
    sub_1412a9a50(a1, "\322\243N" + v3, (uint8_t)(((v2 ^ 7) - 1) >> 31));
    sub_1412a9a50(a1, (void *)&g_141fbb0d8 + v3, (uint8_t)(((v2 ^ 8) - 1) >> 31));
    memmove(local_a8, (void *)a1 + 40, 40) /* likely */;
    memmove(local_80, a1, 40) /* likely */;
    local_58 = -a1->f0x50_32;
    local_54 = -a1->f0x54_32;
    local_50 = -a1->f0x58_32;
    local_4c = -a1->f0x5c_32;
    local_48 = -a1->f0x60_32;
    local_44 = -a1->f0x64_32;
    local_40 = -a1->f0x68_32;
    local_3c = -a1->f0x6c_32;
    local_38 = -a1->f0x70_32;
    local_34 = -a1->f0x74_32;
    sub_1412a9a50(a1, local_a8, v1);
    return;
}
