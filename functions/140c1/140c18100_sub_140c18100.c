/* sub_140c18100 @ 0x140c18100
 * 605 bytes, 29 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c18122 sub_140c16dd0
 *   0x140c1814d sub_1402d9420
 *   0x140c181ad _wcsicmp (import)
 *   0x140c181e0 sub_1403963c0
 *   0x140c181fa sub_140324820
 *   0x140c18250 (indirect)
 *   0x140c18276 sub_1403963c0
 *   0x140c18296 sub_1402d9420
 *   0x140c182fd _wcsicmp (import)
 * structure: 18 ifs, 0 switches, 2 loops, 8 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d775b0 u"URL could not be found to attempt download: %s"
 *   0x141d77610 u"Failed to process HTTPRequest for URL: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i64@rax sub_140c18100(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c18100_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140c18100_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[56];
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[28];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[4];
    uint32_t f0xdc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c18100_0) == 224, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140c18100 sub_140c18100 (605 bytes)
// likely: the result (heuristic)
uint64_t sub_140c18100(struct s_140c18100_0 *a1)
{
    int32_t v1, v6, v15, v18;
    uint64_t v2, v3, v7, v8, v9, v10, v11, v12, v16, v19, v20, v21, v22, v23, v27;
    void *v4, *v13, *v14, *v24;
    uint32_t v5, v17, v25, v26;
    uint64_t local_18;
    uint8_t local_10[8];

    sub_140c16dd0(a1, &local_18);
    v1 = a1->f0xb0_32;
    if (v1 != 0) {
        v2 = a1->f0xa8_64;
        v3 = sub_1402d9420(&local_18);
        v4 = (void *)a1 + 160;
        v5 = *(uint32_u *)(((v2 == 0 ? (uint64_t)v4 : 0) | v2) + (((int32_t)v3 & ((int64_t)v1 - 1)) << 2));
        v6 = v5;
        while (v6 != -1) {
            v7 = (int64_t)v6 * 96;
            v8 = *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0;
            v9 = v7 + a1->f0x68_64;
            if (*(uint32_u *)(v9 + 8) == 0) {
                v10 = (uint64_t)&g_141a682c0;
            } else {
                v10 = *(uint64_u *)v9;
            }
            if ((uint32_t)_wcsicmp(v10, v8) /* likely */ != 0) goto continue_140c181b7;
            if (v6 == -1) break;
            v11 = a1->f0x68_64 + v7;
            v12 = v11 == 0 ? 0 : v11 + 16;
            if (v12 == 0) break;
            *(uint8_t *)(v12 + 24) = 1;
            a1->f0xd0_32 = a1->f0xd0_32 - 1;
            a1->f0xd4_32 = a1->f0xd4_32 + 1;
            v13 = *(ptr_u *)(v12 + 16);
            if (v13 != NULL) {
                v14 = (void *)VCALL(v13, 91)(v13) /* likely */;
                if ((uint32_t)(uint64_t)v14 != 0) goto L_b9;
            }
            v14 = (void *)sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Failed to process HTTPRequest for URL: %s", *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
            v15 = a1->f0xb0_32;
            if (v15 == 0) goto L_b9;
            v16 = a1->f0xa8_64;
            v17 = *(uint32_u *)(((v16 == 0 ? (uint64_t)v4 : 0) | v16) + (((int32_t)sub_1402d9420(&local_18) & ((int64_t)v15 - 1)) << 2));
            if (v17 == -1) {
                v14 = v4;
                goto L_b9;
            }
            v18 = v17;
            do {
                v19 = (int64_t)v18 * 96;
                v20 = *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0;
                v21 = v19 + a1->f0x68_64;
                if (*(uint32_u *)(v21 + 8) == 0) {
                    v22 = (uint64_t)&g_141a682c0;
                } else {
                    v22 = *(uint64_u *)v21;
                }
                v14 = (void *)_wcsicmp(v22, v20) /* likely */;
                if ((uint32_t)(uint64_t)v14 != 0) goto continue_140c18307;
                if (v18 == -1) goto L_b9;
                v23 = a1->f0x68_64 + v19;
                v14 = (void *)(v23 == 0 ? 0 : v23 + 16);
                if (v14 == NULL) goto L_b9;
                v24 = v14 + 24;
                if (*(uint8_t *)v24 != 1) goto L_b9;
                a1->f0xd4_32 = a1->f0xd4_32 - 1;
                a1->f0xdc_32 = a1->f0xdc_32 + 1;
                *(uint8_t *)v24 = 3;
                *(uint64_u *)(v14 + 32) = 0;
                goto L_b9;
            continue_140c18307:
                v25 = *(uint32_u *)(v19 + a1->f0x68_64 + 88);
                v18 = v25;
            } while (v18 != -1);
            goto L_b9;
        continue_140c181b7:
            v26 = *(uint32_u *)(a1->f0x68_64 + v7 + 88);
            v6 = v26;
        }
    }
    v14 = (void *)sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"URL could not be found to attempt download: %s", *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    a1->f0xd0_32 = a1->f0xd0_32 - 1;
L_b9:
    *(uint64_u *)local_10 = 0;
    v27 = local_18;
    if (v27 != 0) {
        v14 = (void *)sub_140324820(v27) /* likely */;
    }
    return (uint64_t)v14;
}
