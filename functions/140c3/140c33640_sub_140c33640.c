/* sub_140c33640 @ 0x140c33640
 * 555 bytes, 21 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c33696 (indirect)
 *   0x140c336e5 (indirect)
 *   0x140c3370f (indirect)
 *   0x140c33731 (indirect)
 *   0x140c33744 sub_140c11370
 *   0x140c3375a (indirect)
 *   0x140c33776 (indirect)
 *   0x140c3378e ordinal_15 (import)
 *   0x140c337b5 sub_140398300
 *   0x140c337dc sub_1403c4d50
 *   0x140c3380b sub_140396550
 *   0x140c33820 sub_140324820
 *   0x140c33839 sub_140324820
 *   0x140c3384b __security_check_cookie
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d75030 u"Beacon (%s) closing socket to (%s) with error (%s)"
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * interface:
 *   signature: i32@rax sub_140c33640(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c33640_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[64];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c33640_1) == 88, "");

struct s_140c33640_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c33640_0) == 8, "");

struct s_140c33640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c33640_32) == 8, "");

struct s_140c33640_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c33640_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c33640 sub_140c33640 (555 bytes)
// likely: the result (heuristic)
int32_t sub_140c33640(struct s_140c33640_0 *a1, struct s_140c33640_1 *a2)
{
    void *v1, *v2, *v4, *v6;
    uint32_t v3, v12;
    uint64_t v5, v13, v15, v16, v17, v19, v21, v23;
    struct s_140c33640_32 *v7;
    uint8_t v8, v9, v10, v11;
    struct s_140c33640_33 *v14;
    int32_t v18, v20;
    int64_t v22;
    uint32_t local_298;
    uint64_t local_290;
    uint8_t local_288[8];
    uint64_t local_280;
    uint64_t local_278;
    uint64_t local_270;
    uint32_t local_268;
    uint64_t local_260;
    uint32_t local_258;
    uint8_t local_248[512];

    for (;;) {
        v1 = (void *)a2->f0x50_64;
        if ((uint32_t)VCALL(v1, 15)(v1, local_248, 512, &local_298) /* likely */ == 0) {
            v2 = *(ptr_u *)&g_14250ade0;
            v3 = (uint32_t)VCALL(v2, 19)(v2) /* likely */;
            if (v3 == 0x2733) {
                return 1;
            }
            if ((uint32_t)VCALL(a1, 86)(a1, a2) /* likely */ == 0) {
                a2->f0x0_64 = 0;
            } else {
                sub_140c11370(a1, a2, a2);
            }
            v4 = *(ptr_u *)&g_14250ade0;
            v5 = VCALL(v4, 18)(v4, v3) /* likely */;
            v6 = (void *)a2->f0x50_64;
            v7 = (struct s_140c33640_32 *)VCALL(v6, 17)(v6, &local_270) /* likely */;
            v8 = v7->f0x4_8;
            v9 = v7->f0x5_8;
            v10 = v7->f0x6_8;
            v11 = v7->f0x7_8;
            v12 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v7->f0x2_16) /* likely */;
            sub_140398300(&local_290, u"%i.%i.%i.%i:%i", v8, v9, v10, v11, v12) /* likely */;
            v13 = *(uint32_u *)local_288 != 0 ? local_290 : (uint64_t)&g_141a682c0;
            v14 = (struct s_140c33640_33 *)sub_1403c4d50((void *)a1 + 132, &local_280);
            if (v14->f0x8_32 == 0) {
                v15 = (uint64_t)&g_141a682c0;
            } else {
                v15 = v14->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) closing socket to (%s) with error (%s)", v15, v13, v5) /* likely */;
            local_278 = 0;
            v16 = local_280;
            if (v16 != 0) {
                sub_140324820(v16) /* likely */;
                local_280 = 0;
            }
            *(uint64_u *)local_288 = 0;
            v17 = local_290;
            if (v17 != 0) {
                sub_140324820(v17) /* likely */;
            }
            return 0;
        }
        v18 = local_298;
        if (v18 < 1) {
            return 1;
        }
        a2->f0x48_32 = 0;
        local_270 = (uint64_t)local_248;
        local_268 = v18;
        local_260 = 0;
        local_258 = 0;
        v19 = 0;
        v20 = v18;
        v21 = (uint64_t)local_248;
        for (;;) {
            v22 = v19 + 1;
            if (v22 > v20) break;
            v23 = *(uint8_t *)(v19 + v21);
            local_260 = v22;
            if ((uint32_t)VCALL(a1, 80)(a1, v23, &local_270, a2) /* likely */ == 0 || local_258 != 0) break;
            v19 = local_260;
            v20 = local_268;
            v21 = local_270;
        }
    }
}
