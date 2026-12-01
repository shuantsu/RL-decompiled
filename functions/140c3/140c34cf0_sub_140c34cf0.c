/* sub_140c34cf0 @ 0x140c34cf0
 * 553 bytes, 17 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c34d59 (indirect)
 *   0x140c34db1 (indirect)
 *   0x140c34ddb (indirect)
 *   0x140c34e02 (indirect)
 *   0x140c34e1a ordinal_15 (import)
 *   0x140c34e41 sub_140398300
 *   0x140c34e69 (indirect)
 *   0x140c34e7e sub_1403c4d50
 *   0x140c34ead sub_140396550
 *   0x140c34ec2 sub_140324820
 *   0x140c34edb sub_140324820
 *   0x140c34ef3 __security_check_cookie
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d77f90 u"Beacon (%s) socket error (%s) detected trying to read host r..."
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * interface:
 *   signature: i64@rax sub_140c34cf0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c34cf0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[164];
    uint8_t f0x120_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c34cf0_0) == 289, "");

struct s_140c34cf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c34cf0_32) == 8, "");

struct s_140c34cf0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c34cf0_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c34cf0 sub_140c34cf0 (553 bytes)
// likely: the result (heuristic)
uint64_t sub_140c34cf0(struct s_140c34cf0_0 *a1)
{
    uint32_t v1, v12;
    uint8_t v2, v8, v9, v10, v11;
    uint64_t v3, v13, v15, v17, v18, v19, v21, v23, v25;
    void *v4, *v5, *v6, *v14;
    struct s_140c34cf0_32 *v7;
    struct s_140c34cf0_33 *v16;
    int32_t v20, v22;
    int64_t v24;
    uint32_t local_288;
    uint64_t local_280;
    uint8_t local_278[8];
    uint64_t local_270;
    uint64_t local_268;
    uint64_t local_260;
    uint32_t local_258;
    uint64_t local_250;
    uint32_t local_248;
    uint8_t local_238[512];

    for (;;) {
        v1 = a1->f0x78_32;
        v2 = (uint8_t)v1 & 6;
        if (v2 != 4) {
            v3 = ((uint64_t)v1 & 0xffffffffffffff00) | v2;
            break;
        }
        local_288 = 0;
        v4 = (void *)a1->f0x70_64;
        v3 = VCALL(v4, 15)(v4, local_238, 512, &local_288) /* likely */;
        if ((uint32_t)v3 == 0) {
            v5 = *(ptr_u *)&g_14250ade0;
            v3 = VCALL(v5, 19)(v5) /* likely */;
            if ((uint32_t)v3 == 0x2733) break;
            v6 = (void *)a1->f0x70_64;
            v7 = (struct s_140c34cf0_32 *)VCALL(v6, 17)(v6, &local_260) /* likely */;
            v8 = v7->f0x4_8;
            v9 = v7->f0x5_8;
            v10 = v7->f0x6_8;
            v11 = v7->f0x7_8;
            v12 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v7->f0x2_16) /* likely */;
            sub_140398300(&local_280, u"%i.%i.%i.%i:%i", v8, v9, v10, v11, v12) /* likely */;
            v13 = *(uint32_u *)local_278 != 0 ? local_280 : (uint64_t)&g_141a682c0;
            v14 = *(ptr_u *)&g_14250ade0;
            v15 = VCALL(v14, 18)(v14, (uint32_t)v3) /* likely */;
            v16 = (struct s_140c34cf0_33 *)sub_1403c4d50((void *)a1 + 132, &local_270);
            if (v16->f0x8_32 == 0) {
                v17 = (uint64_t)&g_141a682c0;
            } else {
                v17 = v16->f0x0_64;
            }
            v3 = sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) socket error (%s) detected trying to read host response from (%s)", v17, v15, v13) /* likely */;
            local_268 = 0;
            v18 = local_270;
            if (v18 != 0) {
                v3 = sub_140324820(v18) /* likely */;
                local_270 = 0;
            }
            *(uint64_u *)local_278 = 0;
            v19 = local_280;
            if (v19 != 0) {
                v3 = sub_140324820(v19) /* likely */;
            }
            a1->f0x120_8 = 3;
            return v3;
        }
        v20 = local_288;
        if (v20 < 1) break;
        local_260 = (uint64_t)local_238;
        local_258 = v20;
        local_250 = 0;
        local_248 = 0;
        v21 = 0;
        v22 = v20;
        v23 = (uint64_t)local_238;
        for (;;) {
            v24 = v21 + 1;
            if (v24 > v22) break;
            v25 = *(uint8_t *)(v21 + v23);
            local_250 = v24;
            VCALL(a1, 81)(a1, v25, &local_260) /* likely */;
            if (local_248 != 0) break;
            v21 = local_250;
            v22 = local_258;
            v23 = local_260;
        }
    }
    return v3;
}
