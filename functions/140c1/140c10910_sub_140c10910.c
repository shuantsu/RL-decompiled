/* sub_140c10910 @ 0x140c10910
 * 342 bytes, 19 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c109a4 sub_1402d7bd0
 *   0x140c109c8 sub_140324c10
 *   0x140c109ee sub_140bda950
 *   0x140c10a0c (indirect)
 *   0x140c10a2c sub_140396550
 *   0x140c10a43 sub_140324820
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d74de0 u"(UPartyBeaconHost.BestFitTeamAssignmentJiggle): could not re..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140c10910(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c10910_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[184];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[12];
    uint64_t f0xd0_64; /* pointer */
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[24];
    uint8_t f0xf4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c10910_0) == 245, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c10910 sub_140c10910 (342 bytes)
// likely: that there is no result (heuristic)
void sub_140c10910(struct s_140c10910_0 *a1)
{
    uint32_t v1, v4, v13;
    void *v2, *v10, *v12;
    uint64_t v3, v6, v8;
    int32_t v5, v7, v9;
    int64_t v11;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;

    if ((a1->f0xf4_8 & 1) == 0 || (int32_t)a1->f0xc0_32 < 2) {
        return;
    }
    local_38 = 0;
    local_30 = 0;
    local_2c = 0;
    if ((int32_t)a1->f0xd8_32 < 1) {
        v1 = 0;
        v2 = NULL;
    } else {
        v3 = 0;
        v1 = 0;
        v4 = 0;
        v2 = NULL;
        v5 = 0;
        do {
            v6 = a1->f0xd0_64 + v3;
            if (*(uint32_u *)v6 == -1) goto continue_b10;
            *(uint32_u *)v6 = 0xffffffff;
            v7 = v1 + 1;
            local_30 = v7;
            if (v7 > (int32_t)v4) {
                v8 = sub_1402d7bd0((uint32_t)v7, v4, 8);
                v4 = v8;
                local_2c = v8;
                if (v2 != NULL || (int32_t)v8 >= 1) {
                    v2 = (void *)sub_140324c10(v2, (uint32_t)(v8 << 3), 8) /* likely */;
                    local_38 = (uint64_t)v2;
                }
            }
            *(uint64_u *)(v2 + ((int64_t)(int32_t)v1 << 3)) = v6;
            v1 = v7;
        continue_b10:
            v9 = v5 + 1;
            v3 = v3 + 96;
            v5 = v9;
        } while (v5 < (int32_t)a1->f0xd8_32);
    }
    sub_140bda950(v2, v1);
    if ((int32_t)v1 >= 1) {
        v10 = v2;
        v11 = v1;
        do {
            v12 = *(ptr_u *)v10;
            v13 = (uint32_t)VCALL(a1, 85)(a1, v12) /* likely */;
            *(uint32_u *)v12 = v13;
            if (v13 == -1) {
                sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"(UPartyBeaconHost.BestFitTeamAssignmentJiggle): could not reassign to a team!") /* likely */;
            }
            v10 = v10 + 8;
            v11 = v11 - 1;
        } while (v11 != 0);
    }
    if (v2 != NULL) {
        sub_140324820(v2) /* likely */;
    }
    return;
}
