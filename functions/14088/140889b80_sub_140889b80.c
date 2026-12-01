/* sub_140889b80 @ 0x140889b80
 * 574 bytes, 18 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140889b94 __chkstk
 *   0x140889bce memset (import)
 *   0x140889bfa sub_140324c10
 *   0x140889c1d memcpy (import)
 *   0x140889c4c sub_140324c10
 *   0x140889c6f memcpy (import)
 *   0x140889c7f sub_1403c4d50
 *   0x140889ca1 wcscpy_s (import)
 *   0x140889cb6 sub_140324820
 *   0x140889cc1 wcslen (import)
 *   0x140889d23 sub_140324cb0
 *   0x140889d2f wcslen (import)
 *   0x140889d49 sub_140324e20
 *   0x140889d61 wcscat_s (import)
 *   0x140889d67 sub_1406ce640
 *   0x140889d7c sub_1403bd850
 *   0x140889d99 sub_1403a6150
 *   0x140889dab __security_check_cookie
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141cae9c8 u"_%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140889b80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402ed6c0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_140889b80_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140889b80_2) == 60, "");

struct s_1403adf90_0; /* likely: accessed elsewhere (types.h) */

// 0x140889b80 sub_140889b80 (574 bytes)
// likely: the result (heuristic)
struct s_1403adf90_0 *sub_140889b80(struct s_1403adf90_0 *a1, void *a2, struct s_140889b80_2 *a3)
{
    uint32_t v1, v10, v11;
    uint64_t v2, v4, v6, v7, v8;
    int32_t v3, v5;
    uint16_t v9;
    uint64_t local_1858;
    uint8_t local_1850[8];
    uint8_t local_1838[2048];
    uint16_t local_1038;
    uint8_t local_1036[2046];
    uint8_t local_838[2048];

    __chkstk();
    local_1038 = 0;
    memset(local_1036, 0, 2046) /* likely */;
    if (a3 != NULL) {
        if (a3->f0x38_32 != -1) {
            sub_1403c4d50((void *)a3 + 72, &local_1858);
            v1 = *(uint32_u *)local_1850;
        } else {
            local_1858 = 0;
            *(uint32_u *)local_1850 = 16;
            *(uint32_u *)&local_1850[4] = 16;
            v2 = sub_140324c10(0, 32, 8) /* likely */;
            local_1858 = v2;
            v3 = *(uint32_u *)local_1850;
            if (v3 == 0) {
                v1 = v3;
            } else {
                memcpy(v2, u"<uninitialized>", (int64_t)v3 << 1) /* likely */;
                v1 = *(uint32_u *)local_1850;
            }
        }
    } else {
        local_1858 = 0;
        *(uint32_u *)local_1850 = 5;
        *(uint32_u *)&local_1850[4] = 5;
        v4 = sub_140324c10(0, 10, 8) /* likely */;
        local_1858 = v4;
        v5 = *(uint32_u *)local_1850;
        if (v5 == 0) {
            v1 = v5;
        } else {
            memcpy(v4, u"None", (int64_t)v5 << 1) /* likely */;
            v1 = *(uint32_u *)local_1850;
        }
    }
    wcscpy_s(local_1838, 1024, v1 != 0 ? local_1858 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_1850 = 0;
    v6 = local_1858;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    v7 = (uint64_t)local_1838 + ((int64_t)(int32_t)wcslen(local_1838) /* likely */ << 1);
    if (v7 > (uint64_t)local_1838) {
        for (;;) {
            v8 = v7 - 2;
            v9 = *(uint16_u *)v8;
            if ((uint16_t)(v9 - 48) >= 10 && v9 != 95) break;
            if (v8 <= (uint64_t)local_1838) {
                v7 = v8;
                break;
            }
            v7 = v8;
        }
    }
    *(uint16_u *)v7 = 0;
    v10 = 0;
    for (;;) {
        sub_140324cb0(&local_1038, u"_%i", v10) /* likely */;
        v11 = 1023 - (uint32_t)wcslen(&local_1038) /* likely */;
        sub_140324e20(local_838, local_1838, v11) /* likely */;
        wcscat_s(local_838, 1024, &local_1038) /* likely */;
        if (sub_1403bd850(sub_1406ce640(), a2, local_838, 0) != 0) {
            v10 = v10 + 1;
        } else {
            break;
        }
    }
    sub_1403a6150(a1, local_838, 1);
    return a1;
}
