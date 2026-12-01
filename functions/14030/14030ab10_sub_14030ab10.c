/* sub_14030ab10 @ 0x14030ab10
 * 570 bytes, 26 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030ab4b wcslen (import)
 *   0x14030ab74 sub_140324c10
 *   0x14030ab92 memcpy (import)
 *   0x14030aba2 sub_140393f30
 *   0x14030abc3 (indirect)
 *   0x14030abd5 sub_140324820
 *   0x14030abee sub_140324820
 *   0x14030abf7 DeleteFileW (import)
 *   0x14030ac05 GetLastError (import)
 *   0x14030ac2a sub_140396550
 *   0x14030ac34 Sleep (import)
 *   0x14030ac3d DeleteFileW (import)
 *   0x14030ac47 GetLastError (import)
 *   0x14030ac67 sub_140396550
 *   0x14030ac86 sub_140396550
 *   0x14030ac91 MoveFileW (import)
 *   0x14030ac9f GetLastError (import)
 *   0x14030acc4 sub_140396550
 *   0x14030acce Sleep (import)
 *   0x14030acda MoveFileW (import)
 *   0x14030ace4 GetLastError (import)
 *   0x14030ad09 sub_140396550
 *   0x14030ad25 sub_140396550
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b508b0 u"DeleteFile was unable to delete '%s', retrying... (GetLastE-..."
 *   0x141b50950 u"Error deleting file '%s' (GetLastError: %d)"
 *   0x141b509b0 u"DeleteFile recovered during retry!"
 *   0x141b50a00 u"MoveFileExW was unable to move '%s' to '%s', retrying... (Ge..."
 *   0x141b50aa0 u"Error moving file '%s' to '%s' (GetLastError: %d)"
 *   0x141b50b10 u"MoveFileExW recovered during retry!"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i32@rax sub_14030ab10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14030ab10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030ab10_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x14030ab10 sub_14030ab10 (570 bytes)
// likely: the result; parameter a3, a4 (heuristic)
int32_t sub_14030ab10(void *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v5, v6, v7;
    struct s_14030ab10_32 *v4;
    uint32_t v8, v9, v10, v11;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint64_t local_10;

    v1 = *(uint64_u *)(*(uint64_u *)a1 + 88);
    if (a2 == NULL || *(uint16_u *)a2 == 0) {
        v2 = 0;
    } else {
        v2 = (uint32_t)wcslen(a2, a2, a3, a4) /* likely */ + 1;
    }
    local_28 = 0;
    *(uint32_u *)local_20 = v2;
    *(uint32_u *)&local_20[4] = v2;
    if ((int32_t)v2 < 1) {
        v3 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        local_28 = v3;
        v2 = *(uint32_u *)local_20;
    }
    if ((uint32_t)v2 != 0) {
        memcpy(v3, a2, (int64_t)(int32_t)v2 << 1) /* likely */;
    }
    v4 = (struct s_14030ab10_32 *)sub_140393f30(&local_28, &local_18);
    if (v4->f0x8_32 == 0) {
        v5 = (uint64_t)&g_141a682c0;
    } else {
        v5 = v4->f0x0_64;
    }
    ((fn_t)v1)(a1, v5, 1) /* likely */;
    local_10 = 0;
    v6 = local_18;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        local_18 = 0;
    }
    *(uint64_u *)local_20 = 0;
    v7 = local_28;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    if ((uint32_t)DeleteFileW(a2) /* likely */ == 0) {
        v8 = (uint32_t)GetLastError() /* likely */;
        if (v8 != 2) {
            sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"DeleteFile was unable to delete '%s', retrying... (GetLastE-r-r-o-r: %d)", a2, v8) /* likely */;
            Sleep(500) /* likely */;
            if ((uint32_t)DeleteFileW(a2) /* likely */ == 0) {
                v9 = (uint32_t)GetLastError() /* likely */;
                sub_140396550(*(uint64_u *)&g_1423b8e70, 789, u"Error deleting file '%s' (GetLastError: %d)", a2, v9) /* likely */;
                return 0;
            }
            sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"DeleteFile recovered during retry!") /* likely */;
        }
    }
    if ((uint32_t)MoveFileW(a3, a2) /* likely */ == 0) {
        v10 = (uint32_t)GetLastError() /* likely */;
        sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"MoveFileExW was unable to move '%s' to '%s', retrying... (GetLastE-r-r-o-r: %d)", a3, a2, v10) /* likely */;
        Sleep(500) /* likely */;
        if ((uint32_t)MoveFileW(a3, a2) /* likely */ == 0) {
            v11 = (uint32_t)GetLastError() /* likely */;
            sub_140396550(*(uint64_u *)&g_1423b8e70, 789, u"Error moving file '%s' to '%s' (GetLastError: %d)", a3, a2, v11) /* likely */;
            return 0;
        }
        sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"MoveFileExW recovered during retry!") /* likely */;
    }
    return 1;
}
