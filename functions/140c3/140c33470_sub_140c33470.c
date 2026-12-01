/* sub_140c33470 @ 0x140c33470
 * 461 bytes, 14 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c33485 __chkstk
 *   0x140c334ca (indirect)
 *   0x140c334ed sub_140c2f450
 *   0x140c334fe (indirect)
 *   0x140c33524 (indirect)
 *   0x140c33543 (indirect)
 *   0x140c3355a ordinal_15 (import)
 *   0x140c33581 sub_140398300
 *   0x140c335a8 sub_1403c4d50
 *   0x140c335dc sub_140396550
 *   0x140c335f1 sub_140324820
 *   0x140c3360a sub_140324820
 *   0x140c3361d __security_check_cookie
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d80f70 u"Beacon (%s) closing socket to client (%s) (PlayerNetId=0x%01..."
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * interface:
 *   signature: i32@rax sub_140c33470(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rsi, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c2f450_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140c33470_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[64];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c33470_1) == 88, "");

struct s_140c2f450_0; /* likely: accessed elsewhere (types.h) */

struct s_140c33470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c33470_32) == 8, "");

struct s_140c33470_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c33470_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c33470 sub_140c33470 (461 bytes)
// likely: the result (heuristic)
int32_t sub_140c33470(struct s_140c2f450_0 *a1, struct s_140c33470_1 *a2)
{
    void *v1, *v2, *v4, *v7;
    uint32_t v3, v13;
    uint64_t v5, v6, v14, v16, v17, v18;
    struct s_140c33470_32 *v8;
    uint8_t v9, v10, v11, v12;
    struct s_140c33470_33 *v15;
    int32_t v19;
    uint32_t local_2088;
    uint64_t local_2080;
    uint8_t local_2078[8];
    uint64_t local_2070;
    uint64_t local_2068;
    uint8_t local_2060[24];
    uint8_t local_2048[8192];

    __chkstk();
    for (;;) {
        v1 = (void *)a2->f0x50_64;
        if ((uint32_t)VCALL(v1, 15)(v1, local_2048, 8192, &local_2088) /* likely */ == 0) {
            v2 = *(ptr_u *)&g_14250ade0;
            v3 = (uint32_t)VCALL(v2, 19)(v2) /* likely */;
            if (v3 == 0x2733) {
                return 1;
            }
            a2->f0x0_64 = 0;
            v4 = *(ptr_u *)&g_14250ade0;
            v5 = VCALL(v4, 18)(v4, v3) /* likely */;
            v6 = a2->f0x0_64;
            v7 = (void *)a2->f0x50_64;
            v8 = (struct s_140c33470_32 *)VCALL(v7, 17)(v7, local_2060) /* likely */;
            v9 = v8->f0x4_8;
            v10 = v8->f0x5_8;
            v11 = v8->f0x6_8;
            v12 = v8->f0x7_8;
            v13 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v8->f0x2_16) /* likely */;
            sub_140398300(&local_2080, u"%i.%i.%i.%i:%i", v9, v10, v11, v12, v13) /* likely */;
            v14 = *(uint32_u *)local_2078 != 0 ? local_2080 : (uint64_t)&g_141a682c0;
            v15 = (struct s_140c33470_33 *)sub_1403c4d50((void *)a1 + 132, &local_2070);
            if (v15->f0x8_32 == 0) {
                v16 = (uint64_t)&g_141a682c0;
            } else {
                v16 = v15->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) closing socket to client (%s) (PlayerNetId=0x%016I64X) with error (%s).", v16, v14, v6, v5) /* likely */;
            local_2068 = 0;
            v17 = local_2070;
            if (v17 != 0) {
                sub_140324820(v17) /* likely */;
                local_2070 = 0;
            }
            *(uint64_u *)local_2078 = 0;
            v18 = local_2080;
            if (v18 != 0) {
                sub_140324820(v18) /* likely */;
            }
            return 0;
        }
        v19 = local_2088;
        if (v19 >= 1) goto continue_140c334db;
        return 1;
    continue_140c334db:
        a2->f0x48_32 = 0;
        sub_140c2f450(a1, local_2048, (uint32_t)v19, a2);
    }
}
