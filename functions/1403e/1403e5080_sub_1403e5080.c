/* sub_1403e5080 @ 0x1403e5080
 * 382 bytes, 9 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e50a6 memset (import)
 *   0x1403e50b8 GetVersionExW (import)
 *   0x1403e50c3 sub_1403e3a20
 *   0x1403e50ee sub_140396550
 *   0x1403e5107 sub_140324820
 *   0x1403e510f GetSystemMetrics (import)
 *   0x1403e5120 GetSystemMetrics (import)
 *   0x1403e5131 GetSystemMetrics (import)
 *   0x1403e5142 GetSystemMetrics (import)
 *   0x1403e5153 GetSystemMetrics (import)
 *   0x1403e5164 GetSystemMetrics (import)
 *   0x1403e5181 SystemParametersInfoW (import)
 *   0x1403e5193 MonitorFromRect (import)
 *   0x1403e51a9 GetMonitorInfoW (import)
 *   0x1403e51c8 sub_140f7e210
 *   0x1403e51e1 sub_1403944f0
 *   0x1403e51f1 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * strings:
 *   0x141b79e58 u"Host OS: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1425106b0 g_1425106b0 write 4
 *   0x1425106b4 g_1425106b4 write 4
 *   0x1425106b8 g_1425106b8 arg
 *   0x1425106c8 g_1425106c8 write 16
 *   0x1425106d8 g_1425106d8 write 4
 *   0x1425106dc g_1425106dc write 4
 *   0x1425106e0 g_1425106e0 write 4
 *   0x1425106e4 g_1425106e4 write 4
 * interface:
 *   signature: void sub_1403e5080()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403e5080_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e5080_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1403e5080 sub_1403e5080 (382 bytes)
// likely: that there is no result (heuristic)
void sub_1403e5080(void)
{
    struct s_1403e5080_32 *v1;
    uint64_t v2, v3, v4;
    void *v5;
    uint32_t v6;
    uint32_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint32_t local_160;
    uint128_t local_15c;
    uint32_t local_138;
    uint8_t local_134[284];

    memset(local_134, 0, 280) /* likely */;
    local_138 = 284;
    GetVersionExW(&local_138) /* likely */;
    v1 = (struct s_1403e5080_32 *)sub_1403e3a20(&local_170);
    if (v1->f0x8_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = v1->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 762, u"Host OS: %s", v2) /* likely */;
    local_168 = 0;
    v3 = local_170;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    *(uint32_u *)&g_1425106b0 = (uint32_t)GetSystemMetrics(0) /* likely */;
    *(uint32_u *)&g_1425106b4 = (uint32_t)GetSystemMetrics(1) /* likely */;
    *(uint32_u *)&g_1425106d8 = (uint32_t)GetSystemMetrics(76) /* likely */;
    *(uint32_u *)&g_1425106dc = (uint32_t)GetSystemMetrics(77) /* likely */;
    *(uint32_u *)&g_1425106e0 = (uint32_t)GetSystemMetrics(78) /* likely */;
    *(uint32_u *)&g_1425106e4 = (uint32_t)GetSystemMetrics(79) /* likely */;
    SystemParametersInfoW(48, 0, &g_1425106b8, 0) /* likely */;
    v4 = MonitorFromRect(&g_1425106b8, 1) /* likely */;
    local_160 = 40;
    GetMonitorInfoW(v4, &local_160) /* likely */;
    *(uint128_u *)&g_1425106c8 = local_15c;
    local_178 = 0;
    v5 = (void *)sub_140f7e210(&local_178);
    v6 = local_178;
    if (v6 >= 2 && v5 != NULL) {
        sub_1403944f0(v5, v6, 0);
    }
    return;
}
