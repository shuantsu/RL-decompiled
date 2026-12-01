/* sub_140c39f10 @ 0x140c39f10
 * 1169 bytes, 19 blocks, 281 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c39f65 sub_140324c10
 *   0x140c39f83 memset (import)
 *   0x140c3a199 (indirect)
 *   0x140c3a1be (indirect)
 *   0x140c3a1d9 ordinal_15 (import)
 *   0x140c3a1ff sub_140398300
 *   0x140c3a223 sub_1403c4d50
 *   0x140c3a24d sub_140396550
 *   0x140c3a260 sub_140324820
 *   0x140c3a289 (indirect)
 *   0x140c3a2a4 (indirect)
 *   0x140c3a2bc ordinal_15 (import)
 *   0x140c3a2e2 sub_140398300
 *   0x140c3a306 sub_1403c4d50
 *   0x140c3a335 sub_140396550
 *   0x140c3a34a sub_140324820
 *   0x140c3a360 sub_140324820
 *   0x140c3a36e sub_140324820
 *   0x140c3a37b __security_check_cookie
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d7f090 u"Beacon (%s) sent connection request with history to (%s)."
 *   0x141d7f110 u"Beacon (%s) failed to send the connection request with histo..."
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * interface:
 *   signature: void sub_140c39f10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c39f10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[64];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[56];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[7];
    uint8_t f0x100_8;
    uint8_t _pad_0x101[3];
    uint8_t f0x104_8;
    uint8_t _pad_0x105[3];
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[4];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[4];
    uint8_t f0x120_8;
    uint8_t f0x121_8;
    uint8_t f0x122_8;
    uint8_t f0x123_8;
    uint8_t _pad_0x124[24];
    uint8_t f0x13c_8;
    uint8_t _pad_0x13d[7];
    uint32_t f0x144_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c39f10_0) == 328, "");

struct s_140c39f10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c39f10_32) == 8, "");

struct s_140c39f10_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c39f10_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140c39f10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c39f10_34) == 8, "");

struct s_140c39f10_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c39f10_35) == 12, "");

// 0x140c39f10 sub_140c39f10 (1169 bytes)
// likely: that there is no result (heuristic)
void sub_140c39f10(struct s_140c39f10_0 *a1)
{
    void *v1, *v14, *v15, *v17, *v28;
    uint64_t v2, v6, v7, v9, v10, v11, v16, v24, v26, v27, v35, v37, v38, v39;
    uint32_t v3, v4, v5, v12, v23, v34;
    int32_t v8, v13;
    struct s_140c39f10_34 *v18;
    uint8_t v19, v20, v21, v22, v30, v31, v32, v33;
    struct s_140c39f10_35 *v25;
    struct s_140c39f10_32 *v29;
    struct s_140c39f10_33 *v36;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint32_t local_58;
    uint8_t local_54[8];
    uint8_t local_48[16];

    local_60 = 0;
    *(uint64_u *)local_54 = 512;
    local_58 = 0;
    v1 = (void *)sub_140324c10(0, 512, 8) /* likely */;
    local_60 = (uint64_t)v1;
    local_58 = 512;
    memset(v1, 0, 512) /* likely */;
    *(uint8_t *)v1 = 1;
    v2 = a1->f0xb8_64;
    *(uint8_t *)(v1 + 1) = (uint8_t)(v2 >> 56);
    *(uint8_t *)(v1 + 2) = (uint8_t)(v2 >> 48);
    *(uint8_t *)(v1 + 3) = (uint8_t)(v2 >> 40);
    *(uint8_t *)(v1 + 4) = (uint8_t)(v2 >> 32);
    *(uint8_t *)(v1 + 5) = (uint8_t)(v2 >> 24);
    *(uint8_t *)(v1 + 6) = (uint8_t)(v2 >> 16);
    *(uint8_t *)(v1 + 7) = (uint8_t)(v2 >> 8);
    *(uint8_t *)(v1 + 8) = v2;
    *(uint8_t *)(v1 + 9) = a1->f0xf8_8;
    *(uint8_t *)(v1 + 10) = a1->f0x100_8;
    v3 = a1->f0x108_32;
    *(uint8_t *)(v1 + 11) = (uint8_t)(v3 >> 24);
    *(uint8_t *)(v1 + 12) = (uint8_t)(v3 >> 16);
    *(uint8_t *)(v1 + 13) = (uint8_t)(v3 >> 8);
    *(uint8_t *)(v1 + 14) = v3;
    *(uint8_t *)(v1 + 15) = a1->f0x104_8 & 1;
    *(uint8_t *)(v1 + 16) = a1->f0x123_8;
    *(uint8_t *)(v1 + 17) = a1->f0x122_8;
    *(uint8_t *)(v1 + 18) = a1->f0x121_8;
    *(uint8_t *)(v1 + 19) = a1->f0x120_8;
    v4 = a1->f0x118_32;
    *(uint8_t *)(v1 + 20) = (uint8_t)(v4 >> 24);
    *(uint8_t *)(v1 + 21) = (uint8_t)(v4 >> 16);
    *(uint8_t *)(v1 + 22) = (uint8_t)(v4 >> 8);
    *(uint8_t *)(v1 + 23) = v4;
    *(uint32_u *)&local_54[4] = 24;
    if ((int32_t)a1->f0x118_32 < 1) {
        v5 = 24;
    } else {
        v6 = 24;
        v7 = 0;
        v8 = 0;
        do {
            v9 = a1->f0x110_64 + v7;
            *(uint8_t *)(v1 + (int32_t)v6) = *(uint8_t *)(v9 + 7);
            *(uint8_t *)(v1 + (int32_t)(v6 + 1)) = *(uint8_t *)(v9 + 6);
            *(uint8_t *)(v1 + (int32_t)(v6 + 2)) = *(uint8_t *)(v9 + 5);
            *(uint8_t *)(v1 + (int32_t)(v6 + 3)) = *(uint8_t *)(v9 + 4);
            v10 = (int32_t)((uint32_t)v6 + 4) + (uint64_t)v1;
            *(uint8_t *)v10 = *(uint8_t *)(v9 + 11);
            *(uint8_t *)(v10 + 1) = *(uint8_t *)(v9 + 10);
            *(uint8_t *)(v10 + 2) = *(uint8_t *)(v9 + 9);
            *(uint8_t *)(v10 + 3) = *(uint8_t *)(v9 + 8);
            v11 = (int32_t)((uint32_t)v6 + 8) + (uint64_t)v1;
            *(uint8_t *)v11 = *(uint8_t *)(v9 + 3);
            *(uint8_t *)(v11 + 1) = *(uint8_t *)(v9 + 2);
            *(uint8_t *)(v11 + 2) = *(uint8_t *)(v9 + 1);
            *(uint8_t *)(v11 + 3) = *(uint8_t *)v9;
            v12 = (uint32_t)v6 + 12;
            *(uint32_u *)&local_54[4] = v12;
            v13 = v8 + 1;
            v6 = v12;
            v7 = v7 + 12;
            v8 = v13;
        } while (v8 < (int32_t)a1->f0x118_32);
        v5 = v12;
    }
    v14 = (void *)a1->f0x70_64;
    if ((uint32_t)VCALL(v14, 13)(v14, v1, v5, local_68) /* likely */ == 0) {
        a1->f0x13c_8 = 3;
        v15 = *(ptr_u *)&g_14250ade0;
        v16 = VCALL(v15, 18)(v15, 0xffffffff) /* likely */;
        v17 = (void *)a1->f0x70_64;
        v18 = (struct s_140c39f10_34 *)VCALL(v17, 17)(v17, local_48) /* likely */;
        v19 = v18->f0x4_8;
        v20 = v18->f0x5_8;
        v21 = v18->f0x6_8;
        v22 = v18->f0x7_8;
        v23 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v18->f0x2_16) /* likely */;
        sub_140398300(&local_88, u"%i.%i.%i.%i:%i", v19, v20, v21, v22, v23) /* likely */;
        v24 = *(uint32_u *)local_80 != 0 ? local_88 : (uint64_t)&g_141a682c0;
        v25 = (struct s_140c39f10_35 *)sub_1403c4d50((void *)a1 + 132, &local_78);
        if (v25->f0x8_32 == 0) {
            v26 = (uint64_t)&g_141a682c0;
        } else {
            v26 = v25->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) failed to send the connection request with history to host (%s) with error code (%s).", v26, v24, v16) /* likely */;
        local_70 = 0;
        v27 = local_78;
        if (v27 != 0) {
            sub_140324820(v27) /* likely */;
            local_78 = 0;
        }
        *(uint64_u *)local_80 = 0;
    } else {
        a1->f0x13c_8 = 4;
        a1->f0x144_32 = 0;
        v28 = (void *)a1->f0x70_64;
        v29 = (struct s_140c39f10_32 *)VCALL(v28, 17)(v28, local_48) /* likely */;
        v30 = v29->f0x4_8;
        v31 = v29->f0x5_8;
        v32 = v29->f0x6_8;
        v33 = v29->f0x7_8;
        v34 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v29->f0x2_16) /* likely */;
        sub_140398300(&local_88, u"%i.%i.%i.%i:%i", v30, v31, v32, v33, v34) /* likely */;
        v35 = *(uint32_u *)local_80 != 0 ? local_88 : (uint64_t)&g_141a682c0;
        v36 = (struct s_140c39f10_33 *)sub_1403c4d50((void *)a1 + 132, &local_78);
        if (v36->f0x8_32 == 0) {
            v37 = (uint64_t)&g_141a682c0;
        } else {
            v37 = v36->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) sent connection request with history to (%s).", v37, v35) /* likely */;
        local_70 = 0;
        v38 = local_78;
        if (v38 != 0) {
            sub_140324820(v38) /* likely */;
            local_78 = 0;
        }
        *(uint64_u *)local_80 = 0;
    }
    v39 = local_88;
    if (v39 != 0) {
        sub_140324820(v39) /* likely */;
    }
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    return;
}
