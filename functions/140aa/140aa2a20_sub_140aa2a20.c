/* sub_140aa2a20 @ 0x140aa2a20
 * 264 bytes, 13 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aa2a58 sub_1402d7bd0
 *   0x140aa2a9c sub_140390380
 *   0x140aa2adc memcpy (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f6920 g_1424f6920 arg
 *   0x1424f6930 g_1424f6930 read|write 8
 *   0x1424f6938 g_1424f6938 read 8
 * interface:
 *   signature: void sub_140aa2a20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140aa2a20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa2a20_0) == 16, "");

struct s_140aa2a20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140aa2a20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa2a20_1) == 16, "");

struct s_140aa2a20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa2a20_32) == 12, "");

// 0x140aa2a20 sub_140aa2a20 (264 bytes)
// likely: that there is no result (heuristic)
void sub_140aa2a20(struct s_140aa2a20_0 *a1, struct s_140aa2a20_1 *a2)
{
    int32_t v1, v2, v3, v4, v6;
    uint64_t v5, v7, v8, v9;
    void *v10;
    struct s_140aa2a20_32 *v11;

    v1 = a1->f0x8_32;
    v2 = v1 + 1;
    v3 = a1->f0xc_32;
    a1->f0x8_32 = v2;
    if (v2 > v3) {
        v4 = (uint32_t)sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 16);
        a1->f0xc_32 = v4;
        v5 = a1->f0x0_64;
        if (v4 >= 1) {
            v6 = v4 << 4;
            v7 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
            v8 = v6 + v7;
            if (v8 > *(uint64_u *)&g_1424f6938) {
                sub_140390380(&g_1424f6920, (uint32_t)(v6 + 8));
                v7 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
                v8 = v7 + v6;
            }
            *(uint64_u *)&g_1424f6930 = v8;
            a1->f0x0_64 = v7;
            if (v5 != 0 && v1 >= 1) {
                memcpy(v7, v5, (int64_t)((v4 <= v1 ? v4 : v1) << 4)) /* likely */;
            }
        }
    }
    v9 = ((int64_t)v1 << 4) + a1->f0x0_64;
    *(uint64_u *)v9 = 0;
    v10 = (void *)(v9 + 8);
    *(uint64_u *)v10 = 0;
    v11 = (struct s_140aa2a20_32 *)a2->f0x8_64;
    if (v11 != NULL) {
        v11->f0x8_32 = v11->f0x8_32 + 1;
    }
    *(uint64_u *)v9 = a2->f0x0_64;
    *(uint64_u *)v10 = a2->f0x8_64;
    return;
}
