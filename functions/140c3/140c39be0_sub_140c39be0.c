/* sub_140c39be0 @ 0x140c39be0
 * 813 bytes, 18 blocks, 206 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c39c3d QueryPerformanceCounter (import)
 *   0x140c39c85 sub_140324c10
 *   0x140c39ca3 memset (import)
 *   0x140c39cef (indirect)
 *   0x140c39d08 (indirect)
 *   0x140c39d23 ordinal_15 (import)
 *   0x140c39d49 sub_140398300
 *   0x140c39d6d sub_1403c4d50
 *   0x140c39d9c sub_140396550
 *   0x140c39db1 sub_140324820
 *   0x140c39dc7 sub_140324820
 *   0x140c39de1 (indirect)
 *   0x140c39e03 (indirect)
 *   0x140c39e1b ordinal_15 (import)
 *   0x140c39e41 sub_140398300
 *   0x140c39e69 sub_1403c4d50
 *   0x140c39ea1 sub_140396550
 *   0x140c39eb6 sub_140324820
 *   0x140c39ecc sub_140324820
 *   0x140c39ee0 sub_140324820
 *   0x140c39eed __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d81bf0 u"Beacon (%s) sent bandwidth test request to client (%s) (Play..."
 *   0x141d81ca0 u"Beacon (%s) failed to send bandwidth test request to client ..."
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * interface:
 *   signature: void sub_140c39be0(i64 a0@rcx, i8 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c39be0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[8];
    uint8_t f0x60_8;
    uint8_t f0x61_8;
    uint8_t _pad_0x62[2];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[8];
    union { uint64_t f0x70_64; double f0x70_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c39be0_3) == 120, "");

struct s_140c39be0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c39be0_32) == 8, "");

struct s_140c39be0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c39be0_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140c39be0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c39be0_34) == 8, "");

struct s_140c39be0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c39be0_35) == 12, "");

// 0x140c39be0 sub_140c39be0 (813 bytes)
// likely: that there is no result (heuristic)
void sub_140c39be0(void *a1, uint8_t a2, uint32_t a3, struct s_140c39be0_3 *a4)
{
    void *v1, *v2, *v3;
    uint64_t v4, v11, v13, v14, v15, v16, v23, v25, v26, v27;
    struct s_140c39be0_34 *v5;
    uint8_t v6, v7, v8, v9, v18, v19, v20, v21;
    uint32_t v10, v22;
    struct s_140c39be0_35 *v12;
    struct s_140c39be0_32 *v17;
    struct s_140c39be0_33 *v24;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint8_t local_98[8];
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint32_t local_70;
    uint8_t local_6c[8];
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    local_88 = (uint64_t)a1;
    *(uint128_u *)&a4->f0x60_8 = 0;
    *(uint128_u *)&a4->f0x70_64 = 0;
    *(uint128_u *)((void *)a4 + 128) = 0;
    a4->f0x61_8 = a2;
    a4->f0x64_32 = a3;
    QueryPerformanceCounter(&local_90) /* likely */;
    a4->f0x70_f64 = (double)(int64_t)local_90 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
    a4->f0x60_8 = 2;
    local_78 = 0;
    *(uint64_u *)local_6c = 512;
    local_70 = 0;
    v1 = (void *)sub_140324c10(0, 512, 8) /* likely */;
    local_78 = (uint64_t)v1;
    local_70 = 512;
    memset(v1, 0, 512) /* likely */;
    *(uint8_t *)v1 = 5;
    *(uint8_t *)(v1 + 1) = a2;
    *(uint8_t *)(v1 + 2) = (uint8_t)(a3 >> 24);
    *(uint8_t *)(v1 + 3) = (uint8_t)(a3 >> 16);
    *(uint8_t *)(v1 + 4) = (uint8_t)(a3 >> 8);
    *(uint8_t *)(v1 + 5) = a3;
    *(uint32_u *)&local_6c[4] = 6;
    v2 = (void *)a4->f0x50_64;
    if ((uint32_t)VCALL(v2, 13)(v2, v1, 6, local_98) /* likely */ == 0) {
        v3 = *(ptr_u *)&g_14250ade0;
        v4 = VCALL(v3, 18)(v3, 0xffffffff) /* likely */;
        local_90 = a4->f0x0_64;
        v5 = (struct s_140c39be0_34 *)VCALL(v2, 17)(v2, local_50) /* likely */;
        v6 = v5->f0x4_8;
        v7 = v5->f0x5_8;
        v8 = v5->f0x6_8;
        v9 = v5->f0x7_8;
        v10 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v5->f0x2_16) /* likely */;
        sub_140398300(&local_a8, u"%i.%i.%i.%i:%i", v6, v7, v8, v9, v10) /* likely */;
        v11 = *(uint32_u *)local_a0 != 0 ? local_a8 : (uint64_t)&g_141a682c0;
        v12 = (struct s_140c39be0_35 *)sub_1403c4d50(local_88 + 132, &local_60);
        if (v12->f0x8_32 == 0) {
            v13 = (uint64_t)&g_141a682c0;
        } else {
            v13 = v12->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) failed to send bandwidth test request to client (%s) (PlayerNetId=0x%016I64X) with (%s).", v13, v11, local_90, v4) /* likely */;
        local_58 = 0;
        v14 = local_60;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
            local_60 = 0;
        }
        *(uint64_u *)local_a0 = 0;
        v15 = local_a8;
        if (v15 != 0) {
            sub_140324820(v15) /* likely */;
        }
        a4->f0x60_8 = 7;
    } else {
        v16 = a4->f0x0_64;
        v17 = (struct s_140c39be0_32 *)VCALL(v2, 17)(v2, &local_60) /* likely */;
        v18 = v17->f0x4_8;
        v19 = v17->f0x5_8;
        v20 = v17->f0x6_8;
        v21 = v17->f0x7_8;
        v22 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v17->f0x2_16) /* likely */;
        sub_140398300(&local_88, u"%i.%i.%i.%i:%i", v18, v19, v20, v21, v22) /* likely */;
        v23 = *(uint32_u *)local_80 != 0 ? local_88 : (uint64_t)&g_141a682c0;
        v24 = (struct s_140c39be0_33 *)sub_1403c4d50(a1 + 132, &local_a8);
        if (v24->f0x8_32 == 0) {
            v25 = (uint64_t)&g_141a682c0;
        } else {
            v25 = v24->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) sent bandwidth test request to client (%s) (PlayerNetId=0x%016I64X).", v25, v23, v16) /* likely */;
        *(uint64_u *)local_a0 = 0;
        v26 = local_a8;
        if (v26 != 0) {
            sub_140324820(v26) /* likely */;
            local_a8 = 0;
        }
        *(uint64_u *)local_80 = 0;
        v27 = local_88;
        if (v27 != 0) {
            sub_140324820(v27) /* likely */;
        }
    }
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    return;
}
