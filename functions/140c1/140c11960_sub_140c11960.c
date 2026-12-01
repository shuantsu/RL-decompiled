/* sub_140c11960 @ 0x140c11960
 * 844 bytes, 29 blocks, 182 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c119a1 (indirect)
 *   0x140c119b7 (indirect)
 *   0x140c119d4 sub_140396550
 *   0x140c11a18 sub_140324c10
 *   0x140c11a3b memcpy (import)
 *   0x140c11a49 (indirect)
 *   0x140c11a5d sub_140324820
 *   0x140c11a7b (indirect)
 *   0x140c11ab4 sub_140396550
 *   0x140c11ad3 sub_140396550
 *   0x140c11ade (indirect)
 *   0x140c11af1 (indirect)
 *   0x140c11b07 sub_140c3f010
 *   0x140c11b34 sub_140396550
 *   0x140c11b91 sub_14073dc20
 *   0x140c11b9e sub_140c3f010
 *   0x140c11bf7 (indirect)
 *   0x140c11c03 ordinal_14 (import)
 *   0x140c11c11 ordinal_15 (import)
 *   0x140c11c46 (indirect)
 *   0x140c11c52 ordinal_14 (import)
 *   0x140c11c60 ordinal_15 (import)
 *   0x140c11c7e sub_140c4ae70
 *   0x140c11c8e __security_check_cookie
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d7c6e0 u"CheckConnectionQueue: Error while checking socket status. %s"
 *   0x141d7c760 u"TCPLink accept connection"
 *   0x141d7c7a0 u"CheckConnectionQueue: Failed to accept queued connection: %s"
 *   0x141d7c820 u"Discarding redundant connection attempt."
 *   0x141d7c878 u"Current socket handle is %i"
 *   0x141d7c8b0 u"Could not spawn AcceptClass!"
 *   0x141d7c8f0 u"AcceptClass is not a TcpLink!"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * interface:
 *   signature: void sub_140c11960(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c11960_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140c11960_33 * */
    uint8_t _pad_0x58[208];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[312];
    uint8_t f0x268_8;
    uint8_t _pad_0x269[7];
    uint64_t f0x270_64; /* pointer */
    uint8_t _pad_0x278[8];
    uint64_t f0x280_64; /* pointer */
    uint8_t _pad_0x288[16];
    uint8_t f0x298_8;
    uint8_t _pad_0x299[19];
    uint32_t f0x2ac_32;
    uint64_t f0x2b0_64; /* struct s_140c11960_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c11960_0) == 696, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140c11960_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140c11960_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c11960_32) == 136, "");

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_140c11960_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140c11960_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c11960_33) == 136, "");

struct s_140c11960_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c11960_34) == 8, "");

struct s_140c11960_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c11960_35) == 8, "");

// 0x140c11960 sub_140c11960 (844 bytes)
// likely: that there is no result (heuristic)
void sub_140c11960(struct s_140c11960_0 *a1)
{
    void *v1, *v2, *v6, *v18, *v21;
    uint64_t v3, v4, v7, v9, v11, v12, v19, v20;
    int32_t v5;
    struct s_140c11960_32 *v8;
    struct s_140c11960_0 *v10;
    struct s_140c11960_33 *v13;
    struct s_140c11960_34 *v14;
    uint32_t v15, v17;
    struct s_140c11960_35 *v16;
    uint32_t local_48;
    uint8_t local_40[16];
    uint64_t local_28;

    local_48 = 0;
    v1 = (void *)a1->f0x270_64;
    if ((uint32_t)VCALL(v1, 8)(v1, &local_48) /* likely */ != 0) {
        if (local_48 == 0) {
            return;
        }
        v2 = (void *)a1->f0x270_64;
        v3 = *(uint64_u *)(*(uint64_u *)v2 + 88);
        *(uint64_u *)local_40 = 0;
        *(uint32_u *)&local_40[8] = 26;
        *(uint32_u *)&local_40[12] = 26;
        v4 = sub_140324c10(0, 52, 8) /* likely */;
        *(uint64_u *)local_40 = v4;
        v5 = *(uint32_u *)&local_40[8];
        if (v5 != 0) {
            memcpy(v4, u"TCPLink accept connection", (int64_t)v5 << 1) /* likely */;
        }
        v6 = (void *)((fn_t)v3)(v2, local_40) /* likely */;
        *(uint64_u *)&local_40[8] = 0;
        v7 = *(uint64_u *)local_40;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
            *(uint64_u *)local_40 = 0;
        }
        if (v6 != NULL) {
            if (a1->f0x2b0_64 == 0) {
                if (a1->f0x280_64 != 0) {
                    sub_140396550(*(uint64_u *)&g_1422b1420, 760, u"Discarding redundant connection attempt.") /* likely */;
                    sub_140396550(*(uint64_u *)&g_1422b1420, 760, u"Current socket handle is %i", a1->f0x280_64) /* likely */;
                    VCALL(v6, 2)(v6) /* likely */;
                    return;
                }
            }
            VCALL(v6, 19)(v6, 1) /* likely */;
            v8 = (struct s_140c11960_32 *)a1->f0x2b0_64;
            if (v8 != NULL) {
                v9 = sub_140c3f010();
                for (;;) {
                    if ((uint64_t)v8 != v9) goto continue_140c11b15;
                    local_28 = 0;
                    v10 = (struct s_140c11960_0 *)sub_14073dc20(*(uint64_u *)&g_1424ffc98, a1->f0x2b0_64, 0, (void *)a1 + 144, (void *)a1 + 156, 0, 0, 0, a1, a1->f0x128_64, 0, 0);
                    if (v10 == NULL) {
                        v11 = (uint64_t)u"Could not spawn AcceptClass!";
                        sub_140396550(*(uint64_u *)&g_1422b1420, 760, v11) /* likely */;
                        return;
                    }
                    v12 = sub_140c3f010();
                    if (v12 != 0) {
                        v13 = (struct s_140c11960_33 *)v10->f0x50_64;
                        if (v13 == NULL) {
                            v11 = (uint64_t)u"Could not spawn AcceptClass!";
                            sub_140396550(*(uint64_u *)&g_1422b1420, 760, v11) /* likely */;
                            return;
                        }
                        while ((uint64_t)v13 != v12) {
                            v13 = (struct s_140c11960_33 *)v13->f0x80_64;
                            if (v13 == NULL) {
                                v11 = (uint64_t)u"Could not spawn AcceptClass!";
                                sub_140396550(*(uint64_u *)&g_1422b1420, 760, v11) /* likely */;
                                return;
                            }
                        }
                    }
                    v10->f0x298_8 = 4;
                    v10->f0x268_8 = a1->f0x268_8;
                    v10->f0x270_64 = (uint64_t)v6;
                    v14 = (struct s_140c11960_34 *)VCALL(v6, 17)(v6, &local_28) /* likely */;
                    *(uint32_u *)&local_40[12] = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be58)(v14->f0x4_32) /* likely */;
                    v15 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v14->f0x2_16) /* likely */;
                    *(uint128_u *)((void *)v10 + 668) = *(uint128_u *)local_40;
                    v10->f0x2ac_32 = v15;
                    sub_140c4ae70(v10);
                    return;
                continue_140c11b15:
                    v8 = (struct s_140c11960_32 *)v8->f0x80_64;
                    if (v8 == NULL) {
                        v11 = (uint64_t)u"AcceptClass is not a TcpLink!";
                        break;
                    }
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 760, v11) /* likely */;
                return;
            }
            a1->f0x280_64 = (uint64_t)v6;
            v16 = (struct s_140c11960_35 *)VCALL(v6, 17)(v6, &local_28) /* likely */;
            *(uint32_u *)&local_40[12] = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be58)(v16->f0x4_32) /* likely */;
            v17 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v16->f0x2_16) /* likely */;
            *(uint128_u *)((void *)a1 + 668) = *(uint128_u *)local_40;
            a1->f0x2ac_32 = v17;
            v10 = a1;
            sub_140c4ae70(v10);
            return;
        }
        v18 = *(ptr_u *)&g_14250ade0;
        v19 = VCALL(v18, 18)(v18, 0xffffffff) /* likely */;
        v20 = (uint64_t)u"CheckConnectionQueue: Failed to accept queued connection: %s";
    } else {
        v21 = *(ptr_u *)&g_14250ade0;
        v19 = VCALL(v21, 18)(v21, 0xffffffff) /* likely */;
        v20 = (uint64_t)u"CheckConnectionQueue: Error while checking socket status. %s";
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 760, v20, *(uint16_u *)v19) /* likely */;
    return;
}
