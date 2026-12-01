/* sub_140c11cb0 @ 0x140c11cb0
 * 622 bytes, 20 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c11ced (indirect)
 *   0x140c11d06 (indirect)
 *   0x140c11d21 ordinal_15 (import)
 *   0x140c11d47 sub_140398300
 *   0x140c11d6b sub_1403c4d50
 *   0x140c11d95 sub_140396550
 *   0x140c11da8 sub_140324820
 *   0x140c11dbe sub_140324820
 *   0x140c11dee (indirect)
 *   0x140c11e0e (indirect)
 *   0x140c11e29 (indirect)
 *   0x140c11e41 ordinal_15 (import)
 *   0x140c11e67 sub_140398300
 *   0x140c11e8b sub_1403c4d50
 *   0x140c11eba sub_140396550
 *   0x140c11ecd sub_140324820
 *   0x140c11ee3 sub_140324820
 *   0x140c11ef8 __security_check_cookie
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d7ea20 u"Beacon (%s) waiting for connection to host (%s) ..."
 *   0x141d7ea90 u"Beacon (%s) error connecting to host (%s) with error (%s)."
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * interface:
 *   signature: void sub_140c11cb0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c11cb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[196];
    uint8_t f0x13c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c11cb0_0) == 317, "");

struct s_140c11cb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c11cb0_32) == 8, "");

struct s_140c11cb0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c11cb0_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140c11cb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c11cb0_34) == 8, "");

struct s_140c11cb0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c11cb0_35) == 12, "");

// 0x140c11cb0 sub_140c11cb0 (622 bytes)
// likely: that there is no result (heuristic)
void sub_140c11cb0(struct s_140c11cb0_0 *a1)
{
    void *v1, *v3, *v4, *v6, *v18;
    uint32_t v2, v12, v24;
    uint64_t v5, v13, v15, v16, v17, v25, v27, v28, v29;
    struct s_140c11cb0_34 *v7;
    uint8_t v8, v9, v10, v11, v20, v21, v22, v23;
    struct s_140c11cb0_35 *v14;
    struct s_140c11cb0_32 *v19;
    struct s_140c11cb0_33 *v26;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_40[16];

    v1 = (void *)a1->f0x70_64;
    v2 = (uint32_t)VCALL(v1, 16)(v1) /* likely */;
    if (v2 != 0) {
        if (v2 != 1) {
            if (v2 != 2) {
                return;
            }
            v3 = *(ptr_u *)&g_14250ade0;
            if ((uint32_t)VCALL(v3, 19)(v3) /* likely */ == 0x2733) {
                return;
            }
            v4 = *(ptr_u *)&g_14250ade0;
            v5 = VCALL(v4, 18)(v4, 0xffffffff) /* likely */;
            v6 = (void *)a1->f0x70_64;
            v7 = (struct s_140c11cb0_34 *)VCALL(v6, 17)(v6, local_40) /* likely */;
            v8 = v7->f0x4_8;
            v9 = v7->f0x5_8;
            v10 = v7->f0x6_8;
            v11 = v7->f0x7_8;
            v12 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v7->f0x2_16) /* likely */;
            sub_140398300(&local_68, u"%i.%i.%i.%i:%i", v8, v9, v10, v11, v12) /* likely */;
            v13 = *(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0;
            v14 = (struct s_140c11cb0_35 *)sub_1403c4d50((void *)a1 + 132, &local_58);
            if (v14->f0x8_32 == 0) {
                v15 = (uint64_t)&g_141a682c0;
            } else {
                v15 = v14->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) error connecting to host (%s) with error (%s).", v15, v13, v5) /* likely */;
            local_50 = 0;
            v16 = local_58;
            if (v16 != 0) {
                sub_140324820(v16) /* likely */;
                local_58 = 0;
            }
            *(uint64_u *)local_60 = 0;
            v17 = local_68;
            if (v17 != 0) {
                sub_140324820(v17) /* likely */;
            }
            a1->f0x13c_8 = 3;
        } else {
            a1->f0x13c_8 = 2;
        }
    } else {
        v18 = (void *)a1->f0x70_64;
        v19 = (struct s_140c11cb0_32 *)VCALL(v18, 17)(v18, local_40) /* likely */;
        v20 = v19->f0x4_8;
        v21 = v19->f0x5_8;
        v22 = v19->f0x6_8;
        v23 = v19->f0x7_8;
        v24 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v19->f0x2_16) /* likely */;
        sub_140398300(&local_68, u"%i.%i.%i.%i:%i", v20, v21, v22, v23, v24) /* likely */;
        v25 = *(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0;
        v26 = (struct s_140c11cb0_33 *)sub_1403c4d50((void *)a1 + 132, &local_58);
        if (v26->f0x8_32 == 0) {
            v27 = (uint64_t)&g_141a682c0;
        } else {
            v27 = v26->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) waiting for connection to host (%s) ...", v27, v25) /* likely */;
        local_50 = 0;
        v28 = local_58;
        if (v28 != 0) {
            sub_140324820(v28) /* likely */;
            local_58 = 0;
        }
        *(uint64_u *)local_60 = 0;
        v29 = local_68;
        if (v29 != 0) {
            sub_140324820(v29) /* likely */;
        }
    }
    return;
}
