/* sub_1415a3d60 @ 0x1415a3d60
 * 205 bytes, 16 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415a3d96 sub_14165d0e0
 *   0x1415a3df7 sub_141543270
 *   0x1415a3e1d sub_141543270
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415a3d60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415a3d60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415a3d60_32 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a3d60_0) == 104, "");

struct s_1415a3d60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415a3d60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a3d60_32) == 136, "");

struct s_1415a3d60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[744];
    uint64_t f0x2e8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a3d60_33) == 752, "");

struct s_1415a3d60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a3d60_34) == 72, "");

struct s_1415a3d60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a3d60_35) == 36, "");

// 0x1415a3d60 sub_1415a3d60 (205 bytes)
// likely: that there is no result (heuristic)
void sub_1415a3d60(struct s_1415a3d60_0 *a1, void *a2)
{
    struct s_1415a3d60_33 *v1;
    struct s_1415a3d60_35 *v2, *v3;
    uint32_t v4, v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    shadow_0 = 0;
    if ((uint8_t)sub_14165d0e0(v1, &shadow_0, v1->f0x2e8_64, 0, 0) /* likely */ != 0) {
        *(uint64_u *)(shadow_0 + 64) = a1->f0x60_64;
    }
    v2 = (struct s_1415a3d60_35 *)shadow_0;
    if ((void *)&shadow_0 != a2) {
        if (v2 != NULL) {
            v2->f0x20_32 = v2->f0x20_32 + 1;
            v2->f0x20_32 = v2->f0x20_32 & 0x8fbfffff;
            v2 = (struct s_1415a3d60_35 *)shadow_0;
        }
        v3 = *(ptr_u *)a2;
        if (v3 != NULL) {
            if (((uint8_t)(uint64_t)v3 & 1) == 0) {
                v4 = v3->f0x20_32;
                if ((v4 & 0x3fffff) != 0) {
                    v3->f0x20_32 = v4 - 1;
                    sub_141543270(v3);
                    v2 = (struct s_1415a3d60_35 *)shadow_0;
                }
            } else {
                *(ptr_u *)a2 = (void *)v3 - 1;
            }
        }
        *(ptr_u *)a2 = v2;
    }
    if (v2 != NULL && ((uint8_t)(uint64_t)v2 & 1) == 0) {
        v5 = v2->f0x20_32;
        if ((v5 & 0x3fffff) != 0) {
            v2->f0x20_32 = v5 - 1;
            sub_141543270(v2);
        }
    }
    return;
}
