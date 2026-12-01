/* sub_140e51e00 @ 0x140e51e00
 * 309 bytes, 10 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e51e23 sub_1403963c0
 *   0x140e51e4f (indirect)
 *   0x140e51e70 sub_1403963c0
 *   0x140e51e8a (indirect)
 *   0x140e51ea6 sub_1403963c0
 *   0x140e51eda sub_1403963c0
 *   0x140e51ef6 sub_1402db330
 *   0x140e51f00 sub_14052a870
 *   0x140e51f13 (indirect)
 *   0x140e51f1b sub_1402d5d70
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e52480 u"::ReadFileToByteArray FilePath is NULL"
 *   0x141e524d0 u"::ReadFileToByteArray could not open file %s"
 *   0x141e52530 u"::ReadFileToByteArray empty file %s"
 *   0x141e52580 u"::ReadFileToByteArray too large file %s (%lld bytes)"
 * globals:
 *   0x1422b1418 g_1422b1418 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 * interface:
 *   signature: i32@rax sub_140e51e00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e51e00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e51e00_1) == 8, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e51e00 sub_140e51e00 (309 bytes)
// likely: the result (heuristic)
int32_t sub_140e51e00(void *a1, struct s_140e51e00_1 *a2)
{
    void *v1, *v2, *v5;
    int64_t v3, v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1 == NULL) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"::ReadFileToByteArray FilePath is NULL") /* likely */;
        return 0;
    }
    v1 = *(ptr_u *)&g_1423b8e88;
    v2 = (void *)VCALL(v1, 2)(v1, a1, 8, *(uint64_u *)&g_1422b1418) /* likely */;
    shadow_0 = (uint64_t)v2;
    if (v2 == NULL) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"::ReadFileToByteArray could not open file %s", a1) /* likely */;
        return 0;
    }
    v3 = VCALL(v2, 12)(v2) /* likely */;
    if (v3 <= 0) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"::ReadFileToByteArray empty file %s", a1) /* likely */;
        return 0;
    }
    if (v3 < 104857601) {
        v4 = (uint32_t)v3;
        sub_1402db330(a2, v4);
        sub_14052a870(a2, (uint32_t)v3);
        v5 = (void *)shadow_0;
        VCALL(v5, 1)(v5, a2->f0x0_64, v4) /* likely */;
        sub_1402d5d70(&shadow_0);
        return 1;
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"::ReadFileToByteArray too large file %s (%lld bytes)", a1, v3) /* likely */;
    return 0;
}
