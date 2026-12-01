/* sub_140b23060 @ 0x140b23060
 * 388 bytes, 16 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b23085 (indirect)
 *   0x140b230d5 sub_1403b9c30
 *   0x140b23116 (indirect)
 *   0x140b2314e sub_140324c10
 *   0x140b23171 memcpy (import)
 *   0x140b23181 sub_1403c4d90
 *   0x140b231a7 sub_1403963c0
 *   0x140b231be sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141d45980 u"None"
 *   0x141d45990 u"ERROR - GenerateFromLODLevel - Failed to generate LOD module..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141be18a0 slot 97, class_141be1bf8 slot 97, class_141be1f50 slot 97, class_141be22a8 slot 97, class_141d31118 slot 97, class_141d31470 slot 97, class_141d317c8 slot 97, class_141d31b20 slot 97, … (122 in all)
 * vtable slots:
 *   slot 97 of 0x141be18a0 vtable_141be18a0 [code]
 *   slot 97 of 0x141be1bf8 vtable_141be1bf8 [code]
 *   slot 97 of 0x141be1f50 vtable_141be1f50 [code]
 *   slot 97 of 0x141be22a8 vtable_141be22a8 [code]
 *   slot 97 of 0x141d31118 vtable_141d31118 [code]
 *   slot 97 of 0x141d31470 vtable_141d31470 [code]
 *   slot 97 of 0x141d317c8 vtable_141d317c8 [code]
 *   slot 97 of 0x141d31b20 vtable_141d31b20 [code]
 *   slot 97 of 0x141d31e78 vtable_141d31e78 [code]
 *   slot 97 of 0x141d321d8 vtable_141d321d8 [code]
 *   slot 97 of 0x141d32538 vtable_141d32538 [code]
 *   slot 97 of 0x141d32890 vtable_141d32890 [code]
 *   slot 97 of 0x141d32be8 vtable_141d32be8 [code]
 *   slot 97 of 0x141d32f40 vtable_141d32f40 [code]
 *   slot 97 of 0x141d33298 vtable_141d33298 [code]
 *   slot 97 of 0x141d335f0 vtable_141d335f0 [code]
 * interface:
 *   signature: i64@rax sub_140b23060(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9 (unused), i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b23060_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b23060_2) == 100, "");

struct s_140b23060_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[28];
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b23060_0) == 101, "");

struct s_140b23060_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[92];
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b23060_32) == 101, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140b23060 sub_140b23060 (388 bytes)
// likely: the result (heuristic)
uint64_t sub_140b23060(struct s_140b23060_0 *a1, uint64_t a2, struct s_140b23060_2 *a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    struct s_140b23060_32 *v1;
    uint64_t v2, v3, v5, v6;
    int32_t v4;
    uint64_t local_28;
    uint8_t local_20[8];

    if ((uint32_t)VCALL(a1, 98)(a1) /* likely */ == 0 || a6 != 0) {
        v1 = (struct s_140b23060_32 *)sub_1403b9c30(a1, a1, a1->f0x40_64, u"None", 0xffffffffffffffff, 0, 0);
        if (v1 == NULL) {
            a1 = (struct s_140b23060_0 *)v1;
            return (uint64_t)a1;
        }
        v1->f0x64_8 = shl8(1, (uint8_t)a3->f0x60_32 & 0x1f);
        if (a5 == 0) {
            a1 = (struct s_140b23060_0 *)v1;
            return (uint64_t)a1;
        }
        v2 = *(uint64_u *)(v1->f0x0_64 + 720);
        if ((uint32_t)((fn_t)v2)(v1, a1, v2, a3) /* likely */ != 0) {
            a1 = (struct s_140b23060_0 *)v1;
            return (uint64_t)a1;
        }
        local_28 = 0;
        *(uint64_u *)local_20 = 0;
        if (a1->f0x38_32 != -1) {
            sub_1403c4d90((void *)a1 + 72, &local_28);
        } else {
            *(uint32_u *)&local_20[4] = 16;
            *(uint32_u *)local_20 = 16;
            v3 = sub_140324c10(0, 32, 8) /* likely */;
            local_28 = v3;
            v4 = *(uint32_u *)local_20;
            if (v4 == 0) goto L_b11;
            memcpy(v3, u"<uninitialized>", (int64_t)v4 << 1) /* likely */;
        }
        if (*(uint32_u *)local_20 != 0) {
            v5 = local_28;
        } else {
        L_b11:
            v5 = (uint64_t)&g_141a682c0;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"ERROR - GenerateFromLODLevel - Failed to generate LOD module values for %s!", v5) /* likely */;
        *(uint64_u *)local_20 = 0;
        v6 = local_28;
        if (v6 == 0) {
            v1 = NULL;
        } else {
            sub_140324820(v6) /* likely */;
            v1 = NULL;
        }
        a1 = (struct s_140b23060_0 *)v1;
    } else {
        a1->f0x64_8 = a1->f0x64_8 | ((uint32_t)1 << (a3->f0x60_32 & 0x1f));
    }
    return (uint64_t)a1;
}
