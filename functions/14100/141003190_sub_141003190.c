/* sub_141003190 @ 0x141003190
 * 504 bytes, 17 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410031e2 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410031f6 sub_1410012e0
 *   0x14100327f class_141f172f8::class_141f172f8
 *   0x1410032df sub_141004030
 *   0x14100330c sub_141005690
 *   0x14100333a sub_141003190
 *   0x141003350 sub_141003190
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1b960 g_141f1b960 stored
 *   0x142518a48 g_142518a48 read|write 8
 * interface:
 *   signature: i8@rax sub_141003190(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fbb960_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_141003190_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_141003190_33 * */
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[76];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141003190_0) == 205, "");

struct s_141003190_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28672];
    uint64_t f0x7000_64; /* struct s_141003190_32 * */
    uint32_t f0x7008_32;
    uint8_t _pad_0x700c[4];
    uint64_t f0x7010_64; /* struct s_141003190_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141003190_32) == 28696, "");

struct s_141003190_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[104];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[20];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141003190_33) == 217, "");

// 0x141003190 sub_141003190 (504 bytes)
// likely: the result (heuristic)
int8_t sub_141003190(struct s_141003190_0 *a1)
{
    struct s_141003190_32 *rax; // = rax at entry
    struct s_141003190_32 *v1;
    struct s_141003190_33 *v2;
    uint64_t v3, v6, v8, v10;
    uint8_t v4, v5, v7, v9;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_28;
    uint8_t local_20;
    uint8_t local_18;
    uint64_t local_10;

    if (a1->f0x68_64 != 0) {
        return 1;
    }
    v1 = *(ptr_u *)&g_142518a48;
    while (v1 != NULL) {
        if (v1->f0x7010_64 != 0) goto L_b8;
        v1 = (struct s_141003190_32 *)v1->f0x7000_64;
    }
    v1 = (struct s_141003190_32 *)AK__MemoryMgr__Malloc(0, 0x7018) /* likely */;
    if (v1 == NULL) {
        v2 = NULL;
        a1->f0x68_64 = (uint64_t)v2;
        return 0;
    }
    sub_1410012e0(v1);
    rax = *(ptr_u *)&g_142518a48;
    if (rax != NULL) {
        v1->f0x7000_64 = (uint64_t)rax;
        *(ptr_u *)&g_142518a48 = v1;
    } else {
        *(ptr_u *)&g_142518a48 = v1;
        v1->f0x7000_64 = 0;
    }
L_b8:
    v2 = (struct s_141003190_33 *)v1->f0x7010_64;
    if (v2 == NULL) {
        v1 = rax;
        a1->f0x68_64 = (uint64_t)v2;
        return 0;
    }
    v3 = v2->f0x0_64;
    v1->f0x7010_64 = v3 == 0 ? 0 : v3;
    v2->f0x0_64 = 0;
    v1->f0x7008_32 = v1->f0x7008_32 - 1;
    v2->f0x0_64 = 0;
    v2->f0x8_64 = 0;
    v2->f0x18_64 = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 255;
    local_18 = 255;
    local_10 = 0;
    class_141f172f8__ctor((struct class_141f172f8 *)&v2->f0x20_64, &local_38);
    v2->f0x90_64 = 0;
    v2->f0x20_64 = (uint64_t)&g_141f1b960;
    v2->f0x98_64 = 0;
    v2->f0xa0_32 = 0;
    v2->f0xb8_32 = 0;
    v4 = v2->f0xd8_8;
    v2->f0xc0_64 = 0;
    v2->f0xc8_64 = 0;
    v2->f0xd8_8 = (v4 & 0xf9) | 1;
    v2->f0xd0_64 = 0;
    v5 = a1->f0xcc_8;
    a1->f0x68_64 = (uint64_t)v2;
    v6 = sub_141004030(a1, 0);
    sub_141005690((void *)v2 + 32, a1, 0, (uint16_t)v6, v5 & 1, (v5 >> 1) & 1);
    v7 = v2->f0xd8_8;
    v2->f0xd0_64 = 0;
    v2->f0xd8_8 = (((v5 >> 3) ^ v7) & 1) ^ v7;
    v8 = a1->f0x78_64;
    if (v8 == 0) {
        v9 = 1;
    } else {
        v9 = (uint8_t)sub_141003190(v8) /* likely */ != 0;
    }
    v10 = a1->f0x70_64;
    if (v10 != 0) {
        v9 = (uint8_t)sub_141003190(v10) /* likely */ == 0 ? 0 : (uint32_t)v9;
    }
    return v9;
}
