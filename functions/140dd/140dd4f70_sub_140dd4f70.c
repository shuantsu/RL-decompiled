/* sub_140dd4f70 @ 0x140dd4f70
 * 895 bytes, 56 blocks, 249 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd4ff5 HttpQueryInfoW (import)
 *   0x140dd5003 GetLastError (import)
 *   0x140dd5085 memcpy (import)
 *   0x140dd50d8 sub_140396550
 *   0x140dd511b sub_140324c10
 *   0x140dd5135 memcpy (import)
 *   0x140dd5168 sub_1402d7bd0
 *   0x140dd5182 sub_1402d7bd0
 *   0x140dd51a5 sub_140324c10
 *   0x140dd51d7 HttpQueryInfoW (import)
 *   0x140dd51e1 GetLastError (import)
 *   0x140dd51ee sub_140dd44d0
 *   0x140dd523a sub_140396550
 *   0x140dd524f sub_140324820
 *   0x140dd526e wcslen (import)
 *   0x140dd5291 sub_140324c10
 *   0x140dd52b0 memcpy (import)
 *   0x140dd52be sub_140324820
 *   0x140dd52d1 __security_check_cookie
 *   0x140dd52ea __report_rangecheckfailure noreturn
 * structure: 26 ifs, 0 switches, 0 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e44110 u"Having to resize default buffer for retrieving header %s. Na..."
 *   0x141e441d0 u"HttpQueryInfo failed trying to get Header Value for Name %s:..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i64@rax sub_140dd4f70(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140dd4f70_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140dd4f70_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd4f70_3) == 12, "");

struct s_140dd4f70_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd4f70_1) == 16, "");

struct s_140dd4f70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd4f70_0) == 16, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140dd4f70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd4f70_32) == 16, "");

struct s_140dd4f70_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd4f70_33) == 12, "");

// 0x140dd4f70 sub_140dd4f70 (895 bytes)
// likely: the result (heuristic)
struct s_140dd4f70_1 *sub_140dd4f70(struct s_140dd4f70_0 *a1, struct s_140dd4f70_1 *a2, uint32_t a3, struct s_140dd4f70_3 *a4)
{
    uint64_t v1, v2, v3, v10, v16, v17, v18, v20, v22, v23, v24, v26;
    uint32_t v4, v5, v6, v9, v11, v14, v15;
    bool v7;
    int32_t v8, v12, v13, v25, v27;
    struct s_140dd4f70_32 *v19;
    struct s_140dd4f70_33 *v21;
    uint32_t local_198;
    uint64_t local_190;
    uint8_t local_188[8];
    uint32_t local_180;
    uint32_t local_17c;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint16_t local_158;
    uint8_t local_d8[128];

    local_17c = a3;
    local_178 = (uint64_t)a1;
    local_170 = (uint64_t)a2;
    local_198 = 0;
    local_190 = 0;
    *(uint64_u *)local_188 = 0;
    local_158 = 0;
    if (a4->f0x8_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a4->f0x0_64;
    }
    if ((uint32_t)HttpQueryInfoW(a1->f0x8_64, a3, v1, &local_198, 0) /* likely */ != 0) {
        v2 = (uint64_t)&local_158;
        v3 = 0;
    } else {
        v4 = (uint32_t)GetLastError() /* likely */;
        if (v4 == 0x2f76) {
            a2->f0x0_64 = 0;
            a2->f0x8_64 = 0;
            return a2;
        }
        if (v4 != 122) {
            v2 = (uint64_t)&local_158;
            v3 = 0;
        } else {
            v5 = (local_198 >> 1) + 1;
            local_180 = v5;
            v6 = a4->f0x8_32;
            v7 = v6 == 0;
            v8 = v7 ? 0 : v6 - 1;
            if (v8 != 0) {
                v9 = v7 ? 1 : v6;
            } else {
                v9 = 0;
            }
            if (v5 > 128 || v9 > 128) {
                if (v7) {
                    v10 = (uint64_t)&g_141a682c0;
                } else {
                    v10 = a4->f0x0_64;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"Having to resize default buffer for retrieving header %s. Name length: %u. Value length: %u. %p", v10, v9, v5, local_178) /* likely */;
                v11 = local_180 >= v9 ? local_180 : v9;
                v12 = a4->f0x8_32;
                if ((v12 == 0 ? 0 : v12 - 1) < 1) {
                    v13 = 0;
                    v14 = *(uint32_u *)&local_188[4];
                    v2 = 0;
                } else if ((void *)&local_190 == a4) {
                    v13 = 0;
                    v14 = *(uint32_u *)&local_188[4];
                    v2 = 0;
                } else {
                    *(uint32_u *)local_188 = 0;
                    if (v12 < 1) {
                        v13 = 0;
                        v14 = *(uint32_u *)&local_188[4];
                        v2 = 0;
                    } else {
                        *(uint32_u *)&local_188[4] = v12;
                        v2 = sub_140324c10(0, (uint32_t)(v12 << 1), 8) /* likely */;
                        local_190 = v2;
                        memcpy(v2, a4->f0x0_64, (int64_t)(int32_t)a4->f0x8_32 << 1) /* likely */;
                        v15 = a4->f0x8_32;
                        *(uint32_u *)local_188 = v15;
                        v13 = v15;
                        v14 = v12;
                    }
                }
                if ((int32_t)v11 <= v13) {
                    if ((int32_t)v11 >= v13) {
                        local_198 = v11 << 1;
                        v3 = v2;
                        goto L_b34;
                    }
                    *(uint32_u *)local_188 = v11;
                    v16 = sub_1402d7bd0(v11, v14, 2);
                    if ((uint32_t)v16 == v14) {
                        local_198 = v11 << 1;
                        v3 = v2;
                        goto L_b34;
                    }
                } else {
                    *(uint32_u *)local_188 = v11;
                    if ((int32_t)v11 <= (int32_t)v14) {
                        local_198 = v11 << 1;
                        v3 = v2;
                        goto L_b34;
                    }
                    v16 = sub_1402d7bd0(v11, v14, 2);
                }
                *(uint32_u *)&local_188[4] = v16;
                if (v2 != 0 || (int32_t)v16 >= 1) {
                    v2 = sub_140324c10(v2, (uint32_t)(v16 << 1), 8) /* likely */;
                    local_190 = v2;
                    local_198 = v11 << 1;
                    v3 = v2;
                } else {
                    local_198 = v11 << 1;
                    v3 = v2;
                }
            } else {
                if (v7) {
                    v17 = (uint64_t)&g_141a682c0;
                } else {
                    v17 = a4->f0x0_64;
                }
                v18 = (int64_t)v8 << 1;
                memcpy(&local_158, v17, v18) /* likely */;
                if (v18 > 255) {
                    __report_rangecheckfailure(); /* does not return */
                }
                *(uint16_u *)(local_d8 + v18 - 128) = 0;
                v2 = (uint64_t)&local_158;
                v3 = 0;
            }
        L_b34:
            v19 = (struct s_140dd4f70_32 *)local_178;
            if ((uint32_t)HttpQueryInfoW(v19->f0x8_64, local_17c, v2, &local_198, 0) /* likely */ == 0) {
                v20 = GetLastError() /* likely */;
                v21 = (struct s_140dd4f70_33 *)sub_140dd44d0(&local_170, (uint32_t)v20);
                if (v21->f0x8_32 == 0) {
                    v22 = (uint64_t)&g_141a682c0;
                    v23 = (uint64_t)&g_141a682c0;
                } else {
                    v22 = v21->f0x0_64;
                    v23 = (uint64_t)&g_141a682c0;
                }
                if (a4->f0x8_32 != 0) {
                    v23 = a4->f0x0_64;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"HttpQueryInfo failed trying to get Header Value for Name %s: %s. %p", v23, v22, v19) /* likely */;
                local_168 = 0;
                v24 = local_170;
                if (v24 != 0) {
                    sub_140324820(v24) /* likely */;
                }
                a2->f0x0_64 = 0;
                a2->f0x8_64 = 0;
                goto L_b51;
            }
            if (v2 == 0) {
                v25 = 0;
                goto L_b47;
            }
        }
    }
    if (*(uint16_u *)v2 == 0) {
        v25 = 0;
    } else {
        v25 = (uint32_t)(wcslen(v2) /* likely */ + 1);
    }
L_b47:
    a2->f0x0_64 = 0;
    a2->f0x8_32 = v25;
    a2->f0xc_32 = v25;
    if (v25 < 1) {
        v26 = 0;
    } else {
        v26 = sub_140324c10(0, (uint32_t)(v25 << 1), 8) /* likely */;
        a2->f0x0_64 = v26;
    }
    v27 = a2->f0x8_32;
    if (v27 != 0) {
        memcpy(v26, v2, (int64_t)v27 << 1) /* likely */;
    }
L_b51:
    if (v3 == 0) {
        return a2;
    }
    sub_140324820(v3) /* likely */;
    return a2;
}
