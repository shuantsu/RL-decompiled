/* sub_140f091d0 @ 0x140f091d0
 * 185 bytes, 8 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f091f3 sub_140e9d6b0
 *   0x140f09219 sub_1402d2f10
 *   0x140f0924e sub_140324c10
 *   0x140f09271 memcpy (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140f091d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f091d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f091d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f091d0_1) == 16, "");

struct s_140f091d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[360];
    uint64_t f0x168_64;
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f091d0_0) == 372, "");

struct s_140f091d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f091d0_32) == 188, "");

// 0x140f091d0 sub_140f091d0 (185 bytes)
// likely: the result (heuristic)
struct s_140f091d0_1 *sub_140f091d0(struct s_140f091d0_0 *a1, struct s_140f091d0_1 *a2)
{
    struct s_140f091d0_32 *v1;
    uint32_t v2;
    int32_t v3, v5;
    uint64_t v4;

    v1 = (struct s_140f091d0_32 *)sub_140e9d6b0((void *)a1 + 272);
    if (v1 != NULL) {
        v2 = v1->f0xb8_32;
        if ((int32_t)(v2 == 0 ? 0 : v2 - 1) >= 1) {
            sub_1402d2f10(a2, (void *)v1 + 176);
            return a2;
        }
    }
    v3 = a1->f0x170_32;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = v3;
    a2->f0xc_32 = v3;
    if (v3 < 1) {
        v4 = 0;
    } else {
        v4 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
        a2->f0x0_64 = v4;
    }
    v5 = a2->f0x8_32;
    if (v5 != 0) {
        memcpy(v4, a1->f0x168_64, (int64_t)v5 << 1) /* likely */;
    }
    return a2;
}
