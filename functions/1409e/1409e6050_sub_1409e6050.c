/* sub_1409e6050 @ 0x1409e6050
 * 658 bytes, 15 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409e60a6 (indirect)
 *   0x1409e60d9 (indirect)
 *   0x1409e60f5 (indirect)
 *   0x1409e6144 (indirect)
 *   0x1409e6160 (indirect)
 *   0x1409e61a4 (indirect)
 *   0x1409e61be sub_140396550
 *   0x1409e626e sub_1409e3130
 *   0x1409e62b6 sub_140324820
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141d07d28 u"No Font"
 *   0x141d07d38 u"%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422c423c g_1422c423c read 4
 *   0x1422c4240 g_1422c4240 read 4
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1409e6050(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409e20a0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1409e6050_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e6050_1) == 48, "");

struct s_1409e6050_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint8_t _pad_0x70[8];
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[104];
            uint64_t f0x68_64;
            uint8_t _pad1_0x70[8];
            uint64_t f0x78_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e6050_0) == 128, "");

// 0x1409e6050 sub_1409e6050 (658 bytes)
// likely: that there is no result (heuristic)
void sub_1409e6050(struct s_1409e6050_0 *a1, struct s_1409e6050_1 *a2)
{
    void *v1, *v3, *v5, *v7, *v9, *v11, *v12;
    uint64_t v2, v4, v6, v8, v10, v13, v20;
    uint32_t v14, v15, v16, v17;
    uint128_t v18;
    float v19;
    uint32_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    local_80 = 0;
    *(uint64_u *)local_78 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_80) /* likely */;
    shadow_0 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v5 = *(ptr_u *)&g_1423b0dd8;
    if (v5 != NULL) {
        VCALL(v5, 52)(v5, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v6 = *(uint64_u *)&g_1423b0dd0;
    shadow_1 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v9 = *(ptr_u *)&g_1423b0dd8;
    if (v9 != NULL) {
        VCALL(v9, 52)(v9, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v10 = *(uint64_u *)&g_1423b0dd0;
    v11 = (void *)a2->f0x28_64;
    v12 = v11 + 1;
    a2->f0x28_64 = (uint64_t)v12;
    if (*(uint8_t *)v12 == 65) {
        a2->f0x28_64 = (uint64_t)v11 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v13 = a1->f0x60_64;
    if (v13 != 0) {
        shadow_3 = 0;
        local_88 = 0;
        v14 = a1->f0x78_32;
        v15 = a1->f0x7c_32;
        a1->f0x78_64 = 0;
        v16 = a1->f0x68_32;
        v17 = a1->f0x6c_32;
        a1->f0x68_64 = 0;
        if (*(uint32_u *)&g_1422c4240 != 0) {
            v18 = 0x3f800000;
        } else {
            v19 = *(float_u *)&g_1422c423c;
            if (!(100.0f > v19)) {
                v18 = 0x3f800000;
            } else {
                v18 = (uint128_t)as_u32(v19 * 0.01f);
            }
        }
        sub_1409e3130(a1, v13, v18, v18, &shadow_3, &local_88, u"%s", *(uint32_u *)local_78 != 0 ? local_80 : (uint64_t)&g_141a682c0) /* likely */;
        a1->f0x7c_32 = v15;
        a1->f0x78_32 = v14;
        a1->f0x6c_32 = v17;
        a1->f0x68_32 = v16;
        *(uint32_u *)(v6 != 0 ? v6 : (uint64_t)&shadow_0) = v_sitof32x4((uint128_t)shadow_3);
        *(uint32_u *)(v10 != 0 ? v10 : (uint64_t)&shadow_1) = v_sitof32x4((uint128_t)local_88);
    } else {
        sub_140396550(a2, 769, u"No Font") /* likely */;
    }
    *(uint64_u *)local_78 = 0;
    v20 = local_80;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
    }
    return;
}
