/* sub_140361720 @ 0x140361720
 * 241 bytes, 17 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140361753 wcslen (import)
 *   0x140361781 sub_140324c10
 *   0x14036179e memcpy (import)
 *   0x1403617b6 sub_140324820
 *   0x1403617d0 sub_140324820
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140361720(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140361720_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140361720_2) == 16, "");

struct s_140361720_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140361720_1) == 48, "");

// 0x140361720 sub_140361720 (241 bytes)
// likely: that there is no result (heuristic)
void sub_140361720(uint64_t a1, struct s_140361720_1 *a2, struct s_140361720_2 *a3)
{
    void *v1, *v5;
    uint64_t v2, v3, v4;
    uint64_t local_18;
    uint32_t local_10;
    uint32_t local_c;

    v1 = (void *)a2->f0x28_64;
    if (v1 == NULL || *(uint16_u *)v1 == 0) {
        v2 = 0;
    } else {
        v2 = (uint32_t)(wcslen(v1) /* likely */ + 1);
    }
    local_18 = 0;
    local_10 = v2;
    local_c = v2;
    if ((int32_t)v2 < 1) {
        v3 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        local_18 = v3;
    }
    if ((uint32_t)v2 != 0) {
        memcpy(v3, v1, (int64_t)(int32_t)v2 << 1) /* likely */;
    }
    if ((void *)a3 != &local_18) {
        v4 = a3->f0x0_64;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
        }
        a3->f0x0_64 = v3;
        a3->f0x8_32 = v2;
        a3->f0xc_32 = v2;
        v3 = 0;
    }
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    v5 = (void *)a2->f0x28_64;
    while (*(uint16_u *)v5 != 0) {
        v5 = v5 + 2;
        a2->f0x28_64 = (uint64_t)v5;
    }
    a2->f0x28_64 = (uint64_t)v5 + 2;
    return;
}
