/* sub_140c38ae0 @ 0x140c38ae0
 * 568 bytes, 21 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c38b45 sub_140c3cc10
 *   0x140c38b54 ordinal_14 (import)
 *   0x140c38b63 ordinal_15 (import)
 *   0x140c38b91 sub_1403a9c70
 *   0x140c38ba4 (indirect)
 *   0x140c38bbe (indirect)
 *   0x140c38c13 lstrlenW (import)
 *   0x140c38c3c sub_14038f5c0
 *   0x140c38c4c memset (import)
 *   0x140c38c76 WideCharToMultiByte (import)
 *   0x140c38c96 (indirect)
 *   0x140c38cc4 sub_14038f780
 *   0x140c38ce8 sub_140396550
 *   0x140c38cf8 __security_check_cookie
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d7f588 u"Performing DNS lookup for %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ade0 g_14250ade0 read 8
 *   0x14250ae40 g_14250ae40 read 8
 * interface:
 *   signature: void sub_140c38ae0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c38ae0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c38ae0_1) == 12, "");

struct s_140c38ae0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[640];
    uint64_t f0x288_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c38ae0_0) == 656, "");

struct s_140c38ae0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c38ae0_32) == 88, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c38ae0 sub_140c38ae0 (568 bytes)
// likely: that there is no result (heuristic)
void sub_140c38ae0(struct s_140c38ae0_0 *a1, struct s_140c38ae0_1 *a2)
{
    uint64_t v1, v3, v4, v5, v6, v9, v11;
    void *v2, *v8, *v12;
    uint32_t v7, v10;
    uint32_t local_118;
    uint8_t local_110[16];
    uint8_t local_f8[16];
    uint32_t local_e8;
    uint32_t local_d8;
    uint8_t local_d4[132];
    uint64_t local_50;

    local_118 = 0;
    *(uint128_u *)local_f8 = 0;
    *(uint16_u *)local_f8 = 2;
    if (a2->f0x8_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a2->f0x0_64;
    }
    sub_140c3cc10(local_f8, v1, &local_118);
    if (local_118 == 0) {
        if (a1->f0x288_64 == 0) {
            v2 = *(ptr_u *)&g_14250ade0;
            v3 = *(uint64_u *)(*(uint64_u *)v2 + 80);
            *(uint64_u *)local_f8 = v3;
            local_d8 = 0;
            if (a2->f0x8_32 == 0) {
                v4 = (uint64_t)&g_141a682c0;
            } else {
                v4 = a2->f0x0_64;
                if (v4 == 0) {
                    local_50 = 0;
                    v5 = 0;
                    goto L_b14;
                }
            }
            v6 = lstrlenW(v4) /* likely */;
            local_118 = v6;
            v7 = (v6 << 1) + 2;
            if (v7 < 129) {
                v5 = (uint64_t)local_d4;
            } else {
                v5 = sub_14038f5c0(v7) /* likely */;
            }
            memset(v5, 0, v7) /* likely */;
            WideCharToMultiByte(local_d8, 0, v4, local_118, v5, v7, 0, 0) /* likely */;
            local_50 = v5;
            v3 = *(uint64_u *)local_f8;
            v2 = *(ptr_u *)&g_14250ade0;
        L_b14:
            a1->f0x288_64 = ((fn_t)v3)(v2, v5) /* likely */;
            v8 = (void *)local_50;
            if (v8 != NULL) {
                *(uint8_t *)v8 = 0;
                if (local_50 != (uint64_t)local_d4) {
                    sub_14038f780();
                }
            }
        }
        if (a2->f0x8_32 == 0) {
            v9 = (uint64_t)&g_141a682c0;
        } else {
            v9 = a2->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"Performing DNS lookup for %s", v9) /* likely */;
    } else {
        *(uint32_u *)&local_110[12] = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be58)(*(uint32_u *)&local_f8[4]) /* likely */;
        v10 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(*(uint16_u *)&local_f8[2]) /* likely */;
        *(uint128_u *)local_f8 = *(uint128_u *)local_110;
        local_e8 = v10;
        v11 = *(uint64_u *)(a1->f0x0_64 + 536);
        ((fn_t)v11)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_14250ae40, 0), local_f8, 0) /* likely */;
        v12 = (void *)a1->f0x288_64;
        if (v12 != NULL) {
            VCALL(v12, 0)(v12, 1) /* likely */;
            a1->f0x288_64 = 0;
        }
    }
    return;
}
