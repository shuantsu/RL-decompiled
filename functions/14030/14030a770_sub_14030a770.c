/* sub_14030a770 @ 0x14030a770
 * 382 bytes, 20 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030a7a3 FindFirstFileW (import)
 *   0x14030a7cc _wcsicmp (import)
 *   0x14030a7e6 _wcsicmp (import)
 *   0x14030a81e sub_1402d7bd0
 *   0x14030a83d sub_140324c10
 *   0x14030a860 wcslen (import)
 *   0x14030a885 sub_140324c10
 *   0x14030a8a3 memcpy (import)
 *   0x14030a8b0 FindNextFileW (import)
 *   0x14030a8c1 FindClose (import)
 *   0x14030a8d2 __security_check_cookie
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141b50b5c u".."
 * globals:
 *   0x141b50b58 g_141b50b58 arg
 * interface:
 *   signature: void sub_14030a770(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14030a770_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030a770_1) == 16, "");

// 0x14030a770 sub_14030a770 (382 bytes)
// likely: that there is no result (heuristic)
void sub_14030a770(uint64_t a1, struct s_14030a770_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1, v7, v8, v11;
    uint32_t v2;
    int32_t v3, v4, v5, v6, v9, v12;
    void *v10;
    uint64_t local_298;
    uint8_t local_288;
    uint16_t local_25c;

    v1 = FindFirstFileW(a3, &local_288) /* likely */;
    if (v1 == -1) {
        return;
    }
    v2 = a5;
    do {
        if ((uint32_t)_wcsicmp(&local_25c, &g_141b50b58) /* likely */ == 0) continue;
        if ((uint32_t)_wcsicmp(&local_25c, u"..") /* likely */ == 0 || ((local_288 & 0x10) != 0 ? v2 : a4) == 0) continue;
        v3 = a2->f0x8_32;
        v4 = v3 + 1;
        a2->f0x8_32 = v4;
        v5 = a2->f0xc_32;
        if (v4 > v5) {
            v6 = (uint32_t)sub_1402d7bd0((uint32_t)v4, (uint32_t)v5, 16);
            a2->f0xc_32 = v6;
            v7 = a2->f0x0_64;
            if (v7 != 0 || v6 >= 1) {
                a2->f0x0_64 = sub_140324c10(v7, (uint32_t)(v6 << 4), 8) /* likely */;
            }
        }
        v8 = ((int64_t)v3 << 4) + a2->f0x0_64;
        local_298 = v8;
        if (v8 == 0) continue;
        if (local_25c == 0) {
            v9 = 0;
        } else {
            v9 = (uint32_t)(wcslen(&local_25c) /* likely */ + 1);
        }
        *(uint64_u *)v8 = 0;
        v10 = (void *)(v8 + 8);
        *(uint32_u *)v10 = v9;
        *(uint32_u *)(v8 + 12) = v9;
        if (v9 < 1) {
            v11 = 0;
        } else {
            v11 = sub_140324c10(0, (uint32_t)(v9 << 1), 8) /* likely */;
            *(uint64_u *)v8 = v11;
        }
        v12 = *(uint32_u *)v10;
        if (v12 != 0) {
            memcpy(v11, &local_25c, (int64_t)v12 << 1) /* likely */;
        }
    } while ((uint32_t)FindNextFileW(v1, &local_288) /* likely */ != 0);
    FindClose(v1) /* likely */;
    return;
}
