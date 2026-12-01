/* sub_140871e40 @ 0x140871e40
 * 426 bytes, 30 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140871e69 GetOutermost
 *   0x140871e89 sub_1403ad960
 *   0x140871ef2 wcslen (import)
 *   0x140871f1e sub_140324c10
 *   0x140871f40 memcpy (import)
 *   0x140871f52 sub_140324820
 *   0x140871f7b sub_1403bd850
 *   0x140871f88 sub_1406ce640
 *   0x140871fc3 sub_140324820
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e00 g_1423b8e00 read 4
 * interface:
 *   signature: i64@rax sub_140871e40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140871e40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140871e40_0) == 88, "");

struct s_140871e40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140871e40_32) == 300, "");

struct s_140871e40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140871e40_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140871e40_33) == 88, "");

struct s_140871e40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140871e40_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140871e40_34) == 136, "");

// 0x140871e40 sub_140871e40 (426 bytes)
// likely: the result (heuristic)
void *sub_140871e40(struct s_140871e40_0 *a1)
{
    uint32_t v1;
    bool v2;
    int32_t v3, v8, v9;
    void *v4, *v5, *v10, *v12;
    uint64_t v6, v7, v11, v14, v16;
    struct s_140871e40_33 *v13;
    struct s_140871e40_34 *v15;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;

    if (*(uint32_u *)&g_1423b8e00 == 0) {
        return NULL;
    }
    if ((*(uint32_u *)(GetOutermost(a1) + 296) & 0x100000) == 0) {
        return NULL;
    }
    sub_1403ad960(a1, &local_48, 0);
    v1 = *(uint32_u *)local_40;
    v2 = v1 == 0;
    v3 = v2 ? 0xfffffffa : v1 - 7;
    v4 = (void *)local_48;
    v5 = v1 != 0 ? v4 : (void *)&g_141a682c0;
    if (v2) {
        v6 = v1 - 1;
        v7 = 0;
    } else {
        v6 = v1 - 1;
        v7 = v6;
    }
    v8 = v2 ? 0 : (uint32_t)v6;
    if (v3 > -1) {
        v9 = v3 < v8 ? v3 : v8;
    } else {
        v9 = 0;
    }
    v10 = v5 + (((int32_t)v7 - (int64_t)v9) << 1);
    if (v10 == NULL || *(uint16_u *)v10 == 0) {
        v11 = 0;
    } else {
        v11 = (uint32_t)(wcslen(v10, (uint32_t)v3, v7, v5) /* likely */ + 1);
    }
    local_38 = 0;
    local_30 = v11;
    local_2c = v11;
    if ((int32_t)v11 < 1) {
        v12 = NULL;
    } else {
        v12 = (void *)sub_140324c10(0, (uint32_t)(v11 << 1), 8) /* likely */;
        local_38 = (uint64_t)v12;
        v4 = (void *)local_48;
    }
    if ((uint32_t)v11 != 0) {
        memcpy(v12, v10, (int64_t)(int32_t)v11 << 1) /* likely */;
        v4 = (void *)local_48;
    }
    if (v4 != NULL) {
        sub_140324820(v4) /* likely */;
    }
    local_48 = (uint64_t)v12;
    *(uint32_u *)local_40 = v11;
    *(uint32_u *)&local_40[4] = v11;
    v13 = (struct s_140871e40_33 *)sub_1403bd850(a1->f0x50_64, 0xffffffffffffffff, (uint32_t)v11 != 0 ? (uint64_t)v12 : (uint64_t)&g_141a682c0, 0);
    if (v13 != NULL) {
        v14 = sub_1406ce640();
        if (v14 != 0) {
            v15 = (struct s_140871e40_34 *)v13->f0x50_64;
            if (v15 == NULL) {
                v13 = NULL;
            } else {
                while ((uint64_t)v15 != v14) {
                    v15 = (struct s_140871e40_34 *)v15->f0x80_64;
                    if (v15 == NULL) {
                        v13 = NULL;
                        break;
                    }
                }
            }
        }
    }
    *(uint64_u *)local_40 = 0;
    v16 = local_48;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
    }
    return (void *)v13;
}
