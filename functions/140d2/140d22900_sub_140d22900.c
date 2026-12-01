/* sub_140d22900 @ 0x140d22900
 * 505 bytes, 16 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f2c60
 * calls:
 *   0x140d22948 sub_140301860
 *   0x140d22965 (indirect)
 *   0x140d2297e sub_1403963c0
 *   0x140d229c2 (indirect)
 *   0x140d229ea sub_1402d7bd0
 *   0x140d22a0e sub_140324c10
 *   0x140d22a38 sub_1403963c0
 *   0x140d22a4d (indirect)
 *   0x140d22a61 (indirect)
 *   0x140d22a7a SteamAPI_UnregisterCallResult (import)
 *   0x140d22ab0 SteamAPI_RegisterCallResult (import)
 *   0x140d22abf sub_140324820
 *   0x140d22ac8 sub_14030ad50
 *   0x140d22ad9 __security_check_cookie
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e0ed50 u"Workshop subscribed item count: %d"
 *   0x141e0ed98 u"Number of Installed Items: %d"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x142382340 g_142382340 arg
 *   0x142382350 g_142382350 read|write 8
 *   0x142382358 g_142382358 write 8
 *   0x142382360 g_142382360 write 8
 *   0x14250dd90 g_14250dd90 read 8
 * interface:
 *   signature: void sub_140d22900(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d22900_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d22900_1) == 16, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d22900 sub_140d22900 (505 bytes)
// likely: that there is no result (heuristic)
void sub_140d22900(void *a1, struct s_140d22900_1 *a2)
{
    void *v1, *v5, *v9, *v13, *v15;
    int32_t v2, v3, v10;
    uint32_t v4, v7;
    int64_t v6;
    uint64_t v8, v11, v12, v14, v16, v17;
    uint8_t local_218[32];
    uint8_t local_1f8[4];
    uint32_t local_1f4;
    uint64_t local_1f0;
    uint8_t local_1e8[8];
    uint64_t local_1e0;
    uint8_t local_1d8[400];

    local_1e0 = (uint64_t)a2;
    local_1f4 = 0;
    sub_140301860(a1 + 264, a2->f0x0_64, a2->f0x8_64, 0);
    v1 = *(ptr_u *)&g_14250dd90;
    v2 = (uint32_t)VCALL(v1, 58)(v1, local_1d8, 50) /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Workshop subscribed item count: %d", (uint32_t)v2) /* likely */;
    v3 = v2 > 50 ? 50 : v2;
    local_1f0 = 0;
    *(uint64_u *)local_1e8 = 0;
    local_1f4 = 1;
    if (v3 < 1) {
        v4 = 0;
        v5 = NULL;
    } else {
        v6 = 0;
        v4 = 0;
        v7 = 0;
        v5 = NULL;
        do {
            v8 = *(uint64_u *)(local_218 + (v6 << 3) + 64);
            v9 = *(ptr_u *)&g_14250dd90;
            if (((uint8_t)VCALL(v9, 59)(v9, v8) /* likely */ & 4) == 0) goto continue_b8;
            v10 = v4 + 1;
            *(uint32_u *)local_1e8 = v10;
            if (v10 > (int32_t)v7) {
                v11 = sub_1402d7bd0((uint32_t)v10, v7, 8);
                v7 = v11;
                *(uint32_u *)&local_1e8[4] = v11;
                if (v5 != NULL || (int32_t)v11 >= 1) {
                    v5 = (void *)sub_140324c10(v5, (uint32_t)(v11 << 3), 8) /* likely */;
                    local_1f0 = (uint64_t)v5;
                }
            }
            *(uint64_u *)(v5 + ((int64_t)(int32_t)v4 << 3)) = v8;
            v4 = v10;
        continue_b8:
            v6 = v6 + 1;
        } while (v6 < v3);
    }
    v12 = v4;
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Number of Installed Items: %d", v12) /* likely */;
    v13 = *(ptr_u *)&g_14250dd90;
    v14 = VCALL(v13, 2)(v13, v5, v12) /* likely */;
    v15 = *(ptr_u *)&g_14250dd90;
    v16 = VCALL(v15, 3)(v15, v14) /* likely */;
    v17 = *(uint64_u *)&g_142382350;
    if (v17 != 0) {
        SteamAPI_UnregisterCallResult(&g_142382340, v17) /* likely */;
    }
    *(uint64_u *)&g_142382350 = v16;
    *(ptr_u *)&g_142382358 = local_1f8;
    *(ptr_u *)&g_142382360 = (void *)sub_140d357b0;
    if (v16 != 0) {
        SteamAPI_RegisterCallResult(&g_142382340, v16) /* likely */;
    }
    if (v5 != NULL) {
        sub_140324820(v5) /* likely */;
    }
    sub_14030ad50(a2);
    return;
}
