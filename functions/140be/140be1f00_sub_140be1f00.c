/* sub_140be1f00 @ 0x140be1f00
 * 774 bytes, 27 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140be1f6a sub_140324c10
 *   0x140be1f8b memcpy (import)
 *   0x140be1f98 (indirect)
 *   0x140be1fae sub_140324820
 *   0x140be1fe0 sub_1402d7bd0
 *   0x140be2007 sub_140324c10
 *   0x140be202c memset (import)
 *   0x140be2047 (indirect)
 *   0x140be2063 ordinal_15 (import)
 *   0x140be2089 sub_140398300
 *   0x140be20a6 sub_1403c4d50
 *   0x140be20d2 sub_140396550
 *   0x140be20e8 sub_140324820
 *   0x140be20fe sub_140324820
 *   0x140be2116 (indirect)
 *   0x140be2132 (indirect)
 *   0x140be2146 sub_1403c4d50
 *   0x140be2170 sub_140396550
 *   0x140be2187 sub_140324820
 *   0x140be21a0 sub_140c0c4b0
 *   0x140be21c5 (indirect)
 *   0x140be21d4 sub_1404fb9b0
 *   0x140be21e0 __security_check_cookie
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d80e68 u"mesh beacon host client"
 *   0x141d80ea0 u"Beacon (%s) new client connection from (%s)."
 *   0x141d80f00 u"Beacon (%s) failed to accept a connection due to: %s."
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ade0 g_14250ade0 read 8
 *   0x14250b0d8 g_14250b0d8 read 8
 * interface:
 *   signature: void sub_140be1f00(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140be1f00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[48];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[8];
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be1f00_0) == 196, "");

struct s_140be1f00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be1f00_32) == 8, "");

struct s_140be1f00_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be1f00_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140be1f00_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be1f00_34) == 12, "");

// 0x140be1f00 sub_140be1f00 (774 bytes)
// likely: that there is no result (heuristic)
void sub_140be1f00(struct s_140be1f00_0 *a1)
{
    void *v1, *v5, *v7, *v8, *v13;
    uint64_t v2, v3, v6, v9, v11, v12, v18, v19, v26, v28, v29, v30;
    int32_t v4, v14, v15, v16, v17;
    struct s_140be1f00_34 *v10;
    struct s_140be1f00_32 *v20;
    uint8_t v21, v22, v23, v24;
    uint32_t v25;
    struct s_140be1f00_33 *v27;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint8_t local_40[16];

    for (;;) {
        v1 = (void *)a1->f0x70_64;
        v2 = *(uint64_u *)(*(uint64_u *)v1 + 88);
        local_78 = 0;
        *(uint32_u *)local_70 = 24;
        *(uint32_u *)&local_70[4] = 24;
        v3 = sub_140324c10(0, 48, 8) /* likely */;
        local_78 = v3;
        v4 = *(uint32_u *)local_70;
        if (v4 != 0) {
            memcpy(v3, u"mesh beacon host client", (int64_t)v4 << 1) /* likely */;
        }
        v5 = (void *)((fn_t)v2)(v1, &local_78) /* likely */;
        *(uint64_u *)local_70 = 0;
        v6 = local_78;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
            local_78 = 0;
        }
        if (v5 == NULL) {
            v7 = *(ptr_u *)&g_14250ade0;
            if ((uint32_t)VCALL(v7, 19)(v7) /* likely */ != 0x2733) {
                v8 = *(ptr_u *)&g_14250ade0;
                v9 = VCALL(v8, 18)(v8, 0xffffffff) /* likely */;
                v10 = (struct s_140be1f00_34 *)sub_1403c4d50((void *)a1 + 132, &local_68);
                if (v10->f0x8_32 == 0) {
                    v11 = (uint64_t)&g_141a682c0;
                } else {
                    v11 = v10->f0x0_64;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) failed to accept a connection due to: %s.", v11, v9) /* likely */;
                local_60 = 0;
                v12 = local_68;
                if (v12 != 0) {
                    sub_140324820(v12) /* likely */;
                }
            }
            if ((int32_t)a1->f0xc0_32 >= 1) {
                v13 = (void *)a1 + 184;
                if ((uint32_t)sub_140c0c4b0(a1, v13) != 0) {
                    VCALL(a1, 69)(a1, *(uint64_u *)&g_14250b0d8, (void *)a1 + 376, 0, 0) /* likely */;
                    sub_1404fb9b0(v13, 0);
                }
            }
            return;
        }
        v14 = a1->f0xb0_32;
        v15 = v14 + 1;
        a1->f0xb0_32 = v15;
        v16 = a1->f0xb4_32;
        if (v15 > v16) {
            v17 = (uint32_t)sub_1402d7bd0((uint32_t)v15, (uint32_t)v16, 184);
            a1->f0xb4_32 = v17;
            v18 = a1->f0xa8_64;
            if (v18 != 0 || v17 >= 1) {
                a1->f0xa8_64 = sub_140324c10(v18, (uint32_t)(v17 * 184), 8) /* likely */;
            }
        }
        v19 = (int64_t)v14 * 184;
        memset(a1->f0xa8_64 + v19, 0, 184) /* likely */;
        *(ptr_u *)(v19 + a1->f0xa8_64 + 80) = v5;
        v20 = (struct s_140be1f00_32 *)VCALL(v5, 17)(v5, local_40) /* likely */;
        v21 = v20->f0x4_8;
        v22 = v20->f0x5_8;
        v23 = v20->f0x6_8;
        v24 = v20->f0x7_8;
        v25 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v20->f0x2_16) /* likely */;
        sub_140398300(&local_58, u"%i.%i.%i.%i:%i", v21, v22, v23, v24, v25) /* likely */;
        v26 = *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0;
        v27 = (struct s_140be1f00_33 *)sub_1403c4d50((void *)a1 + 132, &local_68);
        if (v27->f0x8_32 == 0) {
            v28 = (uint64_t)&g_141a682c0;
        } else {
            v28 = v27->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) new client connection from (%s).", v28, v26) /* likely */;
        local_60 = 0;
        v29 = local_68;
        if (v29 != 0) {
            sub_140324820(v29) /* likely */;
            local_68 = 0;
        }
        *(uint64_u *)local_50 = 0;
        v30 = local_58;
        if (v30 != 0) {
            sub_140324820(v30) /* likely */;
            local_58 = 0;
        }
    }
}
