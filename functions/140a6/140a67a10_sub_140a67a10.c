/* sub_140a67a10 @ 0x140a67a10
 * 834 bytes, 27 blocks, 182 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a67a50 (indirect)
 *   0x140a67a88 sub_1409c0100
 *   0x140a67a96 sub_1405778a0
 *   0x140a67aed (indirect)
 *   0x140a67b00 sub_1405778a0
 *   0x140a67b4f (indirect)
 *   0x140a67b65 sub_1405778a0
 *   0x140a67bb7 (indirect)
 *   0x140a67bca sub_1405778a0
 *   0x140a67c1b (indirect)
 *   0x140a67c58 sub_1405778a0
 *   0x140a67ca9 (indirect)
 *   0x140a67cbb sub_1405778a0
 *   0x140a67d28 (indirect)
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423d18b8 g_1423d18b8 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a67a10(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404214c0_0 (likely: the first parameter of 65 functions, structs.tsv)
 */
struct s_140a67a10_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[63];
            uint64_t f0x60_64;
            uint8_t _pad_0x68[808];
            uint16_t f0x390_16;
            uint16_t f0x392_16;
            uint16_t f0x394_16;
            uint16_t f0x396_16;
            uint16_t f0x398_16;
            uint16_t f0x39a_16;
            uint16_t f0x39c_16;
            uint16_t f0x39e_16;
            uint16_t f0x3a0_16;
            uint16_t f0x3a2_16;
            uint16_t f0x3a4_16;
            uint16_t f0x3a6_16;
            uint16_t f0x3a8_16;
            uint16_t f0x3aa_16;
            uint16_t f0x3ac_16;
            uint16_t f0x3ae_16;
            uint16_t f0x3b0_16;
            uint16_t f0x3b2_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a67a10_0) == 948, "");

struct s_140a67a10_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140a67a10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a67a10_3) == 24, "");

struct s_140a67a10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a67a10_32) == 60, "");

struct s_140a67a10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_140a67a10_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a67a10_33) == 48, "");

struct s_140a67a10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a67a10_34) == 64, "");

// 0x140a67a10 sub_140a67a10 (834 bytes)
// likely: that there is no result (heuristic)
void sub_140a67a10(struct s_140a67a10_0 *a1, uint64_t a2, void *a3, struct s_140a67a10_3 *a4, uint64_t a5)
{
    struct s_140a67a10_32 *v1;
    uint32_t v2, v3, v7, v10, v13, v15, v18, v20, v22;
    uint64_t v4, v25;
    uint16_t v5, v9, v12, v17, v21;
    struct s_140a67a10_33 *v6;
    void *v8, *v11, *v14, *v19, *v23, *v26;
    uint8_t v16;
    struct s_140a67a10_34 *v24;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140a67a10_32 *)a4->f0x10_64;
    v2 = v1->f0x38_32;
    v3 = v1->f0x30_32;
    v4 = VCALL(a3, 0)(a3) /* likely */;
    local_58 = v3;
    local_60 = v4;
    local_54 = v2;
    local_68 = (uint64_t)a3;
    local_50 = (uint64_t)a4;
    local_48 = 1;
    sub_1409c0100((void *)a1 + 280, a1, &local_68, 0);
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v5 = a1->f0x394_16;
    v6 = (struct s_140a67a10_33 *)a5;
    v7 = v5 > 15 ? 16 : (uint32_t)v5;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 134)(v8, a1->f0x60_64, a1->f0x390_16, a1->f0x392_16, v7, v6, 0xffffffff) /* likely */;
    }
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v9 = a1->f0x39a_16;
    v10 = v9 > 15 ? 16 : (uint32_t)v9;
    if (v10 != 0) {
        v11 = *(ptr_u *)&g_1424f43b0;
        VCALL(v11, 134)(v11, a1->f0x60_64, a1->f0x396_16, a1->f0x398_16, v10, (void *)v6 + 12, 0xffffffff) /* likely */;
    }
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v12 = a1->f0x3a0_16;
    v13 = v12 > 15 ? 16 : (uint32_t)v12;
    if (v13 != 0) {
        v14 = *(ptr_u *)&g_1424f43b0;
        VCALL(v14, 134)(v14, a1->f0x60_64, a1->f0x39c_16, a1->f0x39e_16, v13, (void *)v6 + 24, 0xffffffff) /* likely */;
    }
    v15 = a1->f0x20_32;
    if (((uint8_t)v15 & 1) != 0) {
        v16 = v15;
    } else {
        sub_1405778a0(a1);
        v16 = a1->f0x20_32;
    }
    v17 = a1->f0x3a6_16;
    v18 = v17 > 15 ? 16 : (uint32_t)v17;
    if (v18 != 0) {
        v19 = *(ptr_u *)&g_1424f43b0;
        VCALL(v19, 134)(v19, a1->f0x60_64, a1->f0x3a2_16, a1->f0x3a4_16, v18, (void *)v6 + 28, 0xffffffff) /* likely */;
        v16 = a1->f0x20_32;
    }
    v20 = v6->f0x20_32;
    shadow_0 = 0;
    if (v20 == 0) {
        shadow_0 = 0xbf800000;
    }
    if ((v16 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v21 = a1->f0x3ac_16;
    v22 = v21 > 15 ? 16 : (uint32_t)v21;
    if (v22 != 0) {
        v23 = *(ptr_u *)&g_1424f43b0;
        VCALL(v23, 134)(v23, a1->f0x60_64, a1->f0x3a8_16, a1->f0x3aa_16, v22, &shadow_0, 0xffffffff) /* likely */;
    }
    v24 = (struct s_140a67a10_34 *)v6->f0x28_64;
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v25 = a1->f0x60_64;
    if (a1->f0x3b0_16 != 0) {
        v24->f0x38_64 = *(uint64_u *)&g_1423d18b8;
        v26 = *(ptr_u *)&g_1424f43b0;
        VCALL(v26, 107)(v26, v25, a1->f0x3ae_16, a1->f0x3b2_16, v24->f0x30_64, v24->f0x28_64, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    return;
}
