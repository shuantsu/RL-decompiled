/* sub_140d647f0 @ 0x140d647f0
 * 312 bytes, 17 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d64828 sub_1402d7bd0
 *   0x140d6484a sub_140324c10
 *   0x140d64875 wcslen (import)
 *   0x140d648a8 sub_140324c10
 *   0x140d648c0 memcpy (import)
 *   0x140d648f3 sub_1402d5650
 *   0x140d64908 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140d647f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d647f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d647f0_1) == 12, "");

struct s_140d647f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d647f0_0) == 96, "");

// 0x140d647f0 sub_140d647f0 (312 bytes)
// likely: that there is no result (heuristic)
void sub_140d647f0(struct s_140d647f0_0 *a1, struct s_140d647f0_1 *a2, void *a3)
{
    int32_t v1, v2, v3;
    uint64_t v4, v5, v7, v8, v9;
    void *v6;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = a1->f0x58_32;
    v2 = v1 + 1;
    a1->f0x58_32 = v2;
    v3 = a1->f0x5c_32;
    if (v2 > v3) {
        v4 = sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 8);
        a1->f0x5c_32 = v4;
        v5 = a1->f0x50_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            a1->f0x50_64 = sub_140324c10(v5, (uint32_t)(v4 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a1->f0x50_64 + ((int64_t)v1 << 3)) = a3;
    if (a2->f0x8_32 == 0) {
        v6 = (void *)&g_141a682c0;
        v7 = 0;
    } else {
        v6 = (void *)a2->f0x0_64;
        if (v6 == NULL) {
            v7 = 0;
        } else if (*(uint16_u *)v6 == 0) {
            v7 = 0;
        } else {
            v7 = (uint32_t)(wcslen(v6) /* likely */ + 1);
        }
    }
    local_48 = 0;
    *(uint32_u *)local_40 = v7;
    *(uint32_u *)&local_40[4] = v7;
    if ((int32_t)v7 < 1) {
        v8 = 0;
    } else {
        v8 = sub_140324c10(0, (uint32_t)(v7 << 1), 8) /* likely */;
    }
    if ((uint32_t)v7 != 0) {
        memcpy(v8, v6, (int64_t)(int32_t)v7 << 1) /* likely */;
    }
    local_38 = v8;
    local_48 = 0;
    *(uint32_u *)local_30 = v7;
    *(uint32_u *)&local_30[4] = v7;
    *(uint64_u *)local_40 = 0;
    local_28 = (uint64_t)a3;
    sub_1402d5650((void *)a1 + 96, shadow_0, &local_38, 0);
    *(uint64_u *)local_30 = 0;
    v9 = local_38;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return;
}
