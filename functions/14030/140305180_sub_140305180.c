/* sub_140305180 @ 0x140305180
 * 405 bytes, 24 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403051b1 sub_1403939e0
 *   0x1403051d6 (indirect)
 *   0x1403051fa (indirect)
 *   0x140305213 SetFileAttributesW (import)
 *   0x14030521c DeleteFileW (import)
 *   0x140305224 GetLastError (import)
 *   0x14030524f sub_14039caf0
 *   0x14030525e sub_1403a4e40
 *   0x140305270 sub_14039caf0
 *   0x140305282 sub_140397a90
 *   0x14030528b GetLastError (import)
 *   0x1403052ab sub_140396550
 *   0x1403052c3 sub_1403963c0
 *   0x1403052d8 sub_140324820
 *   0x1403052f1 sub_140324820
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b507a8 u"CookPackages"
 *   0x141b507c4 u"MT"
 *   0x141b507d0 u"Could not delete '%s'"
 *   0x141b50800 u"Error deleting file '%s' (GetLastError: %d)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e04 g_1423b8e04 read 4
 *   0x1423b8e10 g_1423b8e10 read 4
 * interface:
 *   signature: i32@rax sub_140305180(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140305180_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140305180_32) == 12, "");

struct s_140305180_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140305180_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140305180 sub_140305180 (405 bytes)
// likely: the result (heuristic)
int32_t sub_140305180(void *a1, void *a2, uint32_t a3, uint32_t a4)
{
    void *v1;
    uint64_t v2, v4, v6, v7, v8, v11, v12;
    struct s_140305180_32 *v3;
    struct s_140305180_33 *v5;
    uint32_t v9, v10, v13;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    if ((uint32_t)sub_1403939e0(a2, 0, 1) == 0) {
        v1 = *(ptr_u *)a1;
        v2 = *(uint64_u *)(v1 + 176);
        v3 = (struct s_140305180_32 *)VTCALL(v1, 21)(a1, &local_28, a2) /* likely */;
        if (v3->f0x8_32 == 0) {
            v4 = (uint64_t)&g_141a682c0;
        } else {
            v4 = v3->f0x0_64;
        }
        v5 = (struct s_140305180_33 *)((fn_t)v2)(a1, &local_38, v4) /* likely */;
        if (v5->f0x8_32 == 0) {
            v6 = (uint64_t)&g_141a682c0;
        } else {
            v6 = v5->f0x0_64;
        }
        if (a4 != 0) {
            SetFileAttributesW(v6, 128) /* likely */;
        }
        v7 = DeleteFileW(v6) /* likely */;
        v8 = GetLastError() /* likely */;
        if ((uint32_t)v7 != 0 || (a3 == 0 && (uint32_t)v8 - 2 < 2)) {
            v9 = 1;
        } else if (*(uint32_u *)&g_1423b8e04 != 0) {
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Could not delete '%s'", v6) /* likely */;
            v9 = 0;
        } else if (sub_1403a4e40(sub_14039caf0(), u"CookPackages") != 0) {
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Could not delete '%s'", v6) /* likely */;
            v9 = 0;
        } else if (*(uint32_u *)&g_1423b8e10 != 0) {
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Could not delete '%s'", v6) /* likely */;
            v9 = 0;
        } else if ((uint32_t)sub_140397a90(sub_14039caf0(), u"MT", 0) != 0) {
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Could not delete '%s'", v6) /* likely */;
            v9 = 0;
        } else {
            v10 = (uint32_t)GetLastError() /* likely */;
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Error deleting file '%s' (GetLastError: %d)", v6, v10) /* likely */;
            v9 = 0;
        }
        local_30 = 0;
        v11 = local_38;
        if (v11 != 0) {
            sub_140324820(v11) /* likely */;
            local_38 = 0;
        }
        local_20 = 0;
        v12 = local_28;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
        }
        v13 = v9;
    } else {
        v13 = 0;
    }
    return v13;
}
