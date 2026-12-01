/* sub_1416f9fe0 @ 0x1416f9fe0
 * 462 bytes, 27 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416fa00e wcschr (import)
 *   0x1416fa03f wcsncmp (import)
 *   0x1416fa061 wcsncmp (import)
 *   0x1416fa083 wcsncmp (import)
 *   0x1416fa0a5 wcsncmp (import)
 *   0x1416fa0c4 wcsncmp (import)
 *   0x1416fa0e3 wcsncmp (import)
 *   0x1416fa102 wcsncmp (import)
 *   0x1416fa121 wcsncmp (import)
 *   0x1416fa138 wcschr (import)
 *   0x1416fa14f (indirect)
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142063ae0 u"CurrentUser"
 *   0x142063af8 u"LocalMachine"
 *   0x142063b18 u"CurrentService"
 *   0x142063b38 u"Services"
 *   0x142063b50 u"Users"
 *   0x142063b60 u"CurrentUserGroupPolicy"
 *   0x142063b90 u"LocalMachineGroupPolicy"
 *   0x142063bc0 u"LocalMachineEnterprise"
 * globals:
 *   0x1423a8778 g_1423a8778 read 8
 * interface:
 *   signature: i32@rax sub_1416f9fe0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416f9fe0 sub_1416f9fe0 (462 bytes)
// likely: the result (heuristic)
int32_t sub_1416f9fe0(uint64_t a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v2, v3, v6, v7;
    void *v4, *v5;

    v1 = wcschr(a1, 92) /* likely */;
    if (v1 != 0) {
        v2 = (int64_t)(v1 - a1) >> 1;
        if ((uint32_t)wcsncmp(a1, u"CurrentUser", v2) /* likely */ != 0) {
            if ((uint32_t)wcsncmp(a1, u"LocalMachine", v2) /* likely */ != 0) {
                if ((uint32_t)wcsncmp(a1, u"CurrentService", v2) /* likely */ != 0) {
                    if ((uint32_t)wcsncmp(a1, u"Services", v2) /* likely */ != 0) {
                        if ((uint32_t)wcsncmp(a1, u"Users", v2) /* likely */ != 0) {
                            if ((uint32_t)wcsncmp(a1, u"CurrentUserGroupPolicy", v2) /* likely */ != 0) {
                                if ((uint32_t)wcsncmp(a1, u"LocalMachineGroupPolicy", v2) /* likely */ != 0) {
                                    if ((uint32_t)wcsncmp(a1, u"LocalMachineEnterprise", v2) /* likely */ != 0) {
                                        return 58;
                                    }
                                    *(uint32_u *)a2 = 0x90000;
                                } else {
                                    *(uint32_u *)a2 = 0x80000;
                                }
                            } else {
                                *(uint32_u *)a2 = 0x70000;
                            }
                        } else {
                            *(uint32_u *)a2 = 0x60000;
                        }
                    } else {
                        *(uint32_u *)a2 = 0x50000;
                    }
                } else {
                    *(uint32_u *)a2 = 0x40000;
                }
            } else {
                *(uint32_u *)a2 = 0x20000;
            }
        } else {
            *(uint32_u *)a2 = 0x10000;
        }
        v3 = v1 + 2;
        v4 = (void *)wcschr(v3, 92) /* likely */;
        if (v4 == NULL) {
            return 58;
        }
        *(uint16_u *)v4 = 0;
        *(uint64_u *)a3 = ((fn_t)*(uint64_u *)&g_1423a8778)(v3) /* likely */;
        *(uint16_u *)v4 = 92;
        if (*(uint64_u *)a3 == 0) {
            return 27;
        }
        v5 = v4 + 2;
        *(ptr_u *)a4 = v5;
        v6 = 0xffffffffffffffff;
        for (;;) {
            v7 = v6 + 1;
            if (*(uint16_u *)(v5 + (v7 << 1)) != 0) {
                v6 = v7;
            } else {
                break;
            }
        }
        return v6 != 39 ? (uint32_t)58 : 0;
    }
    return v1 + 58;
}
