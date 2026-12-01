/* sub_140d75be0 @ 0x140d75be0
 * 189 bytes, 3 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d75c15 sub_140d68930
 *   0x140d75c1d sub_140d68d10
 *   0x140d75c29 sub_140d7fca0
 *   0x140d75c31 sub_1403ada40
 *   0x140d75c5d sub_1403b9410
 *   0x140d75c71 sub_140bc62a0
 *   0x140d75c7e sub_140bc5680
 *   0x140d75c89 sub_140bc0400
 * tail calls:
 *   sub_140396550
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e28420 u"[EOS SDK] Voice - OnAudioDevicesChanged triggered with NULL ..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140d75be0(i64 a0@rcx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d68930_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140bc0430_2; /* likely: accessed elsewhere (types.h) */

struct s_140bc0400_0; /* likely: accessed elsewhere (types.h) */

// 0x140d75be0 sub_140d75be0 (189 bytes)
// likely: that there is no result (heuristic)
void sub_140d75be0(void *a1)
{
    struct s_140d68930_0 *v1;
    struct s_1403b9410_0 *v2;
    struct s_1403b9410_1 *v3;
    struct s_140bc0430_2 *v4;
    uint8_t local_18[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1 != NULL) {
        v1 = *(ptr_u *)a1;
        sub_140d68930(v1);
        sub_140d68d10(v1);
        shadow_0 = 0;
        v2 = (struct s_1403b9410_0 *)sub_140d7fca0();
        v3 = (struct s_1403b9410_1 *)sub_1403ada40();
        v4 = (struct s_140bc0430_2 *)sub_1403b9410(v2, v3, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        sub_140bc0400(sub_140bc5680(sub_140bc62a0(&shadow_0, *(uint64_u *)&g_1424fb810), local_18), v4);
        return;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"[EOS SDK] Voice - OnAudioDevicesChanged triggered with NULL data!") /* likely */; return;
}
