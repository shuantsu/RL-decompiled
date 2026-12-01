/* sub_141653760 @ 0x141653760
 * 1054 bytes, 47 blocks, 247 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x141653795 sub_1413741b0
 *   0x14165379a sub_141397600
 *   0x1416537ab EnterCriticalSection (import)
 *   0x1416537bc LeaveCriticalSection (import)
 *   0x1416537f2 sub_141745080
 *   0x1416537fb sub_141397600
 *   0x14165381a sub_14135e360
 *   0x141653822 EnterCriticalSection (import)
 *   0x141653833 LeaveCriticalSection (import)
 *   0x141653852 sub_14164e590
 *   0x141653863 sub_140b8d9f0
 *   0x14165386b EnterCriticalSection (import)
 *   0x14165387c LeaveCriticalSection (import)
 *   0x1416538a3 sub_140b94430
 *   0x1416538bc EnterCriticalSection (import)
 *   0x1416538f3 sub_1417452c0
 *   0x141653931 sub_1416510a0
 *   0x141653944 (indirect)
 *   0x14165394e LeaveCriticalSection (import)
 *   0x14165396a sub_1417452a0
 *   0x141653987 EnterCriticalSection (import)
 *   0x1416539d5 sub_1416510a0
 *   0x141653a0a LeaveCriticalSection (import)
 *   0x141653a25 sub_1417452a0
 *   0x141653a46 EnterCriticalSection (import)
 *   0x141653a50 sub_14162c750
 *   0x141653a72 sub_14164e590
 *   0x141653a7a LeaveCriticalSection (import)
 *   0x141653a83 sub_141745270
 *   0x141653a8f EnterCriticalSection (import)
 *   0x141653aa0 LeaveCriticalSection (import)
 *   0x141653ab1 sub_14164e590
 *   0x141653ac0 sub_14135e360
 *   0x141653ac8 EnterCriticalSection (import)
 *   0x141653ad9 LeaveCriticalSection (import)
 *   0x141653afa EnterCriticalSection (import)
 *   0x141653b0b LeaveCriticalSection (import)
 *   0x141653b5e (indirect)
 *   0x141653b70 __security_check_cookie
 * structure: 24 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * diagnostics:
 *   warning[likely-withdrawn] at 0x141653760: likely: the text leaves out a computation its likely facts hide: select at 0x1416538ef from icmp at 0x1416538ef (a likely result or argument list); taken back: the likely argument lists of the calls at 0x1416538f3
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_141653760(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141653760_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141653760_33 * */
    uint8_t _pad_0x50[40];
    uint64_t f0x78_64; /* struct s_141653760_32 * */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[120];
    uint8_t f0x108_8;
    uint8_t _pad_0x109[3];
    uint32_t f0x10c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141653760_0) == 272, "");

struct s_141653760_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141653760_32) == 40, "");

struct s_141653760_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141653760_33) == 40, "");

// 0x141653760 sub_141653760 (1054 bytes)
// likely: the result (heuristic)
int8_t sub_141653760(struct s_141653760_0 *a1)
{
    uint64_t r15; // = r15 at entry
    uint64_t v1, v4, v10, v15, v20, v21, v22, v23, v25;
    void *v2, *v7, *v9, *v16, *v24, *v27, *v30, *v31, *v33;
    uint8_t v3, v5, v6, v8, v28, v29;
    int32_t v11;
    struct s_141653760_32 *v12;
    uint32_t v13, v14, v17, v26, v32;
    struct s_141653760_33 *v18;
    bool v19;
    uint8_t local_248;
    uint32_t local_244;
    uint64_t local_240;
    uint8_t local_238[512];

    sub_1413741b0(&local_240);
    v1 = sub_141397600();
    v2 = (void *)a1 + 224;
    EnterCriticalSection(v2) /* likely */;
    v3 = a1->f0x108_8;
    LeaveCriticalSection(v2) /* likely */;
    if (v3 == 0) {
        do {
            if ((uint8_t)sub_141745080((void *)a1 + 184, (a1->f0x88_64 & 0xfffffffffffffffc) + 12, a1->f0x80_32, &local_240) != 0) break;
            v4 = sub_141397600();
            if ((uint32_t)v4 - (uint64_t)(uint32_t)v1 > a1->f0x10c_32) {
                v5 = 0;
                goto L_b42;
            }
            sub_14135e360();
            EnterCriticalSection(v2) /* likely */;
            v6 = a1->f0x108_8;
            LeaveCriticalSection(v2) /* likely */;
        } while (v6 == 0);
    }
    sub_14164e590(a1, 1, 0, 0);
    v7 = (void *)a1 + 184;
    sub_140b8d9f0(v7, 0) /* likely */;
    EnterCriticalSection(v2) /* likely */;
    v8 = a1->f0x108_8;
    LeaveCriticalSection(v2) /* likely */;
    if (v8 == 0) {
        do {
            if ((uint8_t)sub_140b94430(v7) != 0) break;
            v9 = (void *)a1 + 80;
            local_248 = 0;
            EnterCriticalSection(v9) /* likely */;
            v10 = *(uint64_u *)(a1->f0x78_64 + 24);
            if (v10 == 0) {
                r15 = (r15 & 0xffffffffffffff00) | 0;
            } else {
                for (;;) {
                    v11 = (uint32_t)sub_1417452c0(v7, v10 < 513 ? v10 : 512);
                    if (v11 < 1) break;
                    local_248 = 1;
                    if (v10 != (uint64_t)v11) {
                        v10 = v10 - v11;
                    } else {
                        break;
                    }
                }
                r15 = local_248;
            }
            v12 = (struct s_141653760_32 *)a1->f0x78_64;
            if (v12->f0x18_64 != 0 && (v12->f0x20_64 & 0xfffffffffffffffe) != 0) {
                sub_1416510a0((void *)v12 + 16, (void *)v12 + 16, 0);
            }
            v12->f0x18_64 = 0;
            VCALL(v12, 16)(v12) /* likely */;
            LeaveCriticalSection(v9) /* likely */;
            local_244 = 0;
            v13 = (uint32_t)sub_1417452a0(v7, local_238, 512) /* likely */;
            if (v13 != 0) {
                local_248 = 1;
                v14 = 0;
                v15 = v13;
                do {
                    v16 = (void *)a1 + 32;
                    v17 = v14 + (uint32_t)v15;
                    EnterCriticalSection(v16) /* likely */;
                    v18 = (struct s_141653760_33 *)a1->f0x48_64;
                    v19 = v15 == 0;
                    if (v19) goto continue_b31;
                    v20 = v18->f0x18_64;
                    v21 = v20 + v15;
                    if (v21 >= v20) {
                        if (v21 > v18->f0x20_64) {
                            v22 = (v21 >> 2) + v21;
                            sub_1416510a0((void *)v18 + 16, (void *)v18 + 16, v22);
                        }
                    } else if (v21 < v18->f0x20_64 >> 1) {
                        v23 = v21;
                        sub_1416510a0((void *)v18 + 16, (void *)v18 + 16, v23);
                    }
                    v24 = (void *)(v18->f0x10_64 + v20);
                    v18->f0x18_64 = v21;
                    if (v19) goto continue_b31;
                    v25 = (uint64_t)local_238;
                    do {
                        if (v24 != NULL) {
                            *(uint8_t *)v24 = *(uint8_t *)v25;
                        }
                        v24 = v24 + 1;
                        v25 = v25 + 1;
                        v15 = v15 - 1;
                    } while (v15 != 0);
                continue_b31:
                    LeaveCriticalSection(v16) /* likely */;
                    v26 = (uint32_t)sub_1417452a0(v7, local_238, 512) /* likely */;
                    v14 = v17;
                    v15 = v26;
                } while (v26 != 0);
                r15 = local_248;
                local_244 = v17;
            }
            v27 = (void *)a1 + 32;
            EnterCriticalSection(v27) /* likely */;
            sub_14162c750(a1->f0x48_64);
            if (*(uint64_u *)(a1->f0x48_64 + 24) != 0) {
                sub_14164e590(a1, 3, &local_244, 1);
            }
            LeaveCriticalSection(v27) /* likely */;
            if ((uint8_t)sub_141745270(v7) == 0) {
                EnterCriticalSection(v2) /* likely */;
                a1->f0x108_8 = 1;
                LeaveCriticalSection(v2) /* likely */;
                sub_14164e590(a1, 0, 0, 0);
            }
            if ((uint8_t)r15 == 0) {
                sub_14135e360();
            }
            EnterCriticalSection(v2) /* likely */;
            v28 = a1->f0x108_8;
            LeaveCriticalSection(v2) /* likely */;
        } while (v28 == 0);
    }
    EnterCriticalSection(v2) /* likely */;
    v29 = a1->f0x108_8;
    LeaveCriticalSection(v2) /* likely */;
    v5 = v29 == 0;
L_b42:
    v30 = (void *)(local_240 & 0xfffffffffffffffc);
    v31 = v30 + 8;
    v32 = *(uint32_u *)v31;
    *(uint32_u *)v31 = v32 - 1;
    if (v32 == 1) {
        v33 = *(ptr_u *)&g_14251f348;
        VCALL(v33, 12)(v33, v30) /* likely */;
    }
    return v5;
}
