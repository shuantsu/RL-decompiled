/* sub_140b5de30 @ 0x140b5de30
 * 472 bytes, 19 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b5dec7 (indirect)
 *   0x140b5def2 wcsrchr (import)
 *   0x140b5df35 sub_140324c10
 *   0x140b5df56 memcpy (import)
 *   0x140b5df65 sub_1403c4d50
 *   0x140b5df89 sub_140398300
 *   0x140b5df96 sub_1402d5010
 *   0x140b5dfa9 sub_140324820
 *   0x140b5dfbf sub_140324820
 *   0x140b5dfd5 sub_140324820
 * structure: 11 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141d56fe0 u"?%s=%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140b5de30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b5de30_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1402d5010_0; /* likely: accessed elsewhere (types.h) */

struct s_140b5de30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b5de30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5de30_0) == 88, "");

struct s_140b5de30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* struct s_140b5de30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5de30_32) == 280, "");

struct s_140b5de30_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_140b5de30_34 * */
    uint8_t _pad_0x58[32];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[24];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64; /* struct s_140b5de30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5de30_33) == 168, "");

struct s_140b5de30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5de30_34) == 492, "");

// 0x140b5de30 sub_140b5de30 (472 bytes)
// likely: that there is no result (heuristic)
void sub_140b5de30(struct s_140b5de30_0 *a1, struct s_1402d5010_0 *a2)
{
    struct s_140b5de30_33 *v1;
    void *v2;
    uint64_t v3, v4, v6, v8, v9, v10;
    uint32_t v5;
    int32_t v7;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint64_t local_20;

    v1 = *(ptr_u *)(a1->f0x50_64 + 272);
    if (v1 == NULL) {
        return;
    }
    do {
        v2 = (void *)a1 + (int32_t)v1->f0x98_32;
        v3 = v1->f0x78_64;
        if (!((v3 >> 30) & 1)) goto continue_b17;
        if ((*(uint32_u *)(v1->f0x50_64 + 488) & 0x10000) != 0) goto continue_b17;
        local_38 = 0;
        *(uint64_u *)local_30 = 0;
        VCALL(v1, 89)(v1, &local_38, v2, 0, a1, (uint32_t)(v3 >> 15) & 1, 0) /* likely */;
        if ((*(uint32_u *)(v1->f0x50_64 + 488) & 0x4000) != 0) {
            if (wcsrchr(*(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0, 32) /* likely */ != 0) goto L_b15;
        }
        v4 = *(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0;
        if (v1->f0x38_32 != -1) {
            sub_1403c4d50((void *)v1 + 72, &local_48);
            v5 = *(uint32_u *)local_40;
        } else {
            local_48 = 0;
            *(uint32_u *)local_40 = 16;
            *(uint32_u *)&local_40[4] = 16;
            v6 = sub_140324c10(0, 32, 8) /* likely */;
            local_48 = v6;
            v7 = *(uint32_u *)local_40;
            if (v7 == 0) {
                v5 = v7;
            } else {
                memcpy(v6, u"<uninitialized>", (int64_t)v7 << 1) /* likely */;
                v5 = *(uint32_u *)local_40;
            }
        }
        sub_140398300(&local_28, u"\?%s=%s", v5 != 0 ? local_48 : (uint64_t)&g_141a682c0, v4) /* likely */;
        sub_1402d5010(a2, &local_28);
        local_20 = 0;
        v8 = local_28;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
            local_28 = 0;
        }
        *(uint64_u *)local_40 = 0;
        v9 = local_48;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
            local_48 = 0;
        }
    L_b15:
        *(uint64_u *)local_30 = 0;
        v10 = local_38;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
            local_38 = 0;
        }
    continue_b17:
        v1 = (struct s_140b5de30_33 *)v1->f0xa0_64;
    } while (v1 != NULL);
    return;
}
