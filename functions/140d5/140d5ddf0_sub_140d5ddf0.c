/* sub_140d5ddf0 @ 0x140d5ddf0
 * 234 bytes, 11 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d5de04 sub_14038f5c0
 *   0x140d5de58 sub_140324c10
 *   0x140d5de75 memcpy (import)
 *   0x140d5dea5 sub_140324c10
 *   0x140d5dec5 memcpy (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e2de98 g_141e2de98 stored
 * interface:
 *   signature: i64@rax sub_140d5ddf0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d5ddf0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d5ddf0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5ddf0_0) == 36, "");

struct class_141e2de98; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32, f0x20_64, f0x28_32, f0x2c_32 */

// 0x140d5ddf0 sub_140d5ddf0 (234 bytes)
// likely: the result (heuristic)
struct class_141e2de98 *sub_140d5ddf0(struct s_140d5ddf0_0 *a1)
{
    struct class_141e2de98 *v1;
    int32_t v2, v5, v6, v9;
    uint64_t v3, v4, v7, v8;

    v1 = (struct class_141e2de98 *)sub_14038f5c0(48) /* likely */;
    v1->vt = (void *)&g_141e2de98;
    v1->f0x8_64 = a1->f0x0_64;
    v2 = a1->f0x10_32;
    v1->f0x10_64 = 0;
    v1->f0x18_32 = v2;
    v1->f0x1c_32 = v2;
    v3 = v1->f0x10_64;
    if (v3 != 0 || v2 >= 1) {
        v4 = sub_140324c10(v3, (uint32_t)(v2 << 1), 8) /* likely */;
        v1->f0x10_64 = v4;
    } else {
        v4 = 0;
    }
    v5 = v1->f0x18_32;
    if (v5 != 0) {
        memcpy(v4, a1->f0x8_64, (int64_t)v5 << 1) /* likely */;
    }
    v6 = a1->f0x20_32;
    v1->f0x20_64 = 0;
    v1->f0x28_32 = v6;
    v1->f0x2c_32 = v6;
    v7 = v1->f0x20_64;
    if (v7 != 0 || v6 >= 1) {
        v8 = sub_140324c10(v7, (uint32_t)(v6 << 1), 8) /* likely */;
        v1->f0x20_64 = v8;
    } else {
        v8 = 0;
    }
    v9 = v1->f0x28_32;
    if (v9 != 0) {
        memcpy(v8, a1->f0x18_64, (int64_t)v9 << 1) /* likely */;
    }
    return v1;
}
