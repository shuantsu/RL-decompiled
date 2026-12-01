/* sub_1403f15f0 @ 0x1403f15f0
 * 488 bytes, 6 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403f163b sub_1402edb20
 *   0x1403f1667 sub_1402ed320
 *   0x1403f1679 sub_14040db90
 *   0x1403f16ba sub_1402ed320
 *   0x1403f16de sub_1402ed320
 *   0x1403f170e sub_1402ed320
 *   0x1403f1752 sub_1402ed320
 *   0x1403f1776 sub_1402ed320
 *   0x1403f179a sub_1402ed320
 *   0x1403f17be sub_1402ed320
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b7dde0 u"AlternativeCompressionThreshold"
 *   0x141b7de20 u"AnimationCompression"
 *   0x141b7deb0 u"bOnlyCheckForMissingSkeletalMeshes"
 *   0x141b7def8 u"AnimationCompression"
 *   0x141b7df28 u"bForceBelowThreshold"
 *   0x141b7df58 u"AnimationCompression"
 *   0x141b7df90 u"bFirstRecompressUsingCurrentOrDefault"
 *   0x141b7dfe0 u"AnimationCompression"
 *   0x141b7e010 u"bRaiseMaxErrorToExisting"
 *   0x141b7e048 u"AnimationCompression"
 *   0x141b7e078 u"bTryFixedBitwiseCompression"
 *   0x141b7e0b0 u"AnimationCompression"
 *   0x141b7e0e0 u"bTryPerTrackBitwiseCompression"
 *   0x141b7e120 u"AnimationCompression"
 *   0x141b7e150 u"bTryLinearKeyRemovalCompression"
 *   0x141b7e190 u"AnimationCompression"
 *   (2 more)
 * globals:
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b9700 g_1423b9700 stored
 * interface:
 *   signature: i64@rax sub_1403f15f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14040db90_1; /* likely: accessed elsewhere (types.h) */

struct class_141cd7c90; /* likely: a class, its layout is in types.h */

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x1403f15f0 sub_1403f15f0 (488 bytes)
// likely: the result (heuristic)
uint64_t sub_1403f15f0(struct class_141cd7c90 *a1, struct s_14040db90_1 *a2, uint32_t a3)
{
    struct s_1402ec580_0 *v1;
    struct s_1402ec580_0 *v2;
    struct s_1402ec580_0 *v3;
    uint64_t v4;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    local_24 = 0;
    sub_1402edb20(*(uint64_u *)&g_1423b0d78, u"AnimationCompression", u"AlternativeCompressionThreshold", &local_24, &g_1423b9700);
    v1 = *(ptr_u *)&g_1423b0d78;
    local_28 = 0;
    sub_1402ed320(v1, u"AnimationCompression", u"bOnlyCheckForMissingSkeletalMeshes", &local_28, &g_1423b9700);
    if (local_28 == 0) {
        v2 = *(ptr_u *)&g_1423b0d78;
        local_20 = 0;
        local_24 = 1;
        local_1c = 0;
        sub_1402ed320(v2, u"AnimationCompression", u"bForceBelowThreshold", &local_20, &g_1423b9700);
        sub_1402ed320(*(uint64_u *)&g_1423b0d78, u"AnimationCompression", u"bFirstRecompressUsingCurrentOrDefault", &local_24, &g_1423b9700);
        if (a3 == 0) {
            local_24 = 1;
        }
        sub_1402ed320(*(uint64_u *)&g_1423b0d78, u"AnimationCompression", u"bRaiseMaxErrorToExisting", &local_1c, &g_1423b9700);
        v3 = *(ptr_u *)&g_1423b0d78;
        local_18 = 1;
        local_14 = 1;
        local_10 = 1;
        local_c = 1;
        sub_1402ed320(v3, u"AnimationCompression", u"bTryFixedBitwiseCompression", &local_18, &g_1423b9700);
        sub_1402ed320(*(uint64_u *)&g_1423b0d78, u"AnimationCompression", u"bTryPerTrackBitwiseCompression", &local_14, &g_1423b9700);
        sub_1402ed320(*(uint64_u *)&g_1423b0d78, u"AnimationCompression", u"bTryLinearKeyRemovalCompression", &local_10, &g_1423b9700);
        v4 = sub_1402ed320(*(uint64_u *)&g_1423b0d78, u"AnimationCompression", u"bTryIntervalKeyRemoval", &local_c, &g_1423b9700);
    } else {
        v4 = sub_14040db90(a1, a2);
    }
    return v4;
}
