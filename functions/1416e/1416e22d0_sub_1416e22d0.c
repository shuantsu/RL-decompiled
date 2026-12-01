/* sub_1416e22d0 @ 0x1416e22d0
 * 306 bytes, 18 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e2379 (indirect)
 *   0x1416e23d5 memcpy (import)
 *   0x1416e23e0 memcpy (import)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420605a0 g_1420605a0 addr
 *   0x1423a8818 g_1423a8818 read|addr|indexed 8
 *   0x1423a8828 g_1423a8828 read 8
 *   0x142536918 g_142536918 read|write 8
 *   0x142536920 g_142536920 addr|arg
 *   0x1425369e3 g_1425369e3 addr
 *   0x1425369e6 g_1425369e6 addr
 *   0x1425369e8 g_1425369e8 read|write 8
 * interface:
 *   signature: i64@rax sub_1416e22d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416e22d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e22d0_32) == 56, "");

// 0x1416e22d0 sub_1416e22d0 (306 bytes)
// likely: the result (heuristic)
uint64_t sub_1416e22d0(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8;
    void *v5;

    v1 = *(uint64_u *)&g_1423a8828;
    v2 = *(uint64_u *)g_1423a8818;
    v3 = v1 == (uint64_t)&g_1420605a0 ? v2 : v1;
    if (v3 == *(uint64_u *)&g_142536918) {
        v4 = *(uint64_u *)&g_1425369e8;
    } else {
        *(uint64_u *)&g_142536918 = v3;
        if (v2 == 0) {
            v5 = (void *)&g_142536920;
        } else {
            v5 = (void *)&g_142536920;
            v6 = 0;
            while ((uint64_t)v5 <= (uint64_t)&g_1425369e3) {
                if (v6 != 0) {
                    *(uint8_t *)v5 = 32;
                    v5 = v5 + 1;
                }
                v7 = (v6 << 3) + (uint64_t)g_1423a8818;
                if (v3 != *(uint64_u *)v7) {
                    *(uint8_t *)v5 = 40;
                    v5 = v5 + 1;
                }
                v5 = v5 + ((fn_t)*(uint64_u *)(*(uint64_u *)v7 + 48))(v5, (void *)&g_1425369e6 - (uint64_t)v5) /* likely */;
                v3 = *(uint64_u *)&g_142536918;
                if (v3 != *(uint64_u *)v7) {
                    *(uint8_t *)v5 = 41;
                    v5 = v5 + 1;
                }
                v6 = v6 + 1;
                if (*(uint64_u *)(g_1423a8818 + (v6 << 3)) == 0) break;
            }
        }
        *(uint8_t *)v5 = 0;
        v4 = (uint64_t)v5 + 0xfffffffebdac96e0;
        *(uint64_u *)&g_1425369e8 = v4;
    }
    if (a2 <= v4) {
        memcpy(a1, &g_142536920, a2 - 1) /* likely */;
        *(uint8_t *)(a2 + a1 - 1) = 0;
    } else {
        memcpy(a1, &g_142536920, v4 + 1) /* likely */;
    }
    v8 = a2 - 1;
    return v8 < v4 ? v8 : v4;
}
