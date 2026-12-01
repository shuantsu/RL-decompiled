/* sub_140e90080 @ 0x140e90080
 * 163 bytes, 7 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e900b2 (indirect)
 *   0x140e900bd sub_140334830
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e90080(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e90080_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e90080_1) == 48, "");

struct s_140e90080_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
    uint32_t f0x130_32;
    uint8_t _pad_0x134[20];
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e90080_0) == 332, "");

// 0x140e90080 sub_140e90080 (163 bytes)
// likely: that there is no result (heuristic)
void sub_140e90080(struct s_140e90080_0 *a1, struct s_140e90080_1 *a2)
{
    void *v1, *v2;
    uint64_t v3, v7;
    int32_t v4, v5, v6, v8, v9;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    sub_140334830((void *)a1 + 232, 0);
    v4 = a1->f0x130_32;
    if (v4 != 0) {
        if (v4 >= 1) {
            v5 = v4;
            v6 = 0;
            do {
                v7 = a1->f0x128_64;
                v8 = v6 + 1;
                *(uint32_u *)(((v7 == 0 ? (uint64_t)a1 + 288 : 0) | v7) + ((((int64_t)v5 - 1) & v6) << 2)) = 0xffffffff;
                v9 = a1->f0x130_32;
                v5 = v9;
                v6 = v8;
            } while (v6 < v5);
        }
    }
    a1->f0x148_32 = a1->f0x148_32 | 1;
    return;
}
