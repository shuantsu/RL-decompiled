/* sub_140c39900 @ 0x140c39900
 * 727 bytes, 16 blocks, 185 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c39956 sub_140324c10
 *   0x140c39974 memset (import)
 *   0x140c399b6 sub_140bdeaa0
 *   0x140c399ce (indirect)
 *   0x140c399e7 (indirect)
 *   0x140c39a02 ordinal_15 (import)
 *   0x140c39a28 sub_140398300
 *   0x140c39a4c sub_1403c4d50
 *   0x140c39a7b sub_140396550
 *   0x140c39a90 sub_140324820
 *   0x140c39ab5 (indirect)
 *   0x140c39ad3 (indirect)
 *   0x140c39aeb ordinal_15 (import)
 *   0x140c39b11 sub_140398300
 *   0x140c39b39 sub_1403c4d50
 *   0x140c39b6d sub_140396550
 *   0x140c39b82 sub_140324820
 *   0x140c39b98 sub_140324820
 *   0x140c39ba9 sub_140324820
 *   0x140c39bb6 __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d81ef0 u"Beacon (%s) sent bandwidth test results to client (%s) (Play..."
 *   0x141d81fa0 u"Beacon (%s) SendRequest() failed to send the packet to the c..."
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * interface:
 *   signature: void sub_140c39900(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c1ac40_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140c39900_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[9];
    uint8_t f0x61_8;
    uint8_t _pad_0x62[6];
    uint8_t f0x68_8;
    uint8_t f0x69_8;
    uint8_t f0x6a_8;
    uint8_t f0x6b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c39900_2) == 108, "");

struct s_140c39900_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c39900_32) == 8, "");

struct s_140c39900_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c39900_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140c39900_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c39900_34) == 8, "");

struct s_140c39900_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c39900_35) == 12, "");

// 0x140c39900 sub_140c39900 (727 bytes)
// likely: that there is no result (heuristic)
void sub_140c39900(void *a1, uint8_t a2, struct s_140c39900_2 *a3)
{
    void *v1, *v2, *v3, *v6, *v19;
    uint64_t v4, v5, v13, v15, v16, v17, v18, v26, v28, v29;
    struct s_140c39900_34 *v7;
    uint8_t v8, v9, v10, v11, v21, v22, v23, v24;
    uint32_t v12, v25;
    struct s_140c39900_35 *v14;
    struct s_140c39900_32 *v20;
    struct s_140c39900_33 *v27;
    uint64_t local_98;
    uint8_t local_90[8];
    uint8_t local_88[8];
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint32_t local_68;
    uint8_t local_64[8];
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[16];

    local_80 = (uint64_t)a1;
    local_70 = 0;
    *(uint64_u *)local_64 = 512;
    local_68 = 0;
    v1 = (void *)sub_140324c10(0, 512, 8) /* likely */;
    local_70 = (uint64_t)v1;
    local_68 = 512;
    memset(v1, 0, 512) /* likely */;
    *(uint8_t *)v1 = 6;
    *(uint8_t *)(v1 + 1) = a2;
    *(uint8_t *)(v1 + 2) = a3->f0x61_8;
    *(uint8_t *)(v1 + 3) = a3->f0x6b_8;
    *(uint8_t *)(v1 + 4) = a3->f0x6a_8;
    *(uint8_t *)(v1 + 5) = a3->f0x69_8;
    *(uint8_t *)(v1 + 6) = a3->f0x68_8;
    *(uint32_u *)&local_64[4] = 7;
    sub_140bdeaa0(&local_70, (void *)a3 + 128);
    v2 = (void *)a3->f0x50_64;
    if ((uint32_t)VCALL(v2, 13)(v2, local_70, *(uint32_u *)&local_64[4], local_88) /* likely */ == 0) {
        v3 = *(ptr_u *)&g_14250ade0;
        v4 = VCALL(v3, 18)(v3, 0xffffffff) /* likely */;
        v5 = a3->f0x0_64;
        v6 = (void *)a3->f0x50_64;
        v7 = (struct s_140c39900_34 *)VCALL(v6, 17)(v6, local_48) /* likely */;
        v8 = v7->f0x4_8;
        v9 = v7->f0x5_8;
        v10 = v7->f0x6_8;
        v11 = v7->f0x7_8;
        v12 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v7->f0x2_16) /* likely */;
        sub_140398300(&local_98, u"%i.%i.%i.%i:%i", v8, v9, v10, v11, v12) /* likely */;
        v13 = *(uint32_u *)local_90 != 0 ? local_98 : (uint64_t)&g_141a682c0;
        v14 = (struct s_140c39900_35 *)sub_1403c4d50(local_80 + 132, &local_58);
        if (v14->f0x8_32 == 0) {
            v15 = (uint64_t)&g_141a682c0;
        } else {
            v15 = v14->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) SendRequest() failed to send the packet to the client (%s) (PlayerNetId=0x%016I64X) with (%s).", v15, v13, v5, v4) /* likely */;
        local_50 = 0;
        v16 = local_58;
        if (v16 != 0) {
            sub_140324820(v16) /* likely */;
            local_58 = 0;
        }
        *(uint64_u *)local_90 = 0;
        v17 = local_98;
    } else {
        v18 = a3->f0x0_64;
        v19 = (void *)a3->f0x50_64;
        v20 = (struct s_140c39900_32 *)VCALL(v19, 17)(v19, &local_58) /* likely */;
        v21 = v20->f0x4_8;
        v22 = v20->f0x5_8;
        v23 = v20->f0x6_8;
        v24 = v20->f0x7_8;
        v25 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v20->f0x2_16) /* likely */;
        sub_140398300(&local_80, u"%i.%i.%i.%i:%i", v21, v22, v23, v24, v25) /* likely */;
        v26 = *(uint32_u *)local_78 != 0 ? local_80 : (uint64_t)&g_141a682c0;
        v27 = (struct s_140c39900_33 *)sub_1403c4d50(a1 + 132, &local_98);
        if (v27->f0x8_32 == 0) {
            v28 = (uint64_t)&g_141a682c0;
        } else {
            v28 = v27->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) sent bandwidth test results to client (%s) (PlayerNetId=0x%016I64X).", v28, v26, v18) /* likely */;
        *(uint64_u *)local_90 = 0;
        v29 = local_98;
        if (v29 != 0) {
            sub_140324820(v29) /* likely */;
            local_98 = 0;
        }
        *(uint64_u *)local_78 = 0;
        v17 = local_80;
    }
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
    }
    if (local_70 != 0) {
        sub_140324820(local_70) /* likely */;
    }
    return;
}
