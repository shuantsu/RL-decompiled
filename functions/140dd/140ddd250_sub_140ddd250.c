/* sub_140ddd250 @ 0x140ddd250
 * 462 bytes, 24 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ddd264 sub_1403e2120
 *   0x140ddd26f sub_140324e80
 *   0x140ddd29c sub_140398300
 *   0x140ddd2bb wcscpy_s (import)
 *   0x140ddd2d0 sub_140324820
 *   0x140ddd2e9 sub_140324820
 *   0x140ddd2f2 sub_140398900
 *   0x140ddd301 sub_140dde830
 *   0x140ddd320 (indirect)
 *   0x140ddd330 sub_14039caf0
 *   0x140ddd342 sub_140397a90
 *   0x140ddd358 sub_14039caf0
 *   0x140ddd36a sub_140397a90
 *   0x140ddd3b1 sub_1405863e0
 *   0x140ddd3bd sub_140ddd460
 *   0x140ddd3cd sub_1405862c0
 *   0x140ddd3e7 sub_140de2250
 *   0x140ddd406 sub_140ddc560
 * structure: 14 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e48df0 u"NOPAUSE"
 *   0x141e48e00 u"NOPAUSEONSUCCESS"
 *   0x141e48e28 u"RL-v%s-%s.dmp"
 *   0x141e48e48 u"PC\\EdSplash.bmp"
 *   0x141e48e68 u"PC\\Splash.bmp"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b5188 GPsyonixBuildID read 8
 *   0x1423b0d90 g_1423b0d90 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e18 g_1423b8e18 read 4
 *   0x1423b8e50 g_1423b8e50 read 4
 *   0x1423b8e64 g_1423b8e64 read|write 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x142510ff0 g_142510ff0 write 4
 *   0x142510ff4 g_142510ff4 write 4
 *   0x142511000 g_142511000 arg
 *   0x142511900 g_142511900 arg
 * interface:
 *   signature: i32@rax sub_140ddd250(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ddd250_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddd250_32) == 12, "");

// 0x140ddd250 sub_140ddd250 (462 bytes)
// likely: the result (heuristic)
int32_t sub_140ddd250(void *a1)
{
    struct s_140ddd250_32 *v1;
    uint64_t v2, v3, v4;
    uint32_t v5, v7, v8;
    void *v6;
    uint64_t local_30;
    uint8_t local_28[8];
    uint64_t local_20;
    uint64_t local_18;

    sub_1403e2120();
    v1 = (struct s_140ddd250_32 *)sub_140324e80(&local_20);
    if (v1->f0x8_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = v1->f0x0_64;
    }
    sub_140398300(&local_30, u"RL-v%s-%s.dmp", *(uint64_u *)&GPsyonixBuildID, v2) /* likely */;
    wcscpy_s(&g_142511000, 1024, *(uint32_u *)local_28 != 0 ? local_30 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_28 = 0;
    v3 = local_30;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        local_30 = 0;
    }
    local_18 = 0;
    v4 = local_20;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    v5 = (uint32_t)sub_140dde830(&g_142511900, sub_140398900(a1));
    if (*(uint32_u *)&g_1423b8e18 != 0) {
        v6 = *(ptr_u *)&g_1423b0d90;
        if (v6 != NULL) {
            if ((uint32_t)VCALL(v6, 6)(v6) /* likely */ != 0) {
                v7 = 0;
                goto L_b13;
            }
        }
        if (*(uint32_u *)&g_1423b8e50 != 0) {
            v7 = 0;
        } else if ((uint32_t)sub_140397a90(sub_14039caf0(), u"NOPAUSE", 0) == 0) {
            v7 = 1;
        } else {
            v7 = 0;
        }
    L_b13:
        *(uint32_u *)&g_142510ff4 = v7;
        if ((uint32_t)sub_140397a90(sub_14039caf0(), u"NOPAUSEONSUCCESS", 0) != 0 && v5 == 0) {
            *(uint32_u *)&g_142510ff4 = 0;
            *(uint32_u *)&g_142510ff0 = 0;
            goto L_b17;
        }
    }
    *(uint32_u *)&g_142510ff0 = 0;
    if (v5 != 0) {
        v8 = v5;
    } else {
    L_b17:
        if (*(uint32_u *)&g_1423b8e64 != 0) {
            v8 = v5;
        } else {
            sub_1405863e0(*(uint32_u *)&g_1423b8e00 != 0 ? (uint64_t)u"PC\\EdSplash.bmp" : (uint64_t)u"PC\\Splash.bmp");
            v8 = (uint32_t)sub_140ddd460(&g_142511900);
            if (*(uint32_u *)&g_1423c1728 == 0) {
                sub_1405862c0();
            }
            while (*(uint32_u *)&g_1423b8e64 == 0) {
                sub_140de2250(&g_142511900);
            }
        }
    }
    *(uint32_u *)&g_1423b8e64 = 1;
    sub_140ddc560();
    return v8;
}
