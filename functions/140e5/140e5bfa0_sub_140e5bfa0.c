/* sub_140e5bfa0 @ 0x140e5bfa0
 * 366 bytes, 19 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e5bfdb sub_1403a9c70
 *   0x140e5bfec (indirect)
 *   0x140e5c016 wcslen (import)
 *   0x140e5c046 sub_140324c10
 *   0x140e5c064 memcpy (import)
 *   0x140e5c08c sub_140324c10
 *   0x140e5c0af memcpy (import)
 *   0x140e5c0c2 (indirect)
 *   0x140e5c0d4 sub_140324820
 *   0x140e5c0ed sub_140324820
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e54938 u"If-None-Match"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x142512bc8 g_142512bc8 read 8
 * interface:
 *   signature: void sub_140e5bfa0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e5bfa0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e5bfa0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5bfa0_1) == 12, "");

struct s_140e5bfa0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[112];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5bfa0_0) == 128, "");

// 0x140e5bfa0 sub_140e5bfa0 (366 bytes)
// likely: that there is no result (heuristic)
void sub_140e5bfa0(struct s_140e5bfa0_0 *a1, struct s_140e5bfa0_1 *a2)
{
    uint64_t v1, v3, v5, v6, v7, v9, v10;
    void *v2, *v4;
    int32_t v8;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint8_t local_10[8];

    if (a1->f0x78_64 == 0) {
        v1 = *(uint64_u *)(a1->f0x0_64 + 536);
        ((fn_t)v1)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_142512bc8, 0), 0, 0) /* likely */;
    }
    v2 = (void *)a1->f0x78_64;
    v3 = *(uint64_u *)(*(uint64_u *)v2 + 720);
    if (a2->f0x8_32 == 0) {
        v4 = (void *)&g_141a682c0;
        v5 = 0;
    } else {
        v4 = (void *)a2->f0x0_64;
        if (v4 == NULL) {
            v5 = 0;
        } else if (*(uint16_u *)v4 == 0) {
            v5 = 0;
        } else {
            v5 = (uint32_t)wcslen(v4) /* likely */ + 1;
        }
    }
    local_18 = 0;
    *(uint32_u *)local_10 = v5;
    *(uint32_u *)&local_10[4] = v5;
    if ((int32_t)v5 < 1) {
        v6 = 0;
    } else {
        v6 = sub_140324c10(0, (uint32_t)(v5 << 1), 8) /* likely */;
        local_18 = v6;
        v5 = *(uint32_u *)local_10;
    }
    if ((uint32_t)v5 != 0) {
        memcpy(v6, v4, (int64_t)(int32_t)v5 << 1) /* likely */;
    }
    local_28 = 0;
    *(uint32_u *)local_20 = 14;
    *(uint32_u *)&local_20[4] = 14;
    v7 = sub_140324c10(0, 28, 8) /* likely */;
    local_28 = v7;
    v8 = *(uint32_u *)local_20;
    if (v8 != 0) {
        memcpy(v7, u"If-None-Match", (int64_t)v8 << 1) /* likely */;
    }
    ((fn_t)v3)(v2, &local_28, &local_18) /* likely */;
    *(uint64_u *)local_20 = 0;
    v9 = local_28;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        local_28 = 0;
    }
    *(uint64_u *)local_10 = 0;
    v10 = local_18;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return;
}
