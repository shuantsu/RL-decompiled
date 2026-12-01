/* sub_140e194f0 @ 0x140e194f0
 * 427 bytes, 21 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e1951b (indirect)
 *   0x140e1953a (indirect)
 *   0x140e1955b sub_140398300
 *   0x140e19581 sub_1403963c0
 *   0x140e1958f sub_14094d1d0
 *   0x140e195af wcslen (import)
 *   0x140e195d5 sub_140324c10
 *   0x140e195f1 memcpy (import)
 *   0x140e19608 (indirect)
 *   0x140e19617 sub_140324820
 *   0x140e1962d sub_140324820
 *   0x140e19640 sub_140324820
 *   0x140e19656 sub_140324820
 *   0x140e19674 sub_140396550
 *   0x140e19680 (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e50d88 u"open %s"
 *   0x141e50da0 u"Online_X.cpp(%d) Opening Map with command == %s"
 *   0x141e50e00 u"AdHoc: Tried to join match when not in AHCS_StationConnected..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140e194f0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e194f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e194f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e194f0_0) == 112, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140e194f0 sub_140e194f0 (427 bytes)
// likely: that there is no result (heuristic)
void sub_140e194f0(struct s_140e194f0_0 *a1)
{
    void *v1, *v3, *v4, *v5, *v6;
    uint32_t v2;
    uint64_t v7, v8, v9, v10, v11, v12, v13;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint64_t local_20;

    v1 = (void *)a1->f0x68_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (uint32_t)VCALL(v1, 11)(v1) /* likely */;
    if (v2 != 6) {
        sub_140396550(*(uint64_u *)&g_1423b8e70, 849, u"AdHoc: Tried to join match when not in AHCS_StationConnected state ahcs = %d", v2) /* likely */;
        v3 = (void *)a1->f0x68_64;
        VCALL(v3, 18)(v3) /* likely */;
    } else {
        local_48 = 0;
        *(uint64_u *)local_40 = 0;
        v4 = (void *)a1->f0x68_64;
        VCALL(v4, 12)(v4, &local_48) /* likely */;
        sub_140398300(&local_38, u"open %s", *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0) /* likely */;
        v5 = (void *)(*(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0);
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Online_X.cpp(%d) Opening Map with command == %s", 968, v5) /* likely */;
        v6 = (void *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
        v7 = *(uint64_u *)(*(uint64_u *)v6 + 624);
        if (v5 == NULL || *(uint16_u *)v5 == 0) {
            v8 = 0;
        } else {
            v8 = (uint32_t)wcslen(v5) /* likely */ + 1;
        }
        local_58 = 0;
        *(uint32_u *)local_50 = v8;
        *(uint32_u *)&local_50[4] = v8;
        if ((int32_t)v8 < 1) {
            v9 = 0;
        } else {
            v9 = sub_140324c10(0, (uint32_t)(v8 << 1), 8) /* likely */;
            local_58 = v9;
            v8 = *(uint32_u *)local_50;
        }
        if ((uint32_t)v8 != 0) {
            memcpy(v9, v5, (int64_t)(int32_t)v8 << 1) /* likely */;
        }
        ((fn_t)v7)(v6, &local_28, &local_58, 1) /* likely */;
        local_20 = 0;
        v10 = local_28;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
            local_28 = 0;
        }
        *(uint64_u *)local_50 = 0;
        v11 = local_58;
        if (v11 != 0) {
            sub_140324820(v11) /* likely */;
        }
        *(uint64_u *)local_30 = 0;
        v12 = local_38;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
            local_38 = 0;
        }
        *(uint64_u *)local_40 = 0;
        v13 = local_48;
        if (v13 != 0) {
            sub_140324820(v13) /* likely */;
        }
    }
    return;
}
