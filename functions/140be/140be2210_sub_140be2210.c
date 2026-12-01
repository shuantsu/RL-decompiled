/* sub_140be2210 @ 0x140be2210
 * 722 bytes, 24 blocks, 176 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140be228a sub_140324c10
 *   0x140be22ab memcpy (import)
 *   0x140be22b8 (indirect)
 *   0x140be22ce sub_140324820
 *   0x140be2300 sub_1402d7bd0
 *   0x140be2324 sub_140324c10
 *   0x140be2373 (indirect)
 *   0x140be238f ordinal_15 (import)
 *   0x140be23b5 sub_140398300
 *   0x140be23d2 sub_1403c4d50
 *   0x140be23fe sub_140396550
 *   0x140be2414 sub_140324820
 *   0x140be242a sub_140324820
 *   0x140be2442 (indirect)
 *   0x140be245e (indirect)
 *   0x140be246e sub_1403c4d50
 *   0x140be2498 sub_140396550
 *   0x140be24af sub_140324820
 *   0x140be24bc __security_check_cookie
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d74f28 u"party beacon host client"
 *   0x141d74f60 u"Beacon (%s) new client connection from (%s)"
 *   0x141d74fc0 u"Beacon (%s) failed to accept a connection due to: %s"
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * interface:
 *   signature: void sub_140be2210(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140be2210_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[56];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be2210_0) == 192, "");

struct s_140be2210_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be2210_32) == 8, "");

struct s_140be2210_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be2210_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140be2210_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be2210_34) == 12, "");

// 0x140be2210 sub_140be2210 (722 bytes)
// likely: that there is no result (heuristic)
void sub_140be2210(struct s_140be2210_0 *a1)
{
    void *v1, *v2, *v6, *v8, *v9;
    uint64_t v3, v4, v7, v10, v12, v13, v18, v19, v20, v27, v29, v30, v31;
    int32_t v5, v14, v15, v16, v17;
    struct s_140be2210_34 *v11;
    struct s_140be2210_32 *v21;
    uint8_t v22, v23, v24, v25;
    uint32_t v26;
    struct s_140be2210_33 *v28;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint8_t local_40[16];

    v1 = (void *)a1 + 132;
    for (;;) {
        v2 = (void *)a1->f0x70_64;
        v3 = *(uint64_u *)(*(uint64_u *)v2 + 88);
        local_78 = 0;
        *(uint32_u *)local_70 = 25;
        *(uint32_u *)&local_70[4] = 25;
        v4 = sub_140324c10(0, 50, 8) /* likely */;
        local_78 = v4;
        v5 = *(uint32_u *)local_70;
        if (v5 != 0) {
            memcpy(v4, u"party beacon host client", (int64_t)v5 << 1) /* likely */;
        }
        v6 = (void *)((fn_t)v3)(v2, &local_78) /* likely */;
        *(uint64_u *)local_70 = 0;
        v7 = local_78;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
            local_78 = 0;
        }
        if (v6 == NULL) {
            v8 = *(ptr_u *)&g_14250ade0;
            if ((uint32_t)VCALL(v8, 19)(v8) /* likely */ == 0x2733) {
                return;
            }
            v9 = *(ptr_u *)&g_14250ade0;
            v10 = VCALL(v9, 18)(v9, 0xffffffff) /* likely */;
            v11 = (struct s_140be2210_34 *)sub_1403c4d50(v1, &local_68);
            if (v11->f0x8_32 == 0) {
                v12 = (uint64_t)&g_141a682c0;
            } else {
                v12 = v11->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) failed to accept a connection due to: %s", v12, v10) /* likely */;
            local_60 = 0;
            v13 = local_68;
            if (v13 != 0) {
                sub_140324820(v13) /* likely */;
            }
            return;
        }
        v14 = a1->f0xb8_32;
        v15 = v14 + 1;
        a1->f0xb8_32 = v15;
        v16 = a1->f0xbc_32;
        if (v15 > v16) {
            v17 = (uint32_t)sub_1402d7bd0((uint32_t)v15, (uint32_t)v16, 88);
            a1->f0xbc_32 = v17;
            v18 = a1->f0xb0_64;
            if (v18 != 0 || v17 >= 1) {
                a1->f0xb0_64 = sub_140324c10(v18, (uint32_t)(v17 * 88), 8) /* likely */;
            }
        }
        v19 = (int64_t)v14 * 88;
        v20 = v19 + a1->f0xb0_64;
        *(uint128_u *)v20 = 0;
        *(uint128_u *)(v20 + 16) = 0;
        *(uint128_u *)(v20 + 32) = 0;
        *(uint128_u *)(v20 + 48) = 0;
        *(uint128_u *)(v20 + 64) = 0;
        *(uint64_u *)(v20 + 80) = 0;
        *(ptr_u *)(v19 + a1->f0xb0_64 + 80) = v6;
        v21 = (struct s_140be2210_32 *)VCALL(v6, 17)(v6, local_40) /* likely */;
        v22 = v21->f0x4_8;
        v23 = v21->f0x5_8;
        v24 = v21->f0x6_8;
        v25 = v21->f0x7_8;
        v26 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v21->f0x2_16) /* likely */;
        sub_140398300(&local_58, u"%i.%i.%i.%i:%i", v22, v23, v24, v25, v26) /* likely */;
        v27 = *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0;
        v28 = (struct s_140be2210_33 *)sub_1403c4d50(v1, &local_68);
        if (v28->f0x8_32 == 0) {
            v29 = (uint64_t)&g_141a682c0;
        } else {
            v29 = v28->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) new client connection from (%s)", v29, v27) /* likely */;
        local_60 = 0;
        v30 = local_68;
        if (v30 != 0) {
            sub_140324820(v30) /* likely */;
            local_68 = 0;
        }
        *(uint64_u *)local_50 = 0;
        v31 = local_58;
        if (v31 != 0) {
            sub_140324820(v31) /* likely */;
            local_58 = 0;
        }
    }
}
