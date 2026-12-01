/* sub_1407860c0 @ 0x1407860c0
 * 115 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407860f7 sub_140324c10
 *   0x140786117 memcpy (import)
 *   0x140786125 sub_1407cf2d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c986d8 u"No Current Edge"
 * interface:
 *   signature: i64@rax sub_1407860c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1407860c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1407860c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407860c0_1) == 16, "");

struct s_1407860c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1407cf2d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407860c0_0) == 144, "");

struct s_1407cf2d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1407860c0 sub_1407860c0 (115 bytes)
// likely: the result (heuristic)
struct s_1407860c0_1 *sub_1407860c0(struct s_1407860c0_0 *a1, struct s_1407860c0_1 *a2)
{
    struct s_1407cf2d0_0 *v1;
    uint64_t v2;
    int32_t v3;

    v1 = (struct s_1407cf2d0_0 *)a1->f0x88_64;
    if (v1 != NULL) {
        sub_1407cf2d0(v1, a2);
    } else {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 16;
        a2->f0xc_32 = 16;
        v2 = sub_140324c10(v1, 32, 8) /* likely */;
        a2->f0x0_64 = v2;
        v3 = a2->f0x8_32;
        if (v3 != 0) {
            memcpy(v2, u"No Current Edge", (int64_t)v3 << 1) /* likely */;
            return a2;
        }
    }
    return a2;
}
