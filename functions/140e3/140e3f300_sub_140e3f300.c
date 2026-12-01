/* sub_140e3f300 @ 0x140e3f300
 * 607 bytes, 36 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f6ad0, unwind sub_1419f6af0, unwind sub_1419f6b10, unwind sub_1419f6b20
 * calls:
 *   0x140e3f35c sub_140324c10
 *   0x140e3f383 memcpy (import)
 *   0x140e3f38f atexit
 *   0x140e3f3d0 sub_140324c10
 *   0x140e3f3f7 memcpy (import)
 *   0x140e3f403 atexit
 *   0x140e3f430 _wcsicmp (import)
 *   0x140e3f49d wcslen (import)
 *   0x140e3f4cb sub_140324c10
 *   0x140e3f4ed memcpy (import)
 *   0x140e3f515 _wcsicmp (import)
 *   0x140e3f540 sub_140324820
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e4ff20 u"psynet.gg"
 *   0x141e4ff38 u".psynet.gg"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1425154d0 g_1425154d0 read|write 8
 *   0x1425154d8 g_1425154d8 read|write 4
 *   0x1425154dc g_1425154dc write 4
 *   0x1425154e0 g_1425154e0 read|write 4
 *   0x1425154e8 g_1425154e8 read|write 8
 *   0x1425154f0 g_1425154f0 read|write 4
 *   0x1425154f4 g_1425154f4 write 4
 * interface:
 *   signature: i32@rax sub_140e3f300(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e3f300_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3f300_0) == 12, "");

// 0x140e3f300 sub_140e3f300 (607 bytes)
// likely: the result (heuristic)
int32_t sub_140e3f300(struct s_140e3f300_0 *a1)
{
    uint64_t v1, v4, v6, v8, v9, v22, v23;
    uint32_t v2, v3, v11, v12, v16, v24;
    int32_t v5, v7, v13, v15, v17, v18, v20;
    uint8_t v10;
    bool v14;
    void *v19, *v21;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = __undef64();
    v2 = *(uint32_u *)&g_1425154e0;
    if (((uint8_t)v2 & 1) != 0) {
        v3 = v2;
    } else {
        *(uint32_u *)&g_1425154e0 = v2 | 1;
        *(uint64_u *)&g_1425154d0 = 0;
        *(uint32_u *)&g_1425154d8 = 10;
        *(uint32_u *)&g_1425154dc = 10;
        v4 = sub_140324c10(0, 20, 8) /* likely */;
        *(uint64_u *)&g_1425154d0 = v4;
        v5 = *(uint32_u *)&g_1425154d8;
        if (v5 != 0) {
            memcpy(v4, u"psynet.gg", (int64_t)v5 << 1) /* likely */;
        }
        atexit(sub_141a49770);
        v3 = *(uint32_u *)&g_1425154e0;
    }
    if (((uint8_t)v3 & 2) == 0) {
        *(uint32_u *)&g_1425154e0 = v3 | 2;
        *(uint64_u *)&g_1425154e8 = 0;
        *(uint32_u *)&g_1425154f0 = 11;
        *(uint32_u *)&g_1425154f4 = 11;
        v6 = sub_140324c10(0, 22, 8) /* likely */;
        *(uint64_u *)&g_1425154e8 = v6;
        v7 = *(uint32_u *)&g_1425154f0;
        if (v7 != 0) {
            memcpy(v6, u".psynet.gg", (int64_t)v7 << 1) /* likely */;
        }
        atexit(sub_141a497a0);
    }
    v8 = *(uint32_u *)&g_1425154d8 != 0 ? *(uint64_u *)&g_1425154d0 : (uint64_t)&g_141a682c0;
    if (a1->f0x8_32 == 0) {
        v9 = (uint64_t)&g_141a682c0;
    } else {
        v9 = a1->f0x0_64;
    }
    if ((uint32_t)_wcsicmp(v9, v8) /* likely */ == 0) {
        v10 = 0;
        v11 = 1;
    } else {
        v12 = a1->f0x8_32;
        v13 = v12 - 1;
        v14 = v12 == 0;
        v15 = v14 ? 0 : v13;
        v16 = *(uint32_u *)&g_1425154f0;
        v17 = v16 == 0 ? 0 : v16 - 1;
        if (v15 <= v17) {
            v10 = 0;
            v11 = 0;
        } else {
            if (v14) {
                v18 = 0;
                v19 = (void *)&g_141a682c0;
            } else {
                v18 = v13;
                v19 = (void *)a1->f0x0_64;
            }
            if (v17 > -1) {
                v20 = v17 < v18 ? v17 : v18;
            } else {
                v20 = 0;
            }
            v21 = v19 + ((v15 - (int64_t)v20) << 1);
            if (v21 == NULL || *(uint16_u *)v21 == 0) {
                v22 = 0;
            } else {
                v22 = (uint32_t)(wcslen(v21, v19, (uint32_t)v15) /* likely */ + 1);
            }
            local_38 = 0;
            local_30 = v22;
            local_2c = v22;
            if ((int32_t)v22 < 1) {
                v23 = 0;
                v24 = v16;
                v1 = 0;
            } else {
                v23 = sub_140324c10(0, (uint32_t)(v22 << 1), 8) /* likely */;
                v24 = *(uint32_u *)&g_1425154f0;
                v1 = v23;
            }
            if ((uint32_t)v22 != 0) {
                memcpy(v23, v21, (int64_t)(int32_t)v22 << 1) /* likely */;
                v24 = *(uint32_u *)&g_1425154f0;
            }
            if ((uint32_t)_wcsicmp((uint32_t)v22 != 0 ? v23 : (uint64_t)&g_141a682c0, v24 != 0 ? *(uint64_u *)&g_1425154e8 : (uint64_t)&g_141a682c0) /* likely */ == 0) {
                v10 = 3;
                v11 = 1;
            } else {
                v10 = 3;
                v11 = 0;
            }
        }
    }
    if ((v10 & 1) != 0 && v1 != 0) {
        sub_140324820(v1) /* likely */;
    }
    return v11;
}
