/* sub_140484380 @ 0x140484380
 * 334 bytes, 16 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140484392 sub_14039caf0
 *   0x1404843a9 sub_140397c00
 *   0x1404843af sub_14039caf0
 *   0x1404843c1 sub_140397a90
 *   0x1404843d4 sub_14039caf0
 *   0x1404843e6 sub_140397a90
 *   0x140484417 _wcsicmp (import)
 *   0x140484421 sub_14039caf0
 *   0x140484433 sub_140397a90
 *   0x14048444a sub_1403963c0
 *   0x140484466 sub_140dba6f0
 *   0x140484486 sub_140396550
 *   0x140484493 sub_140db4200
 *   0x14048449a sub_140525de0
 *   0x1404844c3 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * strings:
 *   0x141b94b90 u"UseTexturePool"
 *   0x141b94be8 u"nullrhi"
 *   0x141b94bf8 u"SERVER"
 *   0x141b94c08 u"opengl"
 *   0x141b94d60 u"-d3d9, -d3d11 and -opengl are mutually exclusive options, bu..."
 *   0x141b94e40 u"Command line -d3d11 set, but D3D11 is not supported on this ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1518 g_1422b1518 write 4
 *   0x1423b8e18 g_1423b8e18 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424f43a8 g_1424f43a8 write 4
 *   0x1424f43b0 g_1424f43b0 read|write 8
 *   0x1424f69cc g_1424f69cc write 4
 * interface:
 *   signature: void sub_140484380()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140484380 sub_140484380 (334 bytes)
// likely: that there is no result (heuristic)
void sub_140484380(void)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    uint64_t local_18;
    uint8_t local_10[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (*(uint64_u *)&g_1424f43b0 != 0) {
        return;
    }
    shadow_2 = sub_14039caf0();
    sub_140397c00(&local_18, &shadow_2, 0);
    if ((uint32_t)sub_140397a90(sub_14039caf0(), u"UseTexturePool", 0) != 0) {
        *(uint32_u *)&g_1424f43a8 = 1;
    }
    v1 = (uint32_t)sub_140397a90(sub_14039caf0(), u"nullrhi", 0);
    if (v1 == 0 && *(uint32_u *)&g_1423b8e18 == v1) {
        if ((uint32_t)_wcsicmp(*(uint32_u *)local_10 != v1 ? local_18 : (uint64_t)&g_141a682c0, u"SERVER") /* likely */ != 0) {
            if ((uint32_t)sub_140397a90(sub_14039caf0(), u"opengl", 0) != 0) {
                sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"-d3d9, -d3d11 and -opengl are mutually exclusive options, but more than one was specified on the command-line.") /* likely */;
            }
            *(uint32_u *)&g_1422b1518 = 1;
            shadow_1 = 0;
            sub_140dba6f0(&shadow_1);
            if (shadow_1 == 0) {
                sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"Command line -d3d11 set, but D3D11 is not supported on this machine.  Will fallback to older API.") /* likely */;
                if (shadow_1 == 0) goto L_b13;
            }
            v2 = sub_140db4200();
            *(uint64_u *)&g_1424f43b0 = v2;
            goto L_b13;
        }
    }
    v3 = sub_140525de0();
    *(uint32_u *)&g_1424f69cc = 1;
    *(uint64_u *)&g_1424f43b0 = v3;
L_b13:
    *(uint64_u *)local_10 = 0;
    v4 = local_18;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    return;
}
