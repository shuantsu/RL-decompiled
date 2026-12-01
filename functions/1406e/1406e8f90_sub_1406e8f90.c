/* sub_1406e8f90 @ 0x1406e8f90
 * 574 bytes, 29 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406e8fbc sub_14094c490
 *   0x1406e8fd2 wcslen (import)
 *   0x1406e8fff sub_140324c10
 *   0x1406e901c memcpy (import)
 *   0x1406e9053 sub_140338f40
 *   0x1406e905f sub_14033a0d0
 *   0x1406e9073 sub_1403bd850
 *   0x1406e9097 sub_1405b6be0
 *   0x1406e90a3 sub_1405bad30
 *   0x1406e90e6 sub_140324c10
 *   0x1406e9109 memcpy (import)
 *   0x1406e9138 sub_140324c10
 *   0x1406e915b memcpy (import)
 *   0x1406e916b sub_1403c4d50
 *   0x1406e917e sub_1406ec9d0
 *   0x1406e9193 sub_140324820
 *   0x1406e91b5 sub_140324820
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141c78890 u"Game="
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141c7888c g_141c7888c arg
 *   0x1423de378 g_1423de378 read|write 8
 *   0x1424f7d78 g_1424f7d78 read|write 8
 * interface:
 *   signature: void sub_1406e8f90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406d7350_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14094c490_0; /* likely: accessed elsewhere (types.h) */

struct class_141c79d88; /* likely: a class, its layout is in types.h */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h; fields used here: f0x80_64 */

struct s_1406e8f90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[68];
    uint64_t f0x80_64; /* struct s_1406e8f90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e8f90_32) == 136, "");

// 0x1406e8f90 sub_1406e8f90 (574 bytes)
// likely: that there is no result (heuristic)
void sub_1406e8f90(struct class_141c79d88 *a1, struct s_14094c490_0 *a2)
{
    void *v1, *v3, *v4, *v6, *v9;
    uint64_t v2, v10, v12, v14;
    bool v5;
    struct s_1406e8f90_32 *v7;
    struct class_141b5e8a8 *v8;
    int32_t v11, v13;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (void *)sub_14094c490(a2, u"Game=", &g_141c7888c);
    if (v1 == NULL || *(uint16_u *)v1 == 0) {
        v2 = 0;
    } else {
        v2 = (uint32_t)(wcslen(v1) /* likely */ + 1);
    }
    local_28 = 0;
    local_20 = v2;
    local_1c = v2;
    if ((int32_t)v2 < 1) {
        v3 = NULL;
        v4 = NULL;
    } else {
        v3 = (void *)sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        local_28 = (uint64_t)v3;
        v4 = v3;
    }
    v5 = (uint32_t)v2 == 0;
    if (!v5) {
        memcpy(v3, v1, (int64_t)(int32_t)v2 << 1) /* likely */;
    }
    if ((v5 ? 0 : (uint32_t)(v2 - 1)) != 0) {
        v6 = *(ptr_u *)&g_1423de378;
        if (v6 == NULL) {
            *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
            sub_14033a0d0();
            v6 = *(ptr_u *)&g_1423de378;
        }
        v7 = (struct s_1406e8f90_32 *)sub_1403bd850(v6, 0, (uint32_t)v2 != 0 ? (uint64_t)v4 : (uint64_t)&g_141a682c0, 0);
        if (v7 != NULL) {
            v8 = *(ptr_u *)&g_1424f7d78;
            if (v8 == NULL) {
                *(uint64_u *)&g_1424f7d78 = sub_1405b6be0(u"Engine");
                sub_1405bad30();
                v8 = *(ptr_u *)&g_1424f7d78;
            }
            v9 = (void *)v8->f0x80_64;
            while (v7 != v9) {
                if (v7 != NULL) {
                    if (v7->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v7 + 72, &local_38);
                    } else {
                        local_38 = 0;
                        *(uint32_u *)local_30 = 16;
                        *(uint32_u *)&local_30[4] = 16;
                        v10 = sub_140324c10(0, 32, 8) /* likely */;
                        local_38 = v10;
                        v11 = *(uint32_u *)local_30;
                        if (v11 != 0) {
                            memcpy(v10, u"<uninitialized>", (int64_t)v11 << 1) /* likely */;
                        }
                    }
                } else {
                    local_38 = 0;
                    *(uint32_u *)local_30 = 5;
                    *(uint32_u *)&local_30[4] = 5;
                    v12 = sub_140324c10(0, 10, 8) /* likely */;
                    local_38 = v12;
                    v13 = *(uint32_u *)local_30;
                    if (v13 != 0) {
                        memcpy(v12, u"None", (int64_t)v13 << 1) /* likely */;
                    }
                }
                sub_1406ec9d0(a1, 2, &local_38);
                *(uint64_u *)local_30 = 0;
                v14 = local_38;
                if (v14 != 0) {
                    sub_140324820(v14) /* likely */;
                    local_38 = 0;
                }
                v7 = (struct s_1406e8f90_32 *)v7->f0x80_64;
                if (v7 == NULL) break;
            }
        }
    }
    if (v4 != NULL) {
        sub_140324820(v4) /* likely */;
    }
    return;
}
