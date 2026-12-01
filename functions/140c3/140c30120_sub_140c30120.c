/* sub_140c30120 @ 0x140c30120
 * 458 bytes, 26 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c301a1 sub_140c30560
 *   0x140c301b3 sub_140c30310
 *   0x140c301c5 sub_140c2fe10
 *   0x140c301d7 sub_140c30780
 *   0x140c301e9 sub_140c2f7f0
 *   0x140c30256 sub_140c3a3b0
 *   0x140c30269 sub_1403c4d50
 *   0x140c30298 sub_140396550
 *   0x140c302ad sub_140324820
 * structure: 10 ifs, 1 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d7f310 u"Beacon (%s) unknown packet type received from host (%d)."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140c30120(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c0ff20_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140c30120_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[8];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c30120_0) == 132, "");

struct s_140c30120_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c30120_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c30120 sub_140c30120 (458 bytes)
// likely: that there is no result (heuristic)
void sub_140c30120(struct s_140c30120_0 *a1, void *a2, uint32_t a3)
{
    int32_t v1, v10, v11;
    int64_t v2, v3, v4, v13;
    uint32_t v5, v6;
    struct s_140c30120_32 *v7;
    uint64_t v8, v9;
    uint8_t v12;
    void *v14;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;
    uint32_t local_10;

    local_28 = (uint64_t)a2;
    local_20 = a3;
    local_18 = 0;
    local_10 = 0;
    v1 = a3;
    v2 = 0;
    for (;;) {
        v3 = v1;
        v4 = v2 + 1;
        if (v4 > v3) {
            return;
        }
        v5 = *(uint8_t *)(a2 + v2);
        local_18 = v4;
        v6 = v5 - 4;
        if (v6 > 6) {
            v7 = (struct s_140c30120_32 *)sub_1403c4d50((void *)a1 + 132, &local_38);
            if (v7->f0x8_32 == 0) {
                v8 = (uint64_t)&g_141a682c0;
            } else {
                v8 = v7->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) unknown packet type received from host (%d).", v8, v5) /* likely */;
            local_30 = 0;
            v9 = local_38;
            if (v9 != 0) {
                sub_140324820(v9) /* likely */;
                local_38 = 0;
            }
        } else {
            switch ((int64_t)(int32_t)v6) {
            case 0:
                sub_140c30560(a1, &local_28);
                break;
            case 1:
                sub_140c30310(a1, &local_28);
                break;
            case 2:
                sub_140c2fe10(a1, &local_28);
                break;
            case 3:
                sub_140c30780(a1, &local_28);
                break;
            case 4:
                sub_140c2f7f0(a1, &local_28);
                break;
            case 5:
                v10 = v1 - (uint32_t)v4;
                v11 = v10 < 1 ? 0 : v10;
                if (v11 < 1) {
                    v2 = v4;
                    continue;
                }
                v12 = 9;
                v13 = v4;
                while (v12 == 9) {
                    v4 = v4 + 1;
                    if (v4 > v3) {
                        return;
                    }
                    v12 = *(uint8_t *)(a2 + v13);
                    local_18 = v4;
                    v13 = v4;
                }
                v2 = v13 - 1;
                if (v2 >= v3) {
                    return;
                }
                local_18 = v2;
                continue;
            case 6:
                a1->f0x80_32 = 0;
                v14 = (void *)a1->f0x70_64;
                if (v14 == NULL) {
                    v2 = v4;
                    continue;
                }
                sub_140c3a3b0(a1, v14);
                break;
            default:
                __unreachable();
            }
        }
        if (local_10 == 0) {
            v1 = local_20;
            v2 = local_18;
            a2 = (void *)local_28;
            continue;
        }
        return;
    }
}
