/* sub_141385ce0 @ 0x141385ce0
 * 304 bytes, 10 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141385cff sub_141392250
 *   0x141385d22 (indirect)
 *   0x141385d38 memset (import)
 *   0x141385d8f (indirect)
 *   0x141385da8 memcpy (import)
 *   0x141385dc3 memset (import)
 *   0x141385dd2 (indirect)
 *   0x141385dfb sub_141392250
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141385ce0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141385ce0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141385ce0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141385ce0_0) == 40, "");

// 0x141385ce0 sub_141385ce0 (304 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_141385ce0(struct s_141385ce0_0 *a1, uint64_t a2)
{
    int64_t v1, v5, v6;
    void *v2, *v4, *v7, *v10;
    uint64_t v3, v8, v9, v11;

    v1 = (a2 + 7) & 0xfffffffffffffff8;
    if (a1->f0x18_64 == 0) {
        v2 = (void *)a1->f0x0_64;
        v3 = VCALL(v2, 10)(v2, 1536, 0) /* likely */;
        a1->f0x10_64 = v3;
        a1->f0x18_64 = v3;
        memset(v3, 0, 1536) /* likely */;
        a1->f0x20_64 = 64;
    } else {
        v4 = (void *)sub_141392250(a1, v1);
        if (v4 != NULL) {
            return v4;
        }
        a1->f0x18_64 = a1->f0x18_64 + 24;
    }
    v5 = a1->f0x20_64;
    v6 = (int64_t)(a1->f0x18_64 - a1->f0x10_64) / 24;
    if (v6 >= v5) {
        v7 = (void *)a1->f0x0_64;
        v8 = VCALL(v7, 10)(v7, v5 * 48, 0) /* likely */;
        memcpy(v8, a1->f0x10_64, a1->f0x20_64 * 24) /* likely */;
        v9 = a1->f0x20_64 * 24;
        memset(v9 + v8, 0, v9) /* likely */;
        v10 = (void *)a1->f0x0_64;
        VCALL(v10, 12)(v10, a1->f0x10_64) /* likely */;
        v11 = a1->f0x20_64 << 1;
        a1->f0x10_64 = v8;
        a1->f0x20_64 = v11;
        a1->f0x18_64 = v8 + v6 * 24;
    }
    v4 = (void *)sub_141392250(a1, v1);
    return v4;
}
