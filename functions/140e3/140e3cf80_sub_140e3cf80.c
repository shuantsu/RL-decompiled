/* sub_140e3cf80 @ 0x140e3cf80
 * 780 bytes, 42 blocks, 228 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f6a70, unwind sub_1419f6aa0
 * calls:
 *   0x140e3cfb2 (indirect)
 *   0x140e3cfd1 (indirect)
 *   0x140e3cff7 wcsstr (import)
 *   0x140e3d042 sub_140324820
 *   0x140e3d085 sub_1403963c0
 *   0x140e3d0af (indirect)
 *   0x140e3d105 sub_140324c10
 *   0x140e3d11e sub_140324e20
 *   0x140e3d151 sub_140324c10
 *   0x140e3d1b2 sub_140324820
 *   0x140e3d1cc sub_140324820
 *   0x140e3d1e4 sub_140324820
 *   0x140e3d208 sub_1403963c0
 *   0x140e3d216 sub_140324820
 *   0x140e3d245 sub_140398300
 *   0x140e3d257 sub_140e70a10
 *   0x140e3d26e sub_140324820
 * structure: 21 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141e53928 u"artifact/upload"
 *   0x141e53948 u"::NotifyHostOfCrashDump"
 *   0x141e53978 u"::UploadCrashReport"
 *   0x141e539a0 u"%s complete. Success=%d Response=%d"
 *   0x141e53a08 u"%s server response body: %s"
 *   0x141e53a40 u"HOST_NOTIFY_COMPLETE"
 *   0x141e53a70 u"UPLOAD_COMPLETE"
 *   0x141e53a90 u"%s success=%d response=%d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: void sub_140e3cf80(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e3cf80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3cf80_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e3cf80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3cf80_33) == 12, "");

struct s_140e3cf80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3cf80_34) == 28, "");

// 0x140e3cf80 sub_140e3cf80 (780 bytes)
// likely: that there is no result (heuristic)
void sub_140e3cf80(uint64_t a1, void *a2, void *a3, uint32_t a4)
{
    bool v1, v11, v13, v19;
    uint64_t v2, v6, v7, v8, v10, v12, v15, v20, v24, v27, v29, v30, v31;
    uint32_t v3, v4, v9, v16, v18, v25, v26, v28;
    struct s_140e3cf80_32 *v5;
    struct s_140e3cf80_34 *v14;
    struct s_140e3cf80_33 *v17;
    int32_t v21, v22, v23;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = 0;
    v1 = a3 == NULL;
    if (v1) {
        v2 = 0;
    } else {
        v2 = VCALL(a3, 85)(a3) /* likely */;
    }
    if (a2 == NULL) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = (struct s_140e3cf80_32 *)VCALL(a2, 83)(a2, &local_58) /* likely */;
        shadow_3 = 1;
        if (v5->f0x8_32 == 0) {
            v6 = (uint64_t)&g_141a682c0;
        } else {
            v6 = v5->f0x0_64;
        }
        v7 = wcsstr(v6, u"artifact/upload") /* likely */;
        if (v7 == 0) {
            v3 = 1;
            v4 = 0;
        } else {
            if (v5->f0x8_32 == 0) {
                v8 = (uint64_t)&g_141a682c0;
            } else {
                v8 = v5->f0x0_64;
            }
            if ((uint32_t)((v7 - v8) >> 1) == -1) {
                v3 = 1;
                v4 = 0;
            } else {
                v3 = 1;
                v4 = 1;
            }
        }
    }
    if (((uint8_t)v3 & 1) != 0) {
        v9 = v3 & 0xfffffffe;
        shadow_3 = v9;
        local_50 = 0;
        v10 = local_58;
        if (v10 == 0) {
            v3 = v9;
        } else {
            sub_140324820(v10) /* likely */;
            v3 = v9;
        }
    }
    v11 = v4 != 0;
    v12 = v11 ? (uint64_t)u"::NotifyHostOfCrashDump" : (uint64_t)u"::UploadCrashReport";
    shadow_2 = v12;
    v13 = a4 != 0;
    shadow_1 = v13;
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"%s complete. Success=%d Response=%d", v12, v13, (uint32_t)v2) /* likely */;
    if (a4 == 0 || (uint32_t)v2 != 200) {
        if (v1) {
            local_78 = 0;
            local_70 = 14;
            local_6c = 14;
            v14 = (struct s_140e3cf80_34 *)sub_140324c10(0, 28, 8) /* likely */;
            local_78 = (uint64_t)v14;
            *(uint64_u *)v14 = 0x20006f006e003c;
            *(uint64_u *)((void *)v14 + 8) = 0x70007300650072;
            v14->f0x10_64 = 0x650073006e006f;
            v14->f0x18_32 = 62;
            v15 = (uint64_t)&local_78;
            v16 = v3 | 8;
        } else {
            v17 = (struct s_140e3cf80_33 *)VCALL(a3, 86)(a3, &local_58) /* likely */;
            shadow_3 = v3 | 2;
            v18 = v17->f0x8_32;
            v19 = v18 == 0;
            if (v19) {
                v20 = (uint64_t)&g_141a682c0;
            } else {
                v20 = v17->f0x0_64;
            }
            v21 = v19 ? 0 : v18 - 1;
            v22 = v21 > 256 ? 256 : v21;
            v23 = v22 == 0 ? 0 : v22 + 1;
            local_68 = 0;
            *(uint32_u *)local_60 = v23;
            *(uint32_u *)&local_60[4] = v23;
            if (v23 < 1) {
                v14 = NULL;
            } else {
                v14 = (struct s_140e3cf80_34 *)sub_140324c10(0, (uint32_t)(v23 << 1), 8) /* likely */;
                local_68 = (uint64_t)v14;
            }
            if (v23 != 0) {
                sub_140324e20(v14, v20, (uint32_t)v23) /* likely */;
            }
            v15 = (uint64_t)&local_68;
            v16 = v3 | 0x26;
        }
        local_48 = (uint64_t)v14;
        *(uint64_u *)v15 = 0;
        v24 = v15 + 8;
        v25 = *(uint32_u *)v24;
        local_40 = v25;
        local_3c = *(uint32_u *)(v15 + 12);
        *(uint64_u *)v24 = 0;
        if (((uint8_t)v16 & 8) != 0) {
            v26 = v16 & 0xfffffff7;
            shadow_3 = v26;
            v27 = local_78;
            if (v27 == 0) {
                v16 = v26;
            } else {
                sub_140324820(v27) /* likely */;
                v16 = v26;
            }
        }
        if (((uint8_t)v16 & 4) != 0) {
            v28 = v16 & 0xfffffffb;
            shadow_3 = v28;
            v29 = local_68;
            if (v29 == 0) {
                v16 = v28;
            } else {
                sub_140324820(v29) /* likely */;
                v16 = v28;
            }
        }
        if (((uint8_t)v16 & 2) != 0) {
            local_50 = 0;
            v30 = local_58;
            if (v30 != 0) {
                sub_140324820(v30) /* likely */;
                local_58 = 0;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"%s server response body: %s", shadow_2, v25 != 0 ? (uint64_t)v14 : (uint64_t)&g_141a682c0) /* likely */;
        if (v14 != NULL) {
            sub_140324820(v14) /* likely */;
        }
    }
    sub_140398300(&local_68, u"%s success=%d response=%d", v11 ? (uint64_t)u"HOST_NOTIFY_COMPLETE" : (uint64_t)u"UPLOAD_COMPLETE", shadow_1, (uint32_t)v2) /* likely */;
    sub_140e70a10(*(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_60 = 0;
    v31 = local_68;
    if (v31 != 0) {
        sub_140324820(v31) /* likely */;
    }
    return;
}
