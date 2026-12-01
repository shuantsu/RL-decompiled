/* sub_14105b0f0 @ 0x14105b0f0
 * 161 bytes, 12 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105b183 memmove (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14105b0f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1ab38; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_32 */

struct class_141f1f8d8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x2c_32, f0x40_64 */

struct s_14105b0f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105b0f0_32) == 40, "");

// 0x14105b0f0 sub_14105b0f0 (161 bytes)
// likely: that there is no result (heuristic)
void sub_14105b0f0(struct class_141f1ab38 *a1, struct class_141f1f8d8 *a2)
{
    struct s_14105b0f0_32 *v1, *v7;
    uint64_t v2, v3, v6, v8;
    uint32_t v4, v5;

    v1 = (struct s_14105b0f0_32 *)a1->f0x18_64;
    v2 = a2->f0x40_64;
    v3 = a2->f0x10_64;
    v4 = a2->f0x2c_32;
    v5 = a1->f0x20_32;
    v6 = (uint64_t)v5 * 48 + (uint64_t)v1;
    if ((uint64_t)v1 == v6) {
        v7 = v1;
    } else {
        v7 = v1;
        while (v2 != v7->f0x0_64 || v3 != v7->f0x8_64 || v4 != v7->f0x10_32) {
            v7 = (void *)v7 + 48;
            if ((uint64_t)v7 == v6) break;
        }
    }
    if ((uint64_t)v7 != v6 && v7->f0x20_64 == 0) {
        v8 = (uint64_t)(v5 - 1) * 48 + (uint64_t)v1;
        if ((uint64_t)v7 < v8) {
            memmove(v7, (void *)v7 + 48, (uint32_t)((int64_t)(v8 - (uint64_t)v7) / 48 * 3) << 4, v3) /* likely */;
        }
        a1->f0x20_32 = a1->f0x20_32 - 1;
    }
    return;
}
