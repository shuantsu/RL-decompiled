/* sub_140dd44d0 @ 0x140dd44d0
 * 1061 bytes, 45 blocks, 273 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f5d30
 * calls:
 *   0x140dd451a sub_140398300
 *   0x140dd4528 GetProcessHeap (import)
 *   0x140dd455d sub_1402d7bd0
 *   0x140dd457a sub_140324c10
 *   0x140dd45f5 GetModuleHandleW (import)
 *   0x140dd4622 FormatMessageW (import)
 *   0x140dd4630 GetLastError (import)
 *   0x140dd4645 sub_140398300
 *   0x140dd4681 sub_1402d7bd0
 *   0x140dd469e sub_140324c10
 *   0x140dd46c0 memcpy (import)
 *   0x140dd46ee sub_140398300
 *   0x140dd472a sub_1402d7bd0
 *   0x140dd4747 sub_140324c10
 *   0x140dd4769 memcpy (import)
 *   0x140dd477e sub_140324820
 *   0x140dd47a1 InternetGetLastResponseInfoW (import)
 *   0x140dd47d2 sub_140324c10
 *   0x140dd47ef InternetGetLastResponseInfoW (import)
 *   0x140dd47fd GetLastError (import)
 *   0x140dd4812 sub_140398300
 *   0x140dd484e sub_1402d7bd0
 *   0x140dd486b sub_140324c10
 *   0x140dd488d memcpy (import)
 *   0x140dd48a2 sub_140324820
 *   0x140dd48b5 sub_140324820
 *   0x140dd48c5 sub_140324820
 *   0x140dd48d8 __security_check_cookie
 * structure: 21 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 8 loads from read-only memory folded
 * strings:
 *   0x141e45678 u"ErrorCode: %d. "
 *   0x141e45718 u"wininet.dll"
 *   0x141e45730 u"Call to FormatMessage() failed: %08X. "
 *   0x141e45780 u"Desc: %s. "
 *   0x141e457a0 u"Call to InternetGetLastResponseInfo() failed: %08X. "
 * interface:
 *   signature: i64@rax sub_140dd44d0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_140dd44d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd44d0_0) == 16, "");

// 0x140dd44d0 sub_140dd44d0 (1061 bytes)
// likely: the result (heuristic)
struct s_140dd44d0_0 *sub_140dd44d0(struct s_140dd44d0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v9, v10, v11, v13, v14, v21, v22, v23, v30, v31, v35, v36, v37;
    uint32_t v3, v15, v24;
    int32_t v4, v6, v7, v8, v12, v16, v18, v19, v20, v25, v27, v28, v29, v32, v33, v34;
    bool v5, v17, v26;
    uint32_t local_868;
    uint64_t local_860;
    uint8_t local_858[8];
    uint32_t local_850;
    uint8_t local_84c[4];
    uint64_t local_848;
    uint32_t local_840;
    uint32_t local_83c;
    uint64_t local_838;
    uint8_t local_828[2048];

    local_838 = (uint64_t)a1;
    local_868 = 1;
    v1 = a2;
    sub_140398300(a1, u"ErrorCode: %d. ", v1) /* likely */;
    local_868 = 3;
    if (GetProcessHeap() /* likely */ != 0) {
        v2 = GetModuleHandleW(u"wininet.dll") /* likely */;
        if ((uint32_t)FormatMessageW(6144, v2, v1, 0, local_828, 1024, 0) /* likely */ != 0) {
            sub_140398300(&local_860, u"Desc: %s. ", local_828) /* likely */;
            local_868 = 11;
            v3 = *(uint32_u *)local_858;
            if (v3 != 0) {
                v4 = a1->f0x8_32;
                v5 = v4 == 0;
                v6 = v4 + (v5 ? v3 : v3 - 1);
                a1->f0x8_32 = v6;
                v7 = a1->f0xc_32;
                if (v6 <= v7) {
                    v8 = v3;
                } else {
                    v9 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v7, 2);
                    a1->f0xc_32 = v9;
                    v10 = a1->f0x0_64;
                    if (v10 != 0 || (int32_t)v9 >= 1) {
                        a1->f0x0_64 = sub_140324c10(v10, (uint32_t)(v9 << 1), 8) /* likely */;
                    }
                    v8 = *(uint32_u *)local_858;
                }
                memcpy(a1->f0x0_64 + ((int64_t)(v5 ? v4 : v4 - 1) << 1), local_860, (int64_t)v8 << 1) /* likely */;
            }
            *(uint64_u *)local_858 = 0;
            v11 = local_860;
            if (v11 != 0) {
                sub_140324820(v11) /* likely */;
            }
            if (a2 != 0x2ee3) {
                return a1;
            }
            local_850 = 0;
            InternetGetLastResponseInfoW(local_84c, 0, &local_850) /* likely */;
            v12 = local_850 + 1;
            local_850 = v12;
            local_848 = 0;
            local_840 = v12;
            local_83c = v12;
            if (v12 < 1) {
                v13 = 0;
                v14 = 0;
            } else {
                v13 = sub_140324c10(0, (uint32_t)(v12 << 1), 8) /* likely */;
                local_848 = v13;
                v14 = v13;
            }
            if ((uint32_t)InternetGetLastResponseInfoW(local_84c, v13, &local_850) /* likely */ != 0) {
                if (v14 == 0) {
                    return a1;
                }
                sub_140324820(v14) /* likely */;
                return a1;
            }
            sub_140398300(&local_860, u"Call to InternetGetLastResponseInfo() failed: %08X. ", (uint32_t)GetLastError() /* likely */) /* likely */;
            local_868 = 27;
            v15 = *(uint32_u *)local_858;
            if (v15 != 0) {
                v16 = a1->f0x8_32;
                v17 = v16 == 0;
                v18 = v16 + (v17 ? v15 : v15 - 1);
                a1->f0x8_32 = v18;
                v19 = a1->f0xc_32;
                if (v18 <= v19) {
                    v20 = v15;
                } else {
                    v21 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v19, 2);
                    a1->f0xc_32 = v21;
                    v22 = a1->f0x0_64;
                    if (v22 != 0 || (int32_t)v21 >= 1) {
                        a1->f0x0_64 = sub_140324c10(v22, (uint32_t)(v21 << 1), 8) /* likely */;
                    }
                    v20 = *(uint32_u *)local_858;
                }
                memcpy(a1->f0x0_64 + ((int64_t)(v17 ? v16 : v16 - 1) << 1), local_860, (int64_t)v20 << 1) /* likely */;
            }
            *(uint64_u *)local_858 = 0;
            v23 = local_860;
            if (v23 != 0) {
                sub_140324820(v23) /* likely */;
            }
            local_868 = 0;
            if (v13 == 0) {
                return a1;
            }
        } else {
            sub_140398300(&local_860, u"Call to FormatMessage() failed: %08X. ", (uint32_t)GetLastError() /* likely */) /* likely */;
            local_868 = 7;
            v24 = *(uint32_u *)local_858;
            if (v24 != 0) {
                v25 = a1->f0x8_32;
                v26 = v25 == 0;
                v27 = v25 + (v26 ? v24 : v24 - 1);
                a1->f0x8_32 = v27;
                v28 = a1->f0xc_32;
                if (v27 <= v28) {
                    v29 = v24;
                } else {
                    v30 = sub_1402d7bd0((uint32_t)v27, (uint32_t)v28, 2);
                    a1->f0xc_32 = v30;
                    v31 = a1->f0x0_64;
                    if (v31 != 0 || (int32_t)v30 >= 1) {
                        a1->f0x0_64 = sub_140324c10(v31, (uint32_t)(v30 << 1), 8) /* likely */;
                    }
                    v29 = *(uint32_u *)local_858;
                }
                memcpy(a1->f0x0_64 + ((int64_t)(v26 ? v25 : v25 - 1) << 1), local_860, (int64_t)v29 << 1) /* likely */;
            }
            *(uint64_u *)local_858 = 0;
            v13 = local_860;
            if (v13 == 0) {
                return a1;
            }
        }
        sub_140324820(v13) /* likely */;
        return a1;
    }
    v32 = a1->f0x8_32;
    v33 = -(int32_t)(v32 != 0) + (v32 + 60);
    a1->f0x8_32 = v33;
    v34 = a1->f0xc_32;
    if (v33 > v34) {
        v35 = sub_1402d7bd0((uint32_t)v33, (uint32_t)v34, 2);
        a1->f0xc_32 = v35;
        v36 = a1->f0x0_64;
        if (v36 != 0 || (int32_t)v35 >= 1) {
            a1->f0x0_64 = sub_140324c10(v36, (uint32_t)(v35 << 1), 8) /* likely */;
        }
    }
    v37 = a1->f0x0_64 + ((int64_t)(v32 == 0 ? v32 : v32 - 1) << 1);
    *(uint64_u *)v37 = 0x6c006c00610043;
    *(uint64_u *)((void *)v37 + 8) = 0x20006f00740020;
    *(uint64_u *)(v37 + 16) = 0x50007400650047;
    *(uint64_u *)((void *)(v37 + 16) + 8) = 0x650063006f0072;
    *(uint64_u *)(v37 + 32) = 0x65004800730073;
    *(uint64_u *)((void *)(v37 + 32) + 8) = 0x29002800700061;
    *(uint64_u *)(v37 + 48) = 0x69006100660020;
    *(uint64_u *)((void *)(v37 + 48) + 8) = 0x2c00640065006c;
    *(uint64_u *)(v37 + 64) = 0x6e006100630020;
    *(uint64_u *)((void *)(v37 + 64) + 8) = 0x200074006f006e;
    *(uint64_u *)(v37 + 80) = 0x6e006100720074;
    *(uint64_u *)((void *)(v37 + 80) + 8) = 0x740061006c0073;
    *(uint64_u *)(v37 + 96) = 0x72006500200065;
    *(uint64_u *)((void *)(v37 + 96) + 8) = 0x2e0072006f0072;
    *(uint64_u *)(v37 + 112) = 0x20002e002e;
    return a1;
}
