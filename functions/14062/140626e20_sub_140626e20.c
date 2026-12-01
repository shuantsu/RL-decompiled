/* sub_140626e20 @ 0x140626e20
 * 157 bytes, 10 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140626ea5 sub_1406225e0
 * tail calls:
 *   sub_14060dd50
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140626e20(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140626e20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64; /* pointer */
    uint8_t _pad_0x168[56];
    uint64_t f0x1a0_64;
    uint32_t f0x1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140626e20_0) == 428, "");

struct s_140626e20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140626e20_32) == 100, "");

// 0x140626e20 sub_140626e20 (157 bytes)
// likely: that there is no result (heuristic)
void sub_140626e20(struct s_140626e20_0 *a1, uint64_t a2, float a3)
{
    int32_t v1, v5;
    uint64_t v2;
    uint32_t v3, v7;
    void *v4, *v6;
    struct s_140626e20_32 *v8;

    v1 = a1->f0x1a8_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x1a0_64;
    v3 = *(uint32_u *)(((v2 == 0 ? (uint64_t)a1 + 408 : 0) | v2) + ((((int64_t)v1 - 1) & (int32_t)a2) << 2));
    if (v3 == -1) {
        return;
    }
    v4 = (void *)a1->f0x160_64;
    v5 = v3;
    for (;;) {
        v6 = v4 + (int64_t)v5 * 24;
        if (*(uint64_u *)v6 == a2) break;
        v7 = *(uint32_u *)(v6 + 16);
        if (v7 == -1) {
            return;
        }
        v5 = v7;
    }
    if (v6 != NULL) {
        v8 = *(ptr_u *)(v6 + 8);
        if (v8 != NULL) {
            v8->f0x60_32 = as_u32(a3);
            sub_1406225e0(a1);
            sub_14060dd50(a1); return;
        }
    }
    return;
}
