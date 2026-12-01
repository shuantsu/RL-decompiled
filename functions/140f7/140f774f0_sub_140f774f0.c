/* sub_140f774f0 @ 0x140f774f0
 * 540 bytes, 19 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f77544 sub_1403c4d50
 *   0x140f7759f sub_140324820
 *   0x140f775b9 sub_140324820
 *   0x140f775e4 sub_14038e7a0
 *   0x140f775f4 strlen (import)
 *   0x140f77607 sub_140ee4d60
 *   0x140f77627 sub_14038f780
 *   0x140f77648 sub_140ee3440
 *   0x140f77667 sub_140e9caf0
 *   0x140f7767a sub_140e9c8d0
 *   0x140f77684 sub_140eec7f0
 *   0x140f776a3 sub_1402d7bd0
 *   0x140f776c5 sub_140324c10
 *   0x140f776de sub_140324820
 *   0x140f776eb __security_check_cookie
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140f774f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e9caf0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140f774f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[166];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f774f0_1) == 192, "");

struct s_140f774f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[18];
    uint8_t f0x46_8;
    uint8_t _pad_0x47[25];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f774f0_0) == 112, "");

struct s_140f774f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f774f0_32) == 136, "");

// 0x140f774f0 sub_140f774f0 (540 bytes)
// likely: that there is no result (heuristic)
void sub_140f774f0(struct s_140f774f0_0 *a1, struct s_140f774f0_1 *a2)
{
    void *v1, *v12;
    uint64_t v2, v4, v7, v8, v11, v14, v18, v19;
    uint32_t v3, v5, v6, v9, v10;
    uint16_t v13;
    int32_t v15, v16, v17;
    uint32_t local_108;
    uint16_t local_104;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint8_t local_c8[128];
    uint64_t local_48;

    local_108 = 0;
    local_104 = a2->f0x8_16;
    if (a2->f0xb0_64 == 0) {
        local_100 = 0;
        local_f8 = 0;
        v1 = NULL;
        v2 = (uint64_t)&local_100;
        v3 = 2;
    } else {
        v2 = sub_1403c4d50((void *)a2 + 176, &local_f0);
        v1 = *(ptr_u *)v2;
        v3 = 1;
    }
    local_e0 = (uint64_t)v1;
    *(uint64_u *)v2 = 0;
    v4 = v2 + 8;
    v5 = *(uint32_u *)v4;
    local_d8 = v5;
    local_d4 = *(uint32_u *)(v2 + 12);
    *(uint64_u *)v4 = 0;
    if (((uint8_t)v3 & 2) != 0) {
        v6 = v3 & 0xfffffffd;
        local_108 = v6;
        v7 = local_100;
        if (v7 == 0) {
            v3 = v6;
        } else {
            sub_140324820(v7) /* likely */;
            v3 = v6;
        }
    }
    if (((uint8_t)v3 & 1) != 0) {
        local_e8 = 0;
        v8 = local_f0;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
            local_f0 = 0;
        }
    }
    v9 = a2->f0xbc_32;
    v10 = a2->f0xb8_32;
    v11 = *(uint64_u *)(sub_14038e7a0(local_c8, v5 != 0 ? (uint64_t)v1 : (uint64_t)&g_141a682c0) + 128);
    sub_140ee4d60(a1, &local_108, v11, strlen(v11) /* likely */);
    v12 = (void *)local_48;
    if (v12 != NULL) {
        *(uint8_t *)v12 = 0;
        if (local_48 != (uint64_t)local_c8) {
            sub_14038f780();
        }
    }
    sub_140ee3440(&local_108, a1, &local_104, local_108, v10, v9);
    a1->f0x46_8 = 1;
    v13 = a1->f0x28_32 - a1->f0x30_32 + a1->f0x20_32;
    sub_140e9caf0(a1, 6, local_108);
    sub_140e9c8d0(a1, 4, 22, 0);
    v14 = sub_140eec7f0(a1, v13);
    v15 = a1->f0x68_32;
    v16 = v15 + 1;
    a1->f0x68_32 = v16;
    v17 = a1->f0x6c_32;
    if (v16 > v17) {
        v18 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v17, 4);
        a1->f0x6c_32 = v18;
        v19 = a1->f0x60_64;
        if (v19 != 0 || (int32_t)v18 >= 1) {
            a1->f0x60_64 = sub_140324c10(v19, (uint32_t)(v18 << 2), 8) /* likely */;
        }
    }
    *(uint32_u *)(a1->f0x60_64 + ((int64_t)v15 << 2)) = v14;
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    return;
}
