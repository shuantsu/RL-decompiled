/* sub_140c3a990 @ 0x140c3a990
 * 1061 bytes, 47 blocks, 274 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c3a9ed sub_140324c10
 *   0x140c3aa13 sub_1402d4220
 *   0x140c3aa33 sub_140c1b230
 *   0x140c3aa48 sub_140324820
 *   0x140c3aa5a sub_140324820
 *   0x140c3aaaa sub_1402d7bd0
 *   0x140c3aac7 sub_140324c10
 *   0x140c3ab15 sub_1402d7bd0
 *   0x140c3ab32 sub_140324c10
 *   0x140c3ab5e memcpy (import)
 *   0x140c3ab84 sub_140396550
 *   0x140c3ab92 sub_14039f4d0
 *   0x140c3abcb sub_140398300
 *   0x140c3abf5 sub_14039f4d0
 *   0x140c3ac32 sub_140398300
 *   0x140c3ac88 lstrlenW (import)
 *   0x140c3acac sub_14038f5c0
 *   0x140c3acbf memset (import)
 *   0x140c3ace7 WideCharToMultiByte (import)
 *   0x140c3ad07 (indirect)
 *   0x140c3ad24 sub_14038f780
 *   0x140c3ad56 sub_140396550
 *   0x140c3ad69 sub_140324820
 *   0x140c3ad82 sub_140324820
 *   0x140c3ad8f __security_check_cookie
 * structure: 20 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x141d7bbd0 u"FHttpDownload request (%s) started"
 *   0x141d7bc20 u"GET %s HTTP/1.1\r\nHost: %s\r\nUser-Agent: UE3-%s\r\nContent-Type:..."
 *   0x141d7bd10 u"POST %s HTTP/1.1\r\nHost: %s\r\nUser-Agent: UE3-%s\r\nContent-Type..."
 *   0x141d7be00 u"FHttpDownload::SendHttpRequest() failed"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140c3a990(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c11ff0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140c3a990_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[72];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[92];
    uint64_t f0xe8_64;
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[4];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[12];
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3a990_0) == 268, "");

struct s_140c3a990_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3a990_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140c3a990_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3a990_33) == 112, "");

// 0x140c3a990 sub_140c3a990 (1061 bytes)
// likely: that there is no result (heuristic)
void sub_140c3a990(struct s_140c3a990_0 *a1)
{
    void *v1, *v3, *v9, *v27, *v35;
    struct s_140c3a990_32 *v2;
    uint64_t v4, v10, v16, v17, v19, v20, v21, v24, v25, v28, v29, v31, v32, v34, v37;
    uint32_t v5, v11, v18, v22, v23, v26, v30, v33, v36;
    int32_t v6, v7, v8, v12, v14, v15;
    bool v13;
    uint64_t local_108;
    uint8_t local_100[8];
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint32_t local_d8;
    uint8_t local_d4[12];
    uint32_t local_c8;
    uint8_t local_c4[132];
    uint64_t local_40;

    local_e8 = 0;
    *(uint32_u *)local_e0 = 2;
    *(uint32_u *)&local_e0[4] = 2;
    v1 = (void *)sub_140324c10(0, 4, 8) /* likely */;
    local_e8 = (uint64_t)v1;
    *(uint32_u *)v1 = 47;
    v2 = (struct s_140c3a990_32 *)sub_1402d4220(&local_e8, &local_f8, (void *)a1 + 152);
    if (v2->f0x8_32 == 0) {
        v3 = (void *)&g_141a682c0;
    } else {
        v3 = (void *)v2->f0x0_64;
    }
    sub_140c1b230(&local_108, v3);
    *(uint64_u *)local_f0 = 0;
    v4 = local_f8;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        local_f8 = 0;
    }
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    local_e8 = 0;
    *(uint64_u *)local_e0 = 0;
    v5 = a1->f0xf0_32;
    if ((v5 == 0 ? 0 : v5 - 1) != 0) {
        v6 = *(uint32_u *)local_100;
        v7 = -(int32_t)(v6 != 0) + (v6 + 2);
        *(uint32_u *)local_100 = v7;
        v8 = *(uint32_u *)&local_100[4];
        if (v7 <= v8) {
            v9 = (void *)local_108;
        } else {
            v10 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v8, 2);
            *(uint32_u *)&local_100[4] = v10;
            v9 = (void *)local_108;
            if (v9 != NULL || (int32_t)v10 >= 1) {
                v9 = (void *)sub_140324c10(v9, (uint32_t)(v10 << 1), 8) /* likely */;
                local_108 = (uint64_t)v9;
            }
        }
        *(uint32_u *)(v9 + ((int64_t)(v6 == 0 ? v6 : v6 - 1) << 1)) = 63;
        v11 = a1->f0xf0_32;
        if (v11 != 0) {
            v12 = *(uint32_u *)local_100;
            v13 = v12 == 0;
            v14 = v12 + (v13 ? v11 : v11 - 1);
            *(uint32_u *)local_100 = v14;
            v15 = *(uint32_u *)&local_100[4];
            if (v14 <= v15) {
                v16 = local_108;
            } else {
                v17 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v15, 2);
                *(uint32_u *)&local_100[4] = v17;
                v16 = local_108;
                if (v16 != 0 || (int32_t)v17 >= 1) {
                    v16 = sub_140324c10(v16, (uint32_t)(v17 << 1), 8) /* likely */;
                    local_108 = v16;
                }
            }
            memcpy(v16 + ((int64_t)(v13 ? v12 : v12 - 1) << 1), a1->f0xe8_64, (int64_t)(int32_t)a1->f0xf0_32 << 1) /* likely */;
        }
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 214, u"FHttpDownload request (%s) started", *(uint32_u *)local_100 != 0 ? local_108 : (uint64_t)&g_141a682c0) /* likely */;
    if (a1->f0xf8_32 != 0) {
        v18 = a1->f0x108_32;
        v19 = sub_14039f4d0();
        if (a1->f0x88_32 == 0) {
            v20 = (uint64_t)&g_141a682c0;
        } else {
            v20 = a1->f0x80_64;
        }
        sub_140398300(&local_f8, u"POST %s HTTP/1.1\r\nHost: %s\r\nUser-Agent: UE3-%s\r\nContent-Type: text/plain\r\nContent-Length: %d\r\nConnection: close\r\n\r\n", *(uint32_u *)local_100 != 0 ? local_108 : (uint64_t)&g_141a682c0, v20, v19, v18) /* likely */;
        v21 = local_f8;
        local_e8 = v21;
        v22 = *(uint32_u *)local_f0;
        *(uint32_u *)local_e0 = v22;
        *(uint32_u *)&local_e0[4] = *(uint32_u *)&local_f0[4];
        v23 = v22;
    } else {
        v24 = sub_14039f4d0();
        if (a1->f0x88_32 == 0) {
            v25 = (uint64_t)&g_141a682c0;
        } else {
            v25 = a1->f0x80_64;
        }
        sub_140398300(&local_f8, u"GET %s HTTP/1.1\r\nHost: %s\r\nUser-Agent: UE3-%s\r\nContent-Type: application/x-www-form-urlencoded\r\nConnection: close\r\n\r\n", *(uint32_u *)local_100 != 0 ? local_108 : (uint64_t)&g_141a682c0, v25, v24) /* likely */;
        v21 = local_f8;
        local_e8 = v21;
        v26 = *(uint32_u *)local_f0;
        *(uint32_u *)local_e0 = v26;
        *(uint32_u *)&local_e0[4] = *(uint32_u *)&local_f0[4];
        v23 = v26;
    }
    v27 = (void *)a1->f0x30_64;
    v28 = *(uint64_u *)(*(uint64_u *)v27 + 104);
    local_f8 = v28;
    local_c8 = 0;
    if (v23 == 0) {
        v29 = (uint64_t)&g_141a682c0;
        v30 = 0;
    } else {
        v30 = v23 - 1;
        if (v21 == 0) {
            local_40 = 0;
            v31 = 0;
            goto L_b36;
        }
        v29 = v21;
    }
    v32 = lstrlenW(v29) /* likely */;
    local_d8 = v32;
    v33 = (v32 << 1) + 2;
    if (v33 < 129) {
        v31 = (uint64_t)local_c4;
    } else {
        v31 = sub_14038f5c0(v33) /* likely */;
    }
    memset(v31, 0, v33) /* likely */;
    WideCharToMultiByte(local_c8, 0, v29, local_d8, v31, v33, 0, 0) /* likely */;
    local_40 = v31;
    v28 = local_f8;
L_b36:
    v34 = ((fn_t)v28)(v27, v31, v30, local_d4) /* likely */;
    v35 = (void *)local_40;
    if (v35 != NULL) {
        *(uint8_t *)v35 = 0;
        if (local_40 != (uint64_t)local_c4) {
            sub_14038f780();
        }
    }
    if ((uint32_t)v34 == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 214, u"FHttpDownload::SendHttpRequest() failed") /* likely */;
        v36 = 0;
    } else {
        v36 = a1->f0xf8_32 != 0 ? (uint32_t)8 : 5;
    }
    a1->f0x2c_32 = v36;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
    }
    *(uint64_u *)local_100 = 0;
    v37 = local_108;
    if (v37 != 0) {
        sub_140324820(v37) /* likely */;
    }
    return;
}
