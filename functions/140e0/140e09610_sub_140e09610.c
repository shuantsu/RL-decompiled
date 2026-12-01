/* sub_140e09610 @ 0x140e09610
 * 328 bytes, 13 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e09647 (indirect)
 *   0x140e09659 (indirect)
 *   0x140e0966e sub_14094d1d0
 *   0x140e096a4 sub_140324c10
 *   0x140e096c7 memcpy (import)
 *   0x140e096e0 (indirect)
 *   0x140e096f1 sub_140324820
 *   0x140e0970a sub_140324820
 *   0x140e09736 sub_140396550
 *   0x140e09742 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e50c78 u"open stadium_p?Listen"
 *   0x141e50cb0 u"AdHoc: Tried to create match when not in AHCS_AccessPointCre..."
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140e09610(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e09610_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e09610_0) == 112, "");

struct s_140e09610_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e09610_1) == 48, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140e09610 sub_140e09610 (328 bytes)
// likely: that there is no result (heuristic)
void sub_140e09610(struct s_140e09610_0 *a1, struct s_140e09610_1 *a2)
{
    void *v1, *v2, *v3, *v5, *v11;
    uint32_t v4;
    uint64_t v6, v7, v9, v10;
    int32_t v8;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint64_t local_10;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v3 = (void *)a1->f0x68_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (uint32_t)VCALL(v3, 11)(v3) /* likely */;
    if (v4 == 10) {
        v5 = (void *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
        v6 = *(uint64_u *)(*(uint64_u *)v5 + 624);
        local_28 = 0;
        *(uint32_u *)local_20 = 22;
        *(uint32_u *)&local_20[4] = 22;
        v7 = sub_140324c10(0, 44, 8) /* likely */;
        local_28 = v7;
        v8 = *(uint32_u *)local_20;
        if (v8 != 0) {
            memcpy(v7, u"open stadium_p\?Listen", (int64_t)v8 << 1) /* likely */;
        }
        ((fn_t)v6)(v5, &local_18, &local_28, 1) /* likely */;
        local_10 = 0;
        v9 = local_18;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
            local_18 = 0;
        }
        *(uint64_u *)local_20 = 0;
        v10 = local_28;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
        }
        return;
    }
    sub_140396550(*(uint64_u *)&g_1423b8e70, 849, u"AdHoc: Tried to create match when not in AHCS_AccessPointCreated state ahcs = %d", v4) /* likely */;
    v11 = (void *)a1->f0x68_64;
    VCALL(v11, 18)(v11) /* likely */;
    return;
}
