/* sub_140ef1820 @ 0x140ef1820
 * 364 bytes, 18 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ef186c sub_140324c10
 *   0x140ef188a memcpy (import)
 *   0x140ef18b7 sub_140324c10
 *   0x140ef18d8 memcpy (import)
 *   0x140ef18f8 _wcsicmp (import)
 *   0x140ef1916 (indirect)
 *   0x140ef192f (indirect)
 *   0x140ef1952 sub_140324820
 *   0x140ef1960 sub_140324820
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e88 g_1423b8e88 read 8
 * interface:
 *   signature: i32@rax sub_140ef1820(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ef1820_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef1820_1) == 12, "");

struct s_140ef1820_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef1820_0) == 12, "");

// 0x140ef1820 sub_140ef1820 (364 bytes)
// likely: the result (heuristic)
int32_t sub_140ef1820(struct s_140ef1820_0 *a1, struct s_140ef1820_1 *a2)
{
    int32_t v1, v4;
    uint64_t v2, v3, v5, v6, v8;
    bool v7;
    uint32_t v9;
    void *v10, *v12;
    uint128_t v11;
    double v13;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = a1->f0x8_32;
    local_48 = 0;
    local_40 = v1;
    local_3c = v1;
    if (v1 < 1) {
        v2 = 0;
        v3 = 0;
    } else {
        v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        local_48 = v2;
        v3 = v2;
    }
    if (v1 != 0) {
        memcpy(v2, a1->f0x0_64, (int64_t)v1 << 1) /* likely */;
    }
    v4 = a2->f0x8_32;
    local_38 = 0;
    local_30 = v4;
    local_2c = v4;
    if (v4 < 1) {
        v5 = 0;
        v6 = 0;
    } else {
        v5 = sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
        local_38 = v5;
        v6 = v5;
    }
    if (v4 != 0) {
        memcpy(v5, a2->f0x0_64, (int64_t)v4 << 1) /* likely */;
    }
    v7 = v4 != 0;
    v8 = v1 != 0 ? v3 : (uint64_t)&g_141a682c0;
    if ((uint32_t)_wcsicmp(v8, v7 ? v5 : (uint64_t)&g_141a682c0) /* likely */ == 0) {
        v9 = 0;
    } else {
        v10 = *(ptr_u *)&g_1423b8e88;
        v11 = VCALL(v10, 14)(v10, v8) /* likely */;
        v12 = *(ptr_u *)&g_1423b8e88;
        v13 = as_f64((uint64_t)VCALL(v12, 14)(v12, v7 ? v6 : (uint64_t)&g_141a682c0) /* likely */);
        if (!(v13 > as_f64((uint64_t)v11))) {
            if (!(as_f64((uint64_t)v11) > v13)) {
                v9 = 0;
            } else {
                v9 = 1;
            }
        } else {
            v9 = 0xffffffff;
        }
    }
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    return v9;
}
