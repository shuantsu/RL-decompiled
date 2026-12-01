/* sub_1416f8800 @ 0x1416f8800
 * 532 bytes, 17 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f8841 ordinal_23 (import)
 *   0x1416f886a ordinal_8 (import)
 *   0x1416f88a3 ordinal_21 (import)
 *   0x1416f88be ordinal_2 (import)
 *   0x1416f88da ordinal_6 (import)
 *   0x1416f88ef ordinal_13 (import)
 *   0x1416f8906 ordinal_23 (import)
 *   0x1416f8925 ordinal_4 (import)
 *   0x1416f893c ordinal_1 (import)
 *   0x1416f8962 sub_1416f69d0
 *   0x1416f8987 ordinal_19 (import)
 *   0x1416f89a5 ordinal_16 (import)
 *   0x1416f89c0 memcmp (import)
 *   0x1416f89cc ordinal_3 (import)
 *   0x1416f89d9 ordinal_3 (import)
 *   0x1416f89e2 ordinal_3 (import)
 *   0x1416f89ec ordinal_3 (import)
 *   0x1416f89fd __security_check_cookie
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142063674 "%p"
 * interface:
 *   signature: i32@rax sub_1416f8800(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416f8800_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f8800_3) == 16, "");

// 0x1416f8800 sub_1416f8800 (532 bytes)
// likely: the result (heuristic)
int32_t sub_1416f8800(uint64_t a1, uint64_t a2, uint64_t a3, struct s_1416f8800_3 *a4)
{
    uint64_t v1, v2, v3, v4, v5;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[12];
    uint8_t local_24[12];

    local_44 = 16;
    local_48 = 1;
    v1 = ((fn_t)*(uint64_u *)&g_141a4bea0)(2, 1, 6) /* likely */;
    if (v1 == -1) {
        return 0xffffffff;
    }
    *(uint64_u *)local_40 = 0;
    *(uint16_u *)local_40 = 2;
    local_38 = 0;
    v2 = ((fn_t)*(uint64_u *)&g_141a4be38)(0x7f000001) /* likely */;
    a4->f0x8_64 = 0xffffffffffffffff;
    *(uint32_u *)&local_40[4] = v2;
    a4->f0x0_64 = 0xffffffffffffffff;
    *(uint16_u *)&local_40[2] = 0;
    if ((uint32_t)((fn_t)*(uint64_u *)&g_141a4be90)(v1, 0xffff, 4, &local_48, 4) /* likely */ != -1) {
        if ((uint32_t)((fn_t)*(uint64_u *)&g_141a4be00)(v1, local_40, 16) /* likely */ != -1) {
            if ((uint32_t)((fn_t)*(uint64_u *)&g_141a4be28)(v1, local_40, &local_44) /* likely */ != -1) {
                if ((uint32_t)((fn_t)*(uint64_u *)&g_141a4be50)(v1, 1) /* likely */ != -1) {
                    v3 = ((fn_t)*(uint64_u *)&g_141a4bea0)(2, 1, 0) /* likely */;
                    a4->f0x0_64 = v3;
                    if (v3 != -1) {
                        if ((uint32_t)((fn_t)*(uint64_u *)&g_141a4be10)(v3, local_40, 16) /* likely */ != -1) {
                            v4 = ((fn_t)*(uint64_u *)&g_141a4bdf8)(v1, 0, 0) /* likely */;
                            a4->f0x8_64 = v4;
                            if (v4 != -1) {
                                sub_1416f69d0(local_30, 12, "%p", a4) /* likely */;
                                v5 = 0xffffffffffffffff;
                                do {
                                    v5 = v5 + 1;
                                } while (*(uint8_t *)(local_30 + v5) != 0);
                                if ((uint64_t)(int32_t)((fn_t)*(uint64_u *)&g_141a4be80)(a4->f0x0_64, local_30, (uint32_t)v5, 0) /* likely */ == v5) {
                                    if ((uint64_t)(int32_t)((fn_t)*(uint64_u *)&g_141a4be68)(a4->f0x8_64, local_24, 12, 0) /* likely */ == v5) {
                                        if ((uint32_t)memcmp(local_30, local_24, v5) /* likely */ == 0) {
                                            ((fn_t)*(uint64_u *)&g_141a4be08)(v1) /* likely */;
                                            return 0;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    ((fn_t)*(uint64_u *)&g_141a4be08)(v1) /* likely */;
    ((fn_t)*(uint64_u *)&g_141a4be08)(a4->f0x0_64) /* likely */;
    ((fn_t)*(uint64_u *)&g_141a4be08)(a4->f0x8_64) /* likely */;
    return 0xffffffff;
}
