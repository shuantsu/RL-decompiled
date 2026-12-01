/* sub_140eda290 @ 0x140eda290
 * 195 bytes, 9 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eda2b2 sub_140f526d0
 *   0x140eda2bc sub_1403378d0
 *   0x140eda2fa (indirect)
 *   0x140eda305 sub_140efae10
 *   0x140eda312 sub_140efae10
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140eda290(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140eda290_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eda290_1) == 12, "");

struct s_140eda290_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eda290_0) == 20, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140eda290 sub_140eda290 (195 bytes)
// likely: the result (heuristic)
int32_t sub_140eda290(struct s_140eda290_0 *a1, struct s_140eda290_1 *a2)
{
    uint64_t v1, v8, v9;
    void *v2, *v3, *v4, *v6, *v7;
    uint32_t v5;

    sub_1403378d0(sub_140f526d0(), 0, /*out rax*/ &v1);
    v2 = (void *)a2->f0x0_64;
    v3 = v2 + ((int64_t)(int32_t)a2->f0x8_32 << 2);
    if (v2 == v3) {
        return 0;
    }
    do {
        v4 = (void *)a1->f0x8_64;
        v5 = *(uint32_u *)v2;
        v6 = v4 + ((int64_t)(int32_t)a1->f0x10_32 << 3);
        for (; v4 != v6; v4 = (uint64_t)v4 + 8) {
            v7 = *(ptr_u *)v4;
            v8 = VCALL(v7, 78)(v7) /* likely */;
            v9 = sub_140efae10(v1, (uint32_t)v8);
            if ((uint32_t)sub_140efae10(v1, v5) == (uint32_t)v9) {
                return 1;
            }
        }
        v2 = v2 + 4;
    } while (v2 != v3);
    return 0;
}
