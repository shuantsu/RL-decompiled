/* sub_140f1ff60 @ 0x140f1ff60
 * 335 bytes, 13 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f1ffa0 sub_140398300
 *   0x140f1ffc1 (indirect)
 *   0x140f1fff2 sub_140324c10
 *   0x140f20015 memcpy (import)
 *   0x140f20025 sub_1403c4d50
 *   0x140f20062 sub_1403963c0
 *   0x140f20077 sub_140324820
 *   0x140f20090 sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141bab020 u"%016llx%016llx"
 *   0x141eef500 u"%s: Name=%s ID=%d InstanceID=%s %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140f1ff60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f1ff60_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1ff60_2) == 60, "");

struct s_140f1ff60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1ff60_0) == 20, "");

struct s_140f1ff60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1ff60_1) == 120, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f1ff60 sub_140f1ff60 (335 bytes)
// likely: that there is no result (heuristic)
void sub_140f1ff60(struct s_140f1ff60_0 *a1, struct s_140f1ff60_1 *a2, struct s_140f1ff60_2 *a3, uint64_t a4)
{
    uint64_t v1, v2, v4, v6, v7, v8, v9;
    uint32_t v3;
    int32_t v5;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];

    if (a1->f0x10_32 == 0) {
        return;
    }
    sub_140398300(&local_38, u"%016llx%016llx", a2->f0x68_64, a2->f0x70_64) /* likely */;
    v1 = *(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0;
    v2 = VCALL(a3, 78)(a3) /* likely */;
    if (a3->f0x38_32 != -1) {
        sub_1403c4d50((void *)a3 + 72, &local_48);
        v3 = *(uint32_u *)local_40;
    } else {
        local_48 = 0;
        *(uint32_u *)local_40 = 16;
        *(uint32_u *)&local_40[4] = 16;
        v4 = sub_140324c10(0, 32, 8) /* likely */;
        local_48 = v4;
        v5 = *(uint32_u *)local_40;
        if (v5 == 0) {
            v3 = v5;
        } else {
            memcpy(v4, u"<uninitialized>", (int64_t)v5 << 1) /* likely */;
            v3 = *(uint32_u *)local_40;
        }
    }
    v6 = v3 != 0 ? local_48 : (uint64_t)&g_141a682c0;
    if (a1->f0x8_32 == 0) {
        v7 = (uint64_t)&g_141a682c0;
    } else {
        v7 = a1->f0x0_64;
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"%s: Name=%s ID=%d InstanceID=%s %s", v7, v6, (uint32_t)v2, v1, a4) /* likely */;
    *(uint64_u *)local_40 = 0;
    v8 = local_48;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        local_48 = 0;
    }
    *(uint64_u *)local_30 = 0;
    v9 = local_38;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return;
}
