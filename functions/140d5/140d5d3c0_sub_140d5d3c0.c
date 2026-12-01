/* sub_140d5d3c0 @ 0x140d5d3c0
 * 332 bytes, 13 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d5d3f9 sub_14038f5c0
 *   0x140d5d441 sub_140324c10
 *   0x140d5d45d memcpy (import)
 *   0x140d5d48d sub_140324c10
 *   0x140d5d4ad memcpy (import)
 *   0x140d5d4c0 sub_140d87340
 *   0x140d5d4dd (indirect)
 *   0x140d5d4ef __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141e2de38 g_141e2de38 stored
 * interface:
 *   signature: i64@rax sub_140d5d3c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d87340_1 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140d5d3c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5d3c0_1) == 28, "");

struct s_140d87340_1; /* likely: accessed elsewhere (types.h) */

struct class_141e2de38; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32, f0x18_64, f0x20_32, f0x24_32 */

// 0x140d5d3c0 sub_140d5d3c0 (332 bytes)
// likely: the result (heuristic)
struct s_140d87340_1 *sub_140d5d3c0(struct s_140d87340_1 *a1, struct s_140d5d3c0_1 *a2)
{
    struct class_141e2de38 *v1;
    int32_t v2, v5, v6, v9;
    uint64_t v3, v4, v7, v8;
    void *v10;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_68[56];
    uint64_t local_30;

    local_30 = 0;
    v1 = (struct class_141e2de38 *)sub_14038f5c0(40) /* likely */;
    local_80 = (uint64_t)v1;
    v1->vt = (void *)&g_141e2de38;
    local_78 = (uint64_t)&v1->f0x8_64;
    local_88 = (uint64_t)&v1->f0x8_64;
    v2 = a2->f0x8_32;
    v1->f0x8_64 = 0;
    v1->f0x10_32 = v2;
    v1->f0x14_32 = v2;
    v3 = v1->f0x8_64;
    if (v3 != 0 || v2 >= 1) {
        v4 = sub_140324c10(v3, (uint32_t)(v2 << 1), 8) /* likely */;
        v1->f0x8_64 = v4;
    } else {
        v4 = 0;
    }
    v5 = v1->f0x10_32;
    if (v5 != 0) {
        memcpy(v4, a2->f0x0_64, (int64_t)v5 << 1) /* likely */;
    }
    local_88 = (uint64_t)&v1->f0x18_64;
    v6 = a2->f0x18_32;
    v1->f0x18_64 = 0;
    v1->f0x20_32 = v6;
    v1->f0x24_32 = v6;
    v7 = v1->f0x18_64;
    if (v7 != 0 || v6 >= 1) {
        v8 = sub_140324c10(v7, (uint32_t)(v6 << 1), 8) /* likely */;
        v1->f0x18_64 = v8;
    } else {
        v8 = 0;
    }
    v9 = v1->f0x20_32;
    if (v9 != 0) {
        memcpy(v8, a2->f0x10_64, (int64_t)v9 << 1) /* likely */;
    }
    local_30 = (uint64_t)v1;
    sub_140d87340(local_68, a1);
    v10 = (void *)local_30;
    if (v10 != NULL) {
        VCALL(v10, 4)(v10, (void *)v10 != local_68) /* likely */;
    }
    return a1;
}
