/* sub_140310950 @ 0x140310950
 * 532 bytes, 32 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14031098a wcslen (import)
 *   0x1403109b2 sub_140324c10
 *   0x1403109d0 memcpy (import)
 *   0x1403109e0 sub_140393f30
 *   0x140310a01 (indirect)
 *   0x140310a13 sub_140324820
 *   0x140310a2c sub_140324820
 *   0x140310a41 (indirect)
 *   0x140310a51 SetFileAttributesW (import)
 *   0x140310aac CreateFileW (import)
 *   0x140310ac4 GetLastError (import)
 *   0x140310ade sub_1403963c0
 *   0x140310b0d SetFilePointerEx (import)
 *   0x140310b1d GetLastError (import)
 *   0x140310b37 sub_1403963c0
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b50640 u"Failed to create file: %s, GetLastError %u"
 *   0x141b50760 u"Failed to seek: %s, GetLastError %u"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: i64@rax sub_140310950(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140310950_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140310950_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140310950 sub_140310950 (532 bytes)
// likely: the result (heuristic)
uint64_t sub_140310950(void *a1, void *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2, v3, v5, v6, v7, v10, v11, v12;
    struct s_140310950_32 *v4;
    bool v8;
    uint32_t v9;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(uint64_u *)(*(uint64_u *)a1 + 88);
    if (a2 == NULL || *(uint16_u *)a2 == 0) {
        v2 = 0;
    } else {
        v2 = (uint32_t)wcslen(a2) /* likely */ + 1;
    }
    local_38 = 0;
    *(uint32_u *)local_30 = v2;
    *(uint32_u *)&local_30[4] = v2;
    if ((int32_t)v2 < 1) {
        v3 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        local_38 = v3;
        v2 = *(uint32_u *)local_30;
    }
    if ((uint32_t)v2 != 0) {
        memcpy(v3, a2, (int64_t)(int32_t)v2 << 1) /* likely */;
    }
    v4 = (struct s_140310950_32 *)sub_140393f30(&local_38, &local_28);
    if (v4->f0x8_32 == 0) {
        v5 = (uint64_t)&g_141a682c0;
    } else {
        v5 = v4->f0x0_64;
    }
    ((fn_t)v1)(a1, v5, 1) /* likely */;
    local_20 = 0;
    v6 = local_28;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        local_28 = 0;
    }
    *(uint64_u *)local_30 = 0;
    v7 = local_38;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    if (((uint8_t)a3 & 4) != 0) {
        if ((int64_t)VCALL(a1, 24)(a1, a2) /* likely */ >= 0) {
            SetFileAttributesW(a2, 0) /* likely */;
        }
    }
    v8 = (a3 & 8) == 0;
    if (v8) {
        v9 = (int32_t)-(int32_t)(((uint8_t)a3 & 2) != 0) + 2;
    } else {
        v9 = 4;
    }
    v10 = CreateFileW(a2, (a3 >> 4) & 1 ? (uint32_t)0xc0000000 : 0x40000000, ((a3 >> 4) & 1) | ((a3 >> 7) & 2), 0, v9, 128, 0) /* likely */;
    *(uint64_u *)a4 = 0;
    if (v10 != -1) {
        if (v8) {
            return v10;
        }
        shadow_0 = 0;
        if ((uint32_t)SetFilePointerEx(v10, 0, &shadow_0, 2) /* likely */ == 0 && ((uint8_t)a3 & 1) != 0) {
            v11 = GetLastError() /* likely */;
            sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Failed to seek: %s, GetLastError %u", a2, (uint32_t)v11) /* likely */;
        }
        *(uint64_u *)a4 = shadow_0;
    } else {
        if (((uint8_t)a3 & 1) != 0) {
            v12 = GetLastError() /* likely */;
            sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Failed to create file: %s, GetLastError %u", a2, (uint32_t)v12) /* likely */;
        }
        v10 = 0xffffffffffffffff;
    }
    return v10;
}
